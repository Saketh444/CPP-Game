#include <iostream>
#include <raylib.h>
#include <imgui.h>
#include <rlimgui.h>

int main()
{
	SetConfigFlags(FLAG_WINDOW_RESIZABLE);
	InitWindow(800, 450, "window name");

	rlImGuiSetup(true);

	while (!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(RAYWHITE);

		rlImGuiBegin();

		DrawText("Congrats! You created your first window!", 190, 200, 20, LIME);

		//ImGui::Begin("test");

		//ImGui::Text("hello");
		//ImGui::Button("button");

		//ImGui::End();

		rlImGuiEnd();

		EndDrawing();
	}

	rlImGuiShutdown();

	CloseWindow();

	return 0;
}