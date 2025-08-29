#pragma once
#include <conio.h>
#include <thread>
#include <chrono>
#include <windows.h>

using namespace std;

inline bool getKey(char key, char KEY) {
    if (_kbhit()) {
        char pressed = _getch();
        return pressed == key || pressed == KEY;
    }
    return false;
}

inline void wait(int milli) {
    this_thread::sleep_for(chrono::milliseconds(milli));
}

class cursor {
public:
    static inline void setpos(int x, int y) {
        COORD pos = { static_cast<SHORT>(x), static_cast<SHORT>(y) };
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
    }
};

inline void playG(int gz, int ms) {
    Beep(gz, ms);
}

class win {
public:
    static inline void clear() {
        system("cls");
    }
    static inline void setSize(int width, int height) {
        HWND console = GetConsoleWindow();
        MoveWindow(console, 0, 0, width, height, TRUE);
    }
};

class ascii {
public:
    static inline char e(int code) {
        return static_cast<char>(code);
    }
};