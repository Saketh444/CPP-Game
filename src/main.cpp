#include <iostream>
#include <raylib.h>
#include <imgui.h>
#include <rlimgui.h>

int main()
{
	SetConfigFlags(FLAG_WINDOW_RESIZABLE);
	InitWindow(800, 450, "window name");

#pragma region imgui

	rlImGuiSetup(true);

	ImGuiIO& io = ImGui::GetIO();
	//io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard;
	//io.ConfigFlags |= ImGuiConfigFlags_NavEnableGamepad;
	io.ConfigFlags |= ImGuiConfigFlags_DockingEnable;
	io.FontGlobalScale = 1.5;

#pragma endregion

	while (!WindowShouldClose())
	{
		BeginDrawing();
		ClearBackground(RAYWHITE);

	#pragma region imgui

		rlImGuiBegin();

		//docking settings
		ImGui::PushStyleColor(ImGuiCol_WindowBg, {});
		ImGui::PushStyleColor(ImGuiCol_DockingEmptyBg, {});
		ImGui::DockSpaceOverViewport(ImGui::GetMainViewport());
		ImGui::PopStyleColor(2);

	#pragma endregion

		DrawText("Congrats! You created your first window!", 190, 200, 20, LIME);
		
	#pragma region imgui windows

		ImGui::Begin("test");

		ImGui::Text("hello");
		if (ImGui::Button("button"))
		{
			std::cout << "Text\n";
		}
		ImGui::SameLine();
		ImGui::PushID(2);
		if (ImGui::Button("button"))
		{
			std::cout << "Second Button\n";
		}
		ImGui::PopID();
		ImGui::End();

		ImGui::Begin("second window");

		ImGui::Text("hello");
		ImGui::Separator();
		ImGui::NewLine();
		static float a = 0;
		ImGui::SliderFloat("slider", &a, 0, 1);

		ImGui::End();

		ImGui::ShowDemoWindow();

	#pragma endregion

	#pragma region imgui

			rlImGuiEnd();

	#pragma endregion

		EndDrawing();
	}
#pragma region imgui

	rlImGuiShutdown();

#pragma endregion

	CloseWindow();

	return 0;
}