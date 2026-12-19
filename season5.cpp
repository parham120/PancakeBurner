/*
COPYRIGHT©, BY YOUR MOTHER DE SANTA
2026-(9!^9!^9!^9!^9!^9!ARROW^9)
*/
#include <iostream>
#include <signal.h>
#include <chrono>
#include <thread>

void wait(bool millisec, int time) {
    if (millisec) std::this_thread::sleep_for(std::chrono::milliseconds(time));
    else std::this_thread::sleep_for(std::chrono::seconds(time));
}

#ifdef _WIN32
    #define MSG "Access violation at address B8000. Read of address FFFFFFFF"
    #include <windows.h>

    void showError() {
        MessageBoxA(
            NULL,
            "Access violation at address B8000. Read of address FFFFFFFF",
            "PancakeBurner",
            MB_OK | MB_ICONERROR
        );
    }
#elif defined(__linux__)
    #include <cstdlib>
    #define MSG "" // Because Linux prints it automatically.
#endif

void playSound() {
    #ifdef _WIN32
        PlaySoundA(
            "sound.wav",
            NULL,
            SND_FILENAME | SND_ASYNC
        );

    #elif defined(__linux__)
        system("aplay sound.wav &");
    #endif
}

void burnPANCAKE() {
    std::cout << "Burning with DVD Burner™ (Damn Virtual Drive Burner™)";
    wait(false, 3);
    playSound(); // PLAY MY RECORDED AUIDO THAT PUT A DISC INTO DISC READER
    wait(false,20);
    std::cout << "Burning pancake successfully failed\n" << MSG << "\n";
    #ifdef _WIN32
        showError();
    #endif
    raise(SIGSEGV);
    std::abort(); // DON'T CRASH? DON'T WORRY! I'LL CRASH IT!
}

int main() {
    std::cout << "PancakeBurner© - Chapter 5: The lost and damned\n";
    burnPANCAKE();
    return 0; // to shut up the compiler
}
