#include "Engine.hpp"

#if defined(_WIN32)
#include <windows.h>
int WINAPI wWinMain(HINSTANCE, HINSTANCE, PWSTR, int) { 
	Engine e;
	e.run();
	return 0; 
}
#else
int main(void) { 
	Engine e;
	e.run();
	return 0;
}
#endif