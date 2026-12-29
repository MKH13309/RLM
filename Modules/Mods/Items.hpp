#pragma once
#include "../Module.hpp"

class ItemsMod
{
public:
	static void Initialize();
	static void PrepareUnload();
	static bool IsRestorePending();
	static void RenderItemsTab();
	static void RenderTitlesTab();
};
