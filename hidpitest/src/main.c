#include "common.h"

int main(int argc, char** argv) {
	gameInit(&gameVar);
	while (gameVar.running) {
		gameLoop(&gameVar);
	}
	gameEnd(&gameVar);
	return 0;
}
