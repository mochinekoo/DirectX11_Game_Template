#include <Windows.h>
#include "MochinekoEngine//Framework.h"
#include <functional>

using namespace MochinekoEngine;

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nCmdShow) {
	SetMainLoopFunc([]() {

	});

	if (InitEngine(hInstance, hPrevInstance, lpCmdLine, nCmdShow)) {
		return -1;
	}

	return 0;
}