#ifndef COMMON_H
#define COMMON_H

typedef struct GameVar GameVar;

struct GameVar {
	int width; int height; int aspRatio; int fullscreen;
};

void gameInit(GameVar*);
void gameLoop(GameVar*);
void gameInputHandle(GameVar*);
void gameSetMode(GameVar*);
void gameEnd(GameVar*);

extern GameVar gameVar;

#endif
