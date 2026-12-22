#pragma once

#include <raylib.h>

struct AssetManager
{
	Texture dirtTexture = {};
	Texture textures = {};
	Texture frame = {};

	void loadAll();
};