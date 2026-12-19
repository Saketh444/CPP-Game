#pragma once

#include <raylib.h>

struct AssetManager
{
	Texture dirtTexture = {};

	void loadAll();
};