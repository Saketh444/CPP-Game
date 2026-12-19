#include "gameMain.h"
#include <raylib.h>
#include "asserts.h"
#include <assetManager.h>

struct GameData
{
}gameData;

AssetManager assetManager;

bool initGame()
{
	assetManager.loadAll();

	return true;
}

bool updateGame()
{
	float deltaTime = GetFrameTime();
	if (deltaTime > 1.f / 5) { deltaTime = 1 / 5.f; }

	DrawTexturePro(assetManager.dirtTexture, { 0,0,(float)assetManager.dirtTexture.width,(float)assetManager.dirtTexture.height },
		{ 50,50,100,100 }, {}, 0, WHITE);

	return true;
}

void closeGame()
{

}
