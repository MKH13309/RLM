#pragma once
#include "imgui.h"

#include <cstddef>

namespace Widgets
{
	enum class Icon
	{
		Items,
		Titles,
		Paint,
		Car,
		Camera,
		Render,
		Misc
	};

	struct HeaderResult
	{
		bool toggled = false;
		bool reset = false;
		bool sync = false;
	};

	inline constexpr float kSidebarWidth = 164.0f;
	inline constexpr float kRowHeight = 34.0f;
	inline constexpr float kPanelPadding = 16.0f;
	inline constexpr float kFieldHeight = 36.0f;

	void LoadFonts();
	void ApplyStyle();

	int Sidebar(const char* const* labels, const Icon* icons, int count, int active);
	HeaderResult PageHeader(const char* title, bool* enabled = nullptr, bool showSync = false);

	bool BeginPanel(const char* id, const char* title, int rows, float width = 0.0f);
	bool BeginFixedPanel(const char* id, const ImVec2& size);
	void EndPanel();
	float HalfWidth();
	void NextColumn(int index, int count);

	bool Checkbox(const char* label, bool* value);
	bool Slider(const char* label, float* value, float minVal, float maxVal, const char* format);
	bool ColorRow(const char* label, float color[3], bool* rainbow);
	void InfoRow(const char* label, const char* value);

	bool SearchBox(const char* id, const char* hint, char* buffer, size_t capacity);
	bool ListRow(const char* id, const char* label, const char* detail, bool selected);
	bool BeginDropdown(const char* label, const char* preview, const ImVec4* color, bool enabled);
	bool DropdownItem(const char* label, const ImVec4* color, bool selected);
	void EndDropdown();

	bool PrimaryButton(const char* label);
	bool Button(const char* label, float width);
	void Title(const char* text);
	void PanelHeading(const char* title, const char* detail);
	void MutedText(const char* text);
	void StatusText(const char* text, bool isError);
}
