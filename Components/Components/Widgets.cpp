#define IMGUI_DEFINE_MATH_OPERATORS
#include "Widgets.hpp"
#include "Fonts.hpp"
#include "imgui_internal.h"

#include <cmath>

namespace
{
	constexpr float kLabelWidth = 140.0f;
	constexpr float kValueWidth = 66.0f;
	constexpr float kKnobRadius = 6.0f;
	constexpr float kSwatchSize = 13.0f;

	constexpr ImU32 kAccent = IM_COL32(69, 201, 138, 255);
	constexpr ImU32 kAccentHover = IM_COL32(86, 216, 154, 255);
	constexpr ImU32 kOnAccent = IM_COL32(13, 26, 19, 255);
	constexpr ImU32 kText = IM_COL32(233, 234, 235, 255);
	constexpr ImU32 kTextSoft = IM_COL32(208, 211, 213, 255);
	constexpr ImU32 kTextMuted = IM_COL32(146, 151, 155, 255);
	constexpr ImU32 kError = IM_COL32(235, 107, 107, 255);
	constexpr ImU32 kKnob = IM_COL32(238, 240, 240, 255);
	constexpr ImU32 kFill = IM_COL32(255, 255, 255, 18);
	constexpr ImU32 kFillHover = IM_COL32(255, 255, 255, 28);
	constexpr ImU32 kPanel = IM_COL32(255, 255, 255, 10);
	constexpr ImU32 kTrack = IM_COL32(255, 255, 255, 26);
	constexpr ImU32 kTrackHover = IM_COL32(255, 255, 255, 40);

	ImFont* g_fontSmall = nullptr;
	ImFont* g_fontBold = nullptr;
	ImFont* g_fontTitle = nullptr;

	ImU32 WithAlpha(ImU32 color, float alpha)
	{
		ImVec4 value = ImGui::ColorConvertU32ToFloat4(color);
		value.w *= alpha;
		return ImGui::ColorConvertFloat4ToU32(value);
	}

	ImU32 Styled(ImU32 color)
	{
		return WithAlpha(color, ImGui::GetStyle().Alpha);
	}

	float CenterTextY(float top, float height)
	{
		return ImFloor(top + (height - ImGui::GetFontSize()) * 0.5f);
	}

	void DrawClippedText(ImDrawList* drawList, const ImVec2& pos, float maxX, ImU32 color, const char* text)
	{
		const ImVec2 size = ImGui::CalcTextSize(text);
		ImGui::PushStyleColor(ImGuiCol_Text, color);
		ImGui::RenderTextEllipsis(drawList, pos, ImVec2(maxX, pos.y + size.y), maxX, maxX, text, nullptr, &size);
		ImGui::PopStyleColor();
	}

	void DrawSwatch(ImDrawList* drawList, const ImVec2& pos, const ImVec4& color)
	{
		const ImVec4 opaque(color.x, color.y, color.z, 1.0f);
		drawList->AddRectFilled(pos, pos + ImVec2(kSwatchSize, kSwatchSize), Styled(ImGui::ColorConvertFloat4ToU32(opaque)), 3.0f);
	}

	void DrawChevron(ImDrawList* drawList, const ImVec2& center, ImU32 color)
	{
		const ImVec2 points[] = { center + ImVec2(-4.0f, -2.0f), center + ImVec2(0.0f, 2.0f), center + ImVec2(4.0f, -2.0f) };
		drawList->AddPolyline(points, 3, color, 0, 1.5f);
	}

	void DrawIcon(ImDrawList* drawList, Widgets::Icon icon, const ImVec2& origin, ImU32 color)
	{
		constexpr float thickness = 1.4f;
		const auto at = [&origin](float x, float y) { return ImVec2(origin.x + x, origin.y + y); };

		switch (icon)
		{
		case Widgets::Icon::Items:
		{
			const ImVec2 outline[] = { at(8, 1.5f), at(13.5f, 4.5f), at(13.5f, 11.5f), at(8, 14.5f), at(2.5f, 11.5f), at(2.5f, 4.5f) };
			const ImVec2 edge[] = { at(2.5f, 4.5f), at(8, 7.5f), at(13.5f, 4.5f) };
			drawList->AddPolyline(outline, IM_ARRAYSIZE(outline), color, ImDrawFlags_Closed, thickness);
			drawList->AddPolyline(edge, IM_ARRAYSIZE(edge), color, 0, thickness);
			drawList->AddLine(at(8, 7.5f), at(8, 14.5f), color, thickness);
			break;
		}
		case Widgets::Icon::Titles:
			drawList->AddLine(at(3, 3.5f), at(13, 3.5f), color, thickness);
			drawList->AddLine(at(8, 3.5f), at(8, 13), color, thickness);
			break;
		case Widgets::Icon::Paint:
			drawList->PathLineTo(at(8, 1.8f));
			drawList->PathBezierCubicCurveTo(at(10.6f, 5), at(12.3f, 7.1f), at(12.3f, 9.5f));
			drawList->PathArcTo(at(8, 9.5f), 4.3f, 0.15f, IM_PI - 0.15f, 16);
			drawList->PathBezierCubicCurveTo(at(3.7f, 7.1f), at(5.4f, 5), at(8, 1.8f));
			drawList->PathStroke(color, 0, thickness);
			break;
		case Widgets::Icon::Car:
		{
			const ImVec2 body[] = { at(3.3f, 10.8f), at(1.5f, 10.5f), at(1.5f, 8.3f), at(3.4f, 7.4f), at(5, 4), at(11, 4), at(12.6f, 7.4f), at(14.5f, 8.3f), at(14.5f, 10.5f), at(12.7f, 10.8f) };
			drawList->AddPolyline(body, IM_ARRAYSIZE(body), color, 0, thickness);
			drawList->AddLine(at(6.1f, 10.8f), at(9.9f, 10.8f), color, thickness);
			drawList->AddCircle(at(4.7f, 11), 1.5f, color, 12, thickness);
			drawList->AddCircle(at(11.3f, 11), 1.5f, color, 12, thickness);
			break;
		}
		case Widgets::Icon::Camera:
		{
			const ImVec2 lens[] = { at(10.5f, 7), at(14.5f, 5), at(14.5f, 11), at(10.5f, 9) };
			drawList->AddRect(at(1.5f, 4), at(10.5f, 12), color, 1.0f, 0, thickness);
			drawList->AddPolyline(lens, IM_ARRAYSIZE(lens), color, 0, thickness);
			break;
		}
		case Widgets::Icon::Render:
			drawList->AddRect(at(1.5f, 2.5f), at(14.5f, 11.5f), color, 1.0f, 0, thickness);
			drawList->AddLine(at(5.5f, 14), at(10.5f, 14), color, thickness);
			break;
		case Widgets::Icon::Misc:
			drawList->AddLine(at(2, 4.5f), at(3.8f, 4.5f), color, thickness);
			drawList->AddLine(at(7.2f, 4.5f), at(14, 4.5f), color, thickness);
			drawList->AddCircle(at(5.5f, 4.5f), 1.7f, color, 12, thickness);
			drawList->AddLine(at(2, 11.5f), at(8.8f, 11.5f), color, thickness);
			drawList->AddLine(at(12.2f, 11.5f), at(14, 11.5f), color, thickness);
			drawList->AddCircle(at(10.5f, 11.5f), 1.7f, color, 12, thickness);
			break;
		}
	}

	void DrawDots(ImDrawList* drawList, const ImVec2& min, const ImVec2& max)
	{
		constexpr float spacing = 13.4f;
		constexpr float height = 250.0f;
		constexpr float cycleSeconds = 11.0f;
		const float top = ImMax(min.y, max.y - height);
		const float phase = ImFmod(static_cast<float>(ImGui::GetTime()), cycleSeconds) / cycleSeconds;
		const float wave = -150.0f + phase * 660.0f;

		for (float y = max.y - 7.0f; y > top; y -= spacing)
		{
			const float fade = ImSaturate((y - top) / 95.0f);
			for (float x = min.x + 9.0f; x < max.x - 4.0f; x += spacing)
			{
				const float distance = ((max.y - y) + (x - min.x) * 0.55f - wave) / 62.0f;
				const float alpha = fade * (0.08f + 0.34f * std::exp(-distance * distance));
				drawList->AddCircleFilled(ImVec2(x, y), 1.15f, Styled(WithAlpha(kAccent, alpha)), 8);
			}
		}
	}

	bool TextButton(const char* label, float rightX, float centerY, float* leftX)
	{
		const ImVec2 textSize = ImGui::CalcTextSize(label);
		const ImVec2 size(textSize.x + 12.0f, 26.0f);
		ImGui::SetCursorScreenPos(ImVec2(rightX - size.x, centerY - size.y * 0.5f));
		const bool clicked = ImGui::InvisibleButton(label, size);
		const ImVec2 min = ImGui::GetItemRectMin();
		const ImU32 color = ImGui::IsItemActive() ? kAccent : ImGui::IsItemHovered() ? kText : kTextMuted;
		ImGui::GetWindowDrawList()->AddText(ImVec2(min.x + 6.0f, CenterTextY(min.y, size.y)), Styled(color), label);
		*leftX = min.x;
		return clicked;
	}

	bool ToggleSwitch(const char* id, bool* value, const ImVec2& pos)
	{
		const ImVec2 size(34.0f, 18.0f);
		ImGui::SetCursorScreenPos(pos);
		const bool clicked = ImGui::InvisibleButton(id, size);
		if (clicked)
		{
			*value = !*value;
		}

		float* blend = ImGui::GetStateStorage()->GetFloatRef(ImGui::GetItemID(), *value ? 1.0f : 0.0f);
		const float step = ImGui::GetIO().DeltaTime * 9.0f;
		*blend = ImSaturate(*blend + (*value ? step : -step));

		ImDrawList* drawList = ImGui::GetWindowDrawList();
		const ImU32 offColor = ImGui::IsItemHovered() ? IM_COL32(88, 92, 95, 255) : IM_COL32(68, 72, 75, 255);
		const ImVec4 mixed = ImLerp(ImGui::ColorConvertU32ToFloat4(offColor), ImGui::ColorConvertU32ToFloat4(kAccent), *blend);
		const ImVec4 knob = ImLerp(ImGui::ColorConvertU32ToFloat4(kKnob), ImGui::ColorConvertU32ToFloat4(kOnAccent), *blend);
		drawList->AddRectFilled(pos, pos + size, Styled(ImGui::ColorConvertFloat4ToU32(mixed)), size.y * 0.5f);
		drawList->AddCircleFilled(ImVec2(pos.x + 9.0f + 16.0f * *blend, pos.y + 9.0f), 6.0f, Styled(ImGui::ColorConvertFloat4ToU32(knob)), 24);
		return clicked;
	}
}

void Widgets::LoadFonts()
{
	ImGuiIO& io = ImGui::GetIO();
	ImFontConfig config;
	config.FontDataOwnedByAtlas = false;
	config.OversampleH = 3;
	config.OversampleV = 2;

	static const ImWchar ranges[] = { 0x0020, 0x00FF, 0x2013, 0x2014, 0x2018, 0x201D, 0x2026, 0x2026, 0 };
	const auto add = [&](const unsigned char* data, size_t dataSize, float size)
	{
		return io.Fonts->AddFontFromMemoryTTF(const_cast<unsigned char*>(data), static_cast<int>(dataSize), size, &config, ranges);
	};

	io.FontDefault = add(kFontRegular, sizeof(kFontRegular), 17.0f);
	g_fontSmall = add(kFontRegular, sizeof(kFontRegular), 15.0f);
	g_fontBold = add(kFontSemiBold, sizeof(kFontSemiBold), 17.0f);
	g_fontTitle = add(kFontSemiBold, sizeof(kFontSemiBold), 22.0f);
}

void Widgets::ApplyStyle()
{
	ImGui::StyleColorsDark();
	ImGuiStyle& style = ImGui::GetStyle();
	style.WindowPadding = ImVec2(10.0f, 10.0f);
	style.FramePadding = ImVec2(10.0f, 6.0f);
	style.ItemSpacing = ImVec2(10.0f, 10.0f);
	style.ItemInnerSpacing = ImVec2(8.0f, 6.0f);
	style.WindowRounding = 9.0f;
	style.ChildRounding = 7.0f;
	style.FrameRounding = 6.0f;
	style.PopupRounding = 7.0f;
	style.GrabRounding = 4.0f;
	style.ScrollbarRounding = 4.0f;
	style.ScrollbarSize = 9.0f;
	style.GrabMinSize = kKnobRadius * 2.0f;
	style.WindowBorderSize = 0.0f;
	style.ChildBorderSize = 0.0f;
	style.PopupBorderSize = 1.0f;
	style.FrameBorderSize = 0.0f;
	style.DisabledAlpha = 0.45f;

	ImVec4* colors = style.Colors;
	const auto set = [colors](ImGuiCol index, ImU32 color) { colors[index] = ImGui::ColorConvertU32ToFloat4(color); };
	set(ImGuiCol_Text, kText);
	set(ImGuiCol_TextDisabled, kTextMuted);
	set(ImGuiCol_WindowBg, IM_COL32(20, 22, 23, 237));
	set(ImGuiCol_ChildBg, IM_COL32(0, 0, 0, 0));
	set(ImGuiCol_PopupBg, IM_COL32(32, 34, 36, 255));
	set(ImGuiCol_Border, IM_COL32(255, 255, 255, 20));
	set(ImGuiCol_FrameBg, kFill);
	set(ImGuiCol_FrameBgHovered, kFillHover);
	set(ImGuiCol_FrameBgActive, IM_COL32(255, 255, 255, 34));
	set(ImGuiCol_ScrollbarBg, IM_COL32(0, 0, 0, 0));
	set(ImGuiCol_ScrollbarGrab, IM_COL32(255, 255, 255, 30));
	set(ImGuiCol_ScrollbarGrabHovered, IM_COL32(255, 255, 255, 50));
	set(ImGuiCol_ScrollbarGrabActive, IM_COL32(255, 255, 255, 70));
	set(ImGuiCol_CheckMark, kAccent);
	set(ImGuiCol_SliderGrab, kKnob);
	set(ImGuiCol_SliderGrabActive, kKnob);
	set(ImGuiCol_Button, kFill);
	set(ImGuiCol_ButtonHovered, kFillHover);
	set(ImGuiCol_ButtonActive, IM_COL32(255, 255, 255, 38));
	set(ImGuiCol_Header, IM_COL32(69, 201, 138, 40));
	set(ImGuiCol_HeaderHovered, IM_COL32(255, 255, 255, 20));
	set(ImGuiCol_HeaderActive, IM_COL32(69, 201, 138, 60));
	set(ImGuiCol_ResizeGrip, IM_COL32(255, 255, 255, 14));
	set(ImGuiCol_ResizeGripHovered, IM_COL32(255, 255, 255, 40));
	set(ImGuiCol_ResizeGripActive, kAccent);
	set(ImGuiCol_TextSelectedBg, IM_COL32(69, 201, 138, 90));
	set(ImGuiCol_NavHighlight, IM_COL32(69, 201, 138, 160));
}

int Widgets::Sidebar(const char* const* labels, const Icon* icons, int count, int active)
{
	constexpr float itemHeight = 36.0f;
	constexpr float itemStep = 38.0f;
	constexpr float firstItem = 66.0f;

	ImDrawList* drawList = ImGui::GetWindowDrawList();
	const ImVec2 origin = ImGui::GetWindowPos();
	const float height = ImGui::GetWindowHeight();
	const ImVec2 corner(origin.x + kSidebarWidth, origin.y + height);

	drawList->AddRectFilled(origin, corner, Styled(IM_COL32(0, 0, 0, 46)), ImGui::GetStyle().WindowRounding, ImDrawFlags_RoundCornersLeft);
	DrawDots(drawList, ImVec2(origin.x, origin.y + firstItem + itemStep * static_cast<float>(count) + 12.0f), corner);
	drawList->AddText(g_fontTitle, g_fontTitle->FontSize, ImVec2(origin.x + 22.0f, origin.y + 24.0f), Styled(kText), "RLM");

	for (int i = 0; i < count; ++i)
	{
		ImGui::SetCursorPos(ImVec2(10.0f, firstItem + itemStep * static_cast<float>(i)));
		if (ImGui::InvisibleButton(labels[i], ImVec2(kSidebarWidth - 20.0f, itemHeight)))
		{
			active = i;
		}

		const bool selected = (active == i);
		const bool hovered = ImGui::IsItemHovered();
		const ImVec2 min = ImGui::GetItemRectMin();
		const ImVec2 max = ImGui::GetItemRectMax();
		if (selected || hovered)
		{
			drawList->AddRectFilled(min, max, Styled(selected ? kFill : kPanel), 6.0f);
		}
		DrawIcon(drawList, icons[i], ImVec2(min.x + 12.0f, min.y + 10.0f), Styled(selected ? kAccent : kTextMuted));
		drawList->AddText(ImVec2(min.x + 39.0f, CenterTextY(min.y, itemHeight)), Styled(selected || hovered ? kText : kTextMuted), labels[i]);
	}

	return active;
}

Widgets::HeaderResult Widgets::PageHeader(const char* title, bool* enabled, bool showSync)
{
	constexpr float headerHeight = 36.0f;
	HeaderResult result;
	const ImVec2 origin = ImGui::GetCursorScreenPos();
	const float centerY = origin.y + headerHeight * 0.5f - 2.0f;
	float right = origin.x + ImGui::GetContentRegionAvail().x;

	ImGui::GetWindowDrawList()->AddText(g_fontTitle, g_fontTitle->FontSize, ImVec2(origin.x, ImFloor(centerY - g_fontTitle->FontSize * 0.5f)), Styled(kText), title);

	if (enabled)
	{
		result.toggled = ToggleSwitch("##enabled", enabled, ImVec2(right - 34.0f, centerY - 9.0f));
		right -= 34.0f + 14.0f;
		result.reset = TextButton("Reset", right, centerY, &right);
		if (showSync)
		{
			result.sync = TextButton("Sync", right - 8.0f, centerY, &right);
		}
	}

	ImGui::SetCursorScreenPos(origin);
	ImGui::Dummy(ImVec2(0.0f, headerHeight));
	return result;
}

bool Widgets::BeginFixedPanel(const char* id, const ImVec2& size)
{
	ImGui::PushStyleColor(ImGuiCol_ChildBg, kPanel);
	ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(kPanelPadding, kPanelPadding));
	const bool open = ImGui::BeginChild(id, size, false, ImGuiWindowFlags_AlwaysUseWindowPadding | ImGuiWindowFlags_NoScrollbar | ImGuiWindowFlags_NoScrollWithMouse);
	ImGui::PopStyleVar();
	ImGui::PopStyleColor();
	ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(8.0f, 0.0f));
	return open;
}

bool Widgets::BeginPanel(const char* id, const char* title, int rows, float width)
{
	constexpr float titleHeight = 34.0f;
	const bool open = BeginFixedPanel(id, ImVec2(width, titleHeight + kRowHeight * static_cast<float>(rows) + 7.0f));
	const ImVec2 pos = ImGui::GetWindowPos();
	ImGui::GetWindowDrawList()->AddText(g_fontSmall, g_fontSmall->FontSize, ImVec2(pos.x + kPanelPadding, pos.y + 11.0f), Styled(kTextMuted), title);
	ImGui::SetCursorPosY(titleHeight);
	return open;
}

void Widgets::EndPanel()
{
	ImGui::PopStyleVar();
	ImGui::EndChild();
}

float Widgets::HalfWidth()
{
	return ImFloor((ImGui::GetContentRegionAvail().x - ImGui::GetStyle().ItemSpacing.x) * 0.5f);
}

void Widgets::NextColumn(int index, int count)
{
	const float width = ImGui::GetWindowWidth() - kPanelPadding * 2.0f;
	ImGui::SameLine(kPanelPadding + ImFloor(width * static_cast<float>(index) / static_cast<float>(count)));
}

bool Widgets::Checkbox(const char* label, bool* value)
{
	constexpr float boxSize = 17.0f;
	ImGuiWindow* window = ImGui::GetCurrentWindow();
	if (window->SkipItems)
	{
		return false;
	}

	const ImGuiID id = window->GetID(label);
	const ImVec2 textSize = ImGui::CalcTextSize(label, nullptr, true);
	const ImVec2 pos = window->DC.CursorPos;
	const ImRect bb(pos, pos + ImVec2(boxSize + 11.0f + textSize.x, kRowHeight));
	ImGui::ItemSize(bb);
	if (!ImGui::ItemAdd(bb, id))
	{
		return false;
	}

	bool hovered = false;
	bool held = false;
	const bool pressed = ImGui::ButtonBehavior(bb, id, &hovered, &held);
	if (pressed)
	{
		*value = !*value;
		ImGui::MarkItemEdited(id);
	}

	const ImVec2 box(pos.x, ImFloor(pos.y + (kRowHeight - boxSize) * 0.5f));
	const ImRect boxRect(box, box + ImVec2(boxSize, boxSize));
	ImGui::RenderNavHighlight(bb, id);
	window->DrawList->AddRectFilled(boxRect.Min, boxRect.Max, Styled(*value ? (hovered ? kAccentHover : kAccent) : (hovered ? kTrackHover : kTrack)), 4.0f);
	if (*value)
	{
		const ImVec2 points[] = { box + ImVec2(4.4f, 8.8f), box + ImVec2(7.3f, 11.7f), box + ImVec2(12.8f, 5.8f) };
		window->DrawList->AddPolyline(points, 3, Styled(kOnAccent), 0, 2.0f);
	}
	const char* textEnd = ImGui::FindRenderedTextEnd(label);
	window->DrawList->AddText(ImVec2(pos.x + boxSize + 11.0f, CenterTextY(pos.y, kRowHeight)), Styled(hovered ? kText : kTextSoft), label, textEnd);
	return pressed;
}

bool Widgets::Slider(const char* label, float* value, float minVal, float maxVal, const char* format)
{
	ImGuiWindow* window = ImGui::GetCurrentWindow();
	if (window->SkipItems)
	{
		return false;
	}

	ImGuiContext& g = *ImGui::GetCurrentContext();
	const ImGuiID id = window->GetID(label);
	const ImVec2 pos = window->DC.CursorPos;
	const float width = ImMax(ImGui::GetContentRegionAvail().x, kLabelWidth + kValueWidth + 60.0f);
	const ImRect row(pos, pos + ImVec2(width, kRowHeight));
	const float trackMin = row.Min.x + kLabelWidth;
	const float trackMax = row.Max.x - kValueWidth;
	const float centerY = ImFloor(row.GetCenter().y);
	const float grabInset = kKnobRadius + 2.0f;
	const ImRect hit(ImVec2(trackMin - grabInset, centerY - 11.0f), ImVec2(trackMax + grabInset, centerY + 11.0f));
	const ImRect valueRect(ImVec2(trackMax + grabInset + 2.0f, centerY - 13.0f), ImVec2(row.Max.x + 6.0f, centerY + 13.0f));

	ImGui::ItemSize(row);
	if (!ImGui::ItemAdd(row, id, &hit, ImGuiItemFlags_Inputable))
	{
		return false;
	}

	const bool valueHovered = ImGui::ItemHoverable(valueRect, id);
	const bool hovered = ImGui::ItemHoverable(hit, id);
	bool typing = ImGui::TempInputIsActive(id);
	if (!typing)
	{
		const bool tabbed = (g.LastItemData.StatusFlags & ImGuiItemStatusFlags_FocusedByTabbing) != 0;
		const bool clicked = (hovered || valueHovered) && ImGui::IsMouseClicked(0, id);
		const bool activate = tabbed || clicked || g.NavActivateId == id;
		if (activate && clicked)
		{
			ImGui::SetKeyOwner(ImGuiKey_MouseLeft, id);
		}
		if (activate && (tabbed || (clicked && (valueHovered || g.IO.KeyCtrl)) || (g.NavActivateId == id && (g.NavActivateFlags & ImGuiActivateFlags_PreferInput))))
		{
			typing = true;
		}
		if (activate && !typing)
		{
			ImGui::SetActiveID(id, window);
			ImGui::SetFocusID(id, window);
			ImGui::FocusWindow(window);
			g.ActiveIdUsingNavDirMask |= (1 << ImGuiDir_Left) | (1 << ImGuiDir_Right);
		}
	}

	bool changed = false;
	ImRect grab;
	if (!typing)
	{
		changed = ImGui::SliderBehavior(hit, id, ImGuiDataType_Float, value, &minVal, &maxVal, format, 0, &grab);
		if (changed)
		{
			ImGui::MarkItemEdited(id);
		}
	}

	const float range = maxVal - minVal;
	const float knobX = ImLerp(trackMin, trackMax, ImSaturate((*value - minVal) / range));
	const float originX = (minVal < 0.0f && maxVal > 0.0f) ? ImLerp(trackMin, trackMax, -minVal / range) : trackMin;
	const bool active = (g.ActiveId == id) && !typing;
	ImDrawList* drawList = window->DrawList;

	DrawClippedText(drawList, ImVec2(row.Min.x, CenterTextY(row.Min.y, kRowHeight)), trackMin - 10.0f, kTextSoft, label);
	ImGui::RenderNavHighlight(hit, id);
	drawList->AddRectFilled(ImVec2(trackMin, centerY - 2.0f), ImVec2(trackMax, centerY + 2.0f), Styled(hovered || active ? kTrackHover : kTrack), 2.0f);
	if (ImFabs(knobX - originX) > 0.5f)
	{
		drawList->AddRectFilled(ImVec2(ImMin(knobX, originX), centerY - 2.0f), ImVec2(ImMax(knobX, originX), centerY + 2.0f), Styled(kAccent), 2.0f);
	}
	drawList->AddCircleFilled(ImVec2(knobX, centerY), active ? kKnobRadius + 1.0f : kKnobRadius, Styled(kKnob), 24);

	if (typing)
	{
		ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(6.0f, 4.0f));
		const ImGuiWindowTempData layout = window->DC;
		changed = ImGui::TempInputScalar(valueRect, id, label, ImGuiDataType_Float, value, format);
		window->DC.CursorPos = layout.CursorPos;
		window->DC.CursorPosPrevLine = layout.CursorPosPrevLine;
		window->DC.CursorMaxPos = layout.CursorMaxPos;
		window->DC.CurrLineSize = layout.CurrLineSize;
		window->DC.PrevLineSize = layout.PrevLineSize;
		ImGui::PopStyleVar();
		return changed;
	}

	char text[64];
	ImGui::DataTypeFormatString(text, IM_ARRAYSIZE(text), ImGuiDataType_Float, value, format);
	if (valueHovered)
	{
		drawList->AddRectFilled(valueRect.Min, valueRect.Max, Styled(kFill), 5.0f);
	}
	drawList->AddText(ImVec2(ImFloor(row.Max.x - ImGui::CalcTextSize(text).x), CenterTextY(row.Min.y, kRowHeight)), Styled(kText), text);
	return changed;
}

bool Widgets::ColorRow(const char* label, float color[3], bool* rainbow)
{
	const ImVec2 size(44.0f, 22.0f);
	bool changed = false;
	ImGui::PushID(label);
	const ImVec2 pos = ImGui::GetCursorScreenPos();
	ImDrawList* drawList = ImGui::GetWindowDrawList();
	drawList->AddText(ImVec2(pos.x, CenterTextY(pos.y, kRowHeight)), Styled(kTextSoft), label);

	const ImVec2 swatch(pos.x + kLabelWidth, pos.y + (kRowHeight - size.y) * 0.5f);
	ImGui::SetCursorScreenPos(swatch);
	if (ImGui::InvisibleButton("##swatch", size))
	{
		ImGui::OpenPopup("##picker");
	}
	drawList->AddRectFilled(swatch, swatch + size, Styled(ImGui::ColorConvertFloat4ToU32(ImVec4(color[0], color[1], color[2], 1.0f))), 5.0f);
	if (ImGui::IsItemHovered())
	{
		drawList->AddRect(swatch, swatch + size, Styled(kKnob), 5.0f, 0, 1.5f);
	}

	ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(12.0f, 12.0f));
	ImGui::PushStyleVar(ImGuiStyleVar_ItemSpacing, ImVec2(8.0f, 8.0f));
	if (ImGui::BeginPopup("##picker"))
	{
		ImGui::SetNextItemWidth(220.0f);
		changed |= ImGui::ColorPicker3("##color", color, ImGuiColorEditFlags_NoSidePreview | ImGuiColorEditFlags_NoSmallPreview | ImGuiColorEditFlags_NoLabel | ImGuiColorEditFlags_DisplayRGB | ImGuiColorEditFlags_DisplayHex);
		ImGui::EndPopup();
	}
	ImGui::PopStyleVar(2);

	ImGui::SetCursorScreenPos(ImVec2(swatch.x + size.x + 24.0f, pos.y));
	changed |= Checkbox("Rainbow", rainbow);
	ImGui::SetCursorScreenPos(ImVec2(pos.x, pos.y + kRowHeight));
	ImGui::PopID();
	return changed;
}

void Widgets::InfoRow(const char* label, const char* value)
{
	const ImVec2 pos = ImGui::GetCursorScreenPos();
	const float textY = CenterTextY(pos.y, kRowHeight);
	ImDrawList* drawList = ImGui::GetWindowDrawList();
	drawList->AddText(ImVec2(pos.x, textY), Styled(kTextSoft), label);
	drawList->AddText(ImVec2(pos.x + kLabelWidth, textY), Styled(kText), value);
	ImGui::Dummy(ImVec2(0.0f, kRowHeight));
}

bool Widgets::SearchBox(const char* id, const char* hint, char* buffer, size_t capacity)
{
	const ImVec2 pos = ImGui::GetCursorScreenPos();
	ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(36.0f, (kFieldHeight - ImGui::GetFontSize()) * 0.5f));
	ImGui::SetNextItemWidth(-FLT_MIN);
	const bool entered = ImGui::InputTextWithHint(id, hint, buffer, capacity, ImGuiInputTextFlags_EnterReturnsTrue);
	ImGui::PopStyleVar();

	const ImVec2 center(pos.x + 18.0f, pos.y + kFieldHeight * 0.5f - 1.0f);
	ImDrawList* drawList = ImGui::GetWindowDrawList();
	drawList->AddCircle(center, 4.6f, Styled(kTextMuted), 20, 1.6f);
	drawList->AddLine(center + ImVec2(3.4f, 3.4f), center + ImVec2(7.0f, 7.0f), Styled(kTextMuted), 1.6f);
	return entered;
}

bool Widgets::ListRow(const char* id, const char* label, const char* detail, bool selected)
{
	const float width = ImMax(ImGui::GetContentRegionAvail().x, 1.0f);
	const bool clicked = ImGui::InvisibleButton(id, ImVec2(width, kRowHeight));
	if (!ImGui::IsItemVisible())
	{
		return clicked;
	}

	const bool hovered = ImGui::IsItemHovered();
	const ImVec2 min = ImGui::GetItemRectMin();
	const ImVec2 max = ImGui::GetItemRectMax();
	ImDrawList* drawList = ImGui::GetWindowDrawList();
	if (selected || hovered)
	{
		drawList->AddRectFilled(min, max, Styled(selected ? IM_COL32(69, 201, 138, 38) : kPanel), 6.0f);
	}

	const float textY = CenterTextY(min.y, kRowHeight);
	const float labelWidth = ImGui::CalcTextSize(label).x;
	const float detailWidth = ImGui::CalcTextSize(detail).x;
	const float space = width - 24.0f;
	float detailX = max.x - 12.0f - detailWidth;
	if (labelWidth + detailWidth + 16.0f > space)
	{
		detailX = ImMax(detailX, ImMin(min.x + 28.0f + labelWidth, min.x + 12.0f + space * 0.62f));
	}
	DrawClippedText(drawList, ImVec2(min.x + 12.0f, textY), detailWidth > 0.0f ? detailX - 16.0f : max.x - 12.0f, selected || hovered ? kText : kTextSoft, label);
	if (detailWidth > 0.0f)
	{
		DrawClippedText(drawList, ImVec2(detailX, textY), max.x - 11.0f, kTextMuted, detail);
	}
	return clicked;
}

bool Widgets::BeginDropdown(const char* label, const char* preview, const ImVec4* color, bool enabled)
{
	ImGui::BeginDisabled(!enabled);
	const ImVec2 labelPos = ImGui::GetCursorScreenPos();
	ImDrawList* drawList = ImGui::GetWindowDrawList();
	drawList->AddText(g_fontSmall, g_fontSmall->FontSize, ImVec2(labelPos.x, labelPos.y + 10.0f), Styled(kTextMuted), label);
	ImGui::SetCursorScreenPos(ImVec2(labelPos.x, labelPos.y + 29.0f));

	const ImVec2 min = ImGui::GetCursorScreenPos();
	const float width = ImGui::GetContentRegionAvail().x;
	ImGui::PushID(label);
	ImGui::PushStyleVar(ImGuiStyleVar_FramePadding, ImVec2(8.0f, (kFieldHeight - ImGui::GetFontSize()) * 0.5f));
	ImGui::PushStyleVar(ImGuiStyleVar_WindowPadding, ImVec2(8.0f, 8.0f));
	ImGui::SetNextItemWidth(width);
	ImGui::SetNextWindowSizeConstraints(ImVec2(width, 0.0f), ImVec2(FLT_MAX, 330.0f));
	const bool open = ImGui::BeginCombo("##combo", "", ImGuiComboFlags_NoArrowButton | ImGuiComboFlags_HeightLarge);
	ImGui::PopStyleVar(2);

	float textX = min.x + 12.0f;
	if (color)
	{
		DrawSwatch(drawList, ImVec2(textX, ImFloor(min.y + (kFieldHeight - kSwatchSize) * 0.5f)), *color);
		textX += kSwatchSize + 9.0f;
	}
	DrawClippedText(drawList, ImVec2(textX, CenterTextY(min.y, kFieldHeight)), min.x + width - 28.0f, kText, preview);
	DrawChevron(drawList, ImVec2(min.x + width - 16.0f, min.y + kFieldHeight * 0.5f), Styled(kTextMuted));

	if (!open)
	{
		ImGui::PopID();
		ImGui::EndDisabled();
	}
	return open;
}

bool Widgets::DropdownItem(const char* label, const ImVec4* color, bool selected)
{
	const bool clicked = ListRow("##option", "", "", selected);
	const ImVec2 min = ImGui::GetItemRectMin();
	float textX = min.x + 8.0f;
	ImDrawList* drawList = ImGui::GetWindowDrawList();
	if (color)
	{
		DrawSwatch(drawList, ImVec2(textX, ImFloor(min.y + (kRowHeight - kSwatchSize) * 0.5f)), *color);
		textX += kSwatchSize + 9.0f;
	}
	drawList->AddText(ImVec2(textX, CenterTextY(min.y, kRowHeight)), Styled(selected || ImGui::IsItemHovered() ? kText : kTextSoft), label);
	if (clicked)
	{
		ImGui::CloseCurrentPopup();
	}
	return clicked;
}

void Widgets::EndDropdown()
{
	ImGui::EndCombo();
	ImGui::PopID();
	ImGui::EndDisabled();
}

bool Widgets::PrimaryButton(const char* label)
{
	ImGui::PushStyleColor(ImGuiCol_Button, kAccent);
	ImGui::PushStyleColor(ImGuiCol_ButtonHovered, kAccentHover);
	ImGui::PushStyleColor(ImGuiCol_ButtonActive, IM_COL32(58, 178, 121, 255));
	ImGui::PushStyleColor(ImGuiCol_Text, kOnAccent);
	ImGui::PushFont(g_fontBold);
	const bool clicked = ImGui::Button(label, ImVec2(-FLT_MIN, 38.0f));
	ImGui::PopFont();
	ImGui::PopStyleColor(4);
	return clicked;
}

bool Widgets::Button(const char* label, float width)
{
	return ImGui::Button(label, ImVec2(width, kFieldHeight));
}

void Widgets::Title(const char* text)
{
	ImGui::PushFont(g_fontTitle);
	ImGui::PushTextWrapPos(0.0f);
	ImGui::TextUnformatted(text);
	ImGui::PopTextWrapPos();
	ImGui::PopFont();
}

void Widgets::PanelHeading(const char* title, const char* detail)
{
	const ImVec2 pos = ImGui::GetCursorScreenPos();
	const float maxX = pos.x + ImGui::GetContentRegionAvail().x;
	ImDrawList* drawList = ImGui::GetWindowDrawList();
	ImGui::PushFont(g_fontTitle);
	DrawClippedText(drawList, pos, maxX, kText, title);
	ImGui::PopFont();
	DrawClippedText(drawList, ImVec2(pos.x, pos.y + 25.0f), maxX, kTextMuted, detail);
	ImGui::Dummy(ImVec2(0.0f, 44.0f));
}

void Widgets::MutedText(const char* text)
{
	ImGui::PushStyleColor(ImGuiCol_Text, kTextMuted);
	ImGui::PushTextWrapPos(0.0f);
	ImGui::TextUnformatted(text);
	ImGui::PopTextWrapPos();
	ImGui::PopStyleColor();
}

void Widgets::StatusText(const char* text, bool isError)
{
	ImGui::PushFont(g_fontSmall);
	const ImVec2 pos = ImGui::GetCursorScreenPos();
	const float width = ImGui::GetContentRegionAvail().x;
	DrawClippedText(ImGui::GetWindowDrawList(), ImVec2(pos.x + 12.0f, pos.y), pos.x + width - 4.0f, isError ? kError : kTextMuted, text);
	ImGui::Dummy(ImVec2(width, ImGui::GetFontSize()));
	if (ImGui::CalcTextSize(text).x > width - 16.0f && ImGui::IsItemHovered())
	{
		ImGui::SetTooltip("%s", text);
	}
	ImGui::PopFont();
}
