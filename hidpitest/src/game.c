#include "common.h"

GameVar gameVar = {0};

void gameInit(GameVar* gameVar) {
	gameVar->width = 800; gameVar->height = 600; gameVar->aspRatio = 0.75;
	gameVar->fullscreen = FALSE; gameVar->running = TRUE;
	Camera2D tempCamera = {0};

    #ifndef __APPLE__
	SetConfigFlags(FLAG_WINDOW_HIGHDPI | FLAG_VSYNC_HINT);
    #else
    SetConfigFlags(FLAG_VSYNC_HINT);
    #endif
	InitWindow(gameVar->width, gameVar->height, "HIDPI Test");
	int monitor = GetCurrentMonitor();
	printf("%d\n", GetMonitorWidth(monitor));
}

void gameLoop(GameVar* gameVar) {
	gameSetCamera(gameVar);
	gameInputHandle(gameVar);

	BeginDrawing();
	BeginMode2D(gameVar->camera);
	ClearBackground(RAYWHITE);
	DrawRectangle(0, 0, 40, 40, BLUE);
	DrawRectangle(760, 0, 40, 40, BLUE);
	DrawRectangle(0, 560, 40, 40, BLUE);
	DrawRectangle(760, 560, 40, 40, BLUE);
	EndMode2D();
	EndDrawing();

	if (WindowShouldClose()) gameVar->running = FALSE;
}

void gameInputHandle(GameVar* gameVar) {
	if (IsKeyPressed(KEY_F11)) {
		gameVar->fullscreen = 1 - gameVar->fullscreen;
		ToggleBorderlessWindowed();
	}

	if (IsMouseButtonReleased(MOUSE_BUTTON_LEFT)) {
		Vector2 mouse = GetMousePosition();
		mouse.x *= GetWindowScaleDPI().x; mouse.y *= GetWindowScaleDPI().y;
		Vector2 pos = GetScreenToWorld2D(mouse, gameVar->camera);
		printf("%.2f %.2f\n", pos.x, pos.y);
	}
}

void gameSetCamera(GameVar* gameVar) {
	if (gameVar->fullscreen) {
		int rWidth = GetRenderWidth(); int rHeight = GetRenderHeight();
		if (rWidth * gameVar->aspRatio > rHeight) {
			gameVar->camera.zoom = (float)rHeight / gameVar->height;
			int width = (float)rHeight / gameVar->aspRatio;
			gameVar->camera.offset.x = (rWidth - width) / 2; gameVar->camera.offset.y = 0;
		} else {
			gameVar->camera.zoom = (float)GetRenderWidth() / gameVar->width;
			int height = (float)GetRenderWidth() * gameVar->aspRatio;
			gameVar->camera.offset.y = (GetRenderHeight() - height) / 2; gameVar->camera.offset.x = 0;
		}
	} else {
        gameVar->camera.zoom = (float)GetRenderWidth() / gameVar->width;
		gameVar->camera.offset.x = 0; gameVar->camera.offset.y = 0;
	}
}

void gameEnd(GameVar* gameVar) {
	CloseWindow();
}
