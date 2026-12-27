#ifndef COMMON_H
#define COMMON_H

#include <raylib.h>
#include <raymath.h>
#include <stdio.h>

enum Bool {FALSE, TRUE};

typedef struct GameVar GameVar;
struct GameVar {
	int width; int height; float aspRatio; int fullscreen;
	int running;
	Camera2D camera;
};

void gameInit(GameVar*);
void gameLoop(GameVar*);
void gameInputHandle(GameVar*);
void gameSetCamera(GameVar*);
void gameEnd(GameVar*);

extern struct GameVar gameVar;

#endif
