#include <Windows.h>
#include <cmath>
#include <string>
#include <vector>
#include <thread>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <limits>
#include <math.h>
#include <climits>
#define M_PI 3.14159265358979323846
#pragma comment(lib, "winmm.lib")
#pragma comment(lib, "user32.lib")
#pragma comment(lib, "gdi32.lib")

#include "color.h"
#include "effects.h"
#include "sound.h"

int WINAPI WinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPSTR lpCmdLine, int nShowCmd) {

	if (MessageBoxA(0, "Do you want to run the program?", "hpq.exe by PRGBQUAD-370", MB_YESNO | MB_ICONWARNING) == IDNO) {
		return 0;
	}
	if (MessageBoxA(0, "This program will run a shader and play audio. Do you want to continue?", "hpq.exe - Final warning", MB_YESNO | MB_ICONWARNING) == IDNO) {
		return 0;
	}

	Sleep(2000);
	CreateThread(0, 0, Refresh, 0, 0, 0);
	CreateThread(0, 0, MouseDraw, 0, 0, 0);
	HANDLE T1 = CreateThread(0, 0, GdiShader1, 0, 0, 0);
	AudioSequence1();
	Sleep(3000);
	TerminateThread(T1, 0);
	CloseHandle(T1);
	HANDLE T2 = CreateThread(0, 0, GdiShader2, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T2, 0);
	CloseHandle(T2);
	HANDLE T3 = CreateThread(0, 0, GdiShader3, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T3, 0);
	HANDLE T4 =	CreateThread(0, 0, GdiShader4, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T4, 0);
	CloseHandle(T4);
	HANDLE T5 = CreateThread(0, 0, GdiShader5, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T5, 0);
	CloseHandle(T5);
	HANDLE T6 = CreateThread(0, 0, GdiShader6, 0, 0, 0);
	AudioSequence2();
	Sleep(3000);
	TerminateThread(T6, 0);
	CloseHandle(T6);
	HANDLE T7 = CreateThread(0, 0, GdiShader7, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T7, 0);
	CloseHandle(T7);
	HANDLE T8 = CreateThread(0, 0, GdiShader8, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T8, 0);
	CloseHandle(T8);
	HANDLE T9 = CreateThread(0, 0, GdiShader9, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T9, 0);
	CloseHandle(T9);
	HANDLE T10 = CreateThread(0, 0, GdiShader10, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T10, 0);
	CloseHandle(T10);
	HANDLE T11 = CreateThread(0, 0, GdiShader11, 0, 0, 0);
	FinalAudioSequence();
	Sleep(3000);
	TerminateThread(T11, 0);
	CloseHandle(T11);
	HANDLE T12 = CreateThread(0, 0, GdiShader12, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T12, 0);
	CloseHandle(T12);
	HANDLE T13 = CreateThread(0, 0, GdiShader13, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T13, 0);
	CloseHandle(T13);
	HANDLE T14 = CreateThread(0, 0, GdiShader14, 0, 0, 0);
	Sleep(3000);
	TerminateThread(T14, 0);
	CloseHandle(T14);
	HANDLE T15 = CreateThread(0, 0, FinalShader, 0, 0, 0);
	Sleep(18000);
}