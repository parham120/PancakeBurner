/*
Fuck the code you wrote
is this even supposed to be a program?
It doesn't burn pancakes,
the copyright notice is garbage,
and it doesn't even produce a zero output!
Fuck this program of yours;
pack it up and go work at a corner store,
you whore, David! - Lionless Totalvalds


COPYRIGHT©, BY YOUR MOTHER DE SANTA
2026-(9!^9!^9!^9!^9!^9!^9!)
*/
#include <iostream>
#include <signal.h>
#include <chrono>
#include <thread>
#include <cstdlib>

void wait(bool millisec, int time) {
    if (millisec) std::this_thread::sleep_for(std::chrono::milliseconds(time));
    else std::this_thread::sleep_for(std::chrono::seconds(time));
}

#ifdef _WIN32
    #define FSCKING_MSG "Access violation at address B8000. Read of address FFFFFFFF"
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
    #define FSCKING_MSG "" // Because Linux prints it automatically. don't hate me 'cause this. I REALLY TESTED IT !!
#elif defined(__APPLE__)
    std::abort(); // Sorry Steve Jobs, but IDK what your sound player program is.
#endif

void playSound() {
    #ifdef _WIN32
        #ifdef _MSC_VER
            #pragma comment(lib, "winmm.lib") // BECAUSE SOMEHOW USERS AVOID TO COMPILE WITH THIS FSCKING LIBRARY
        #endif
        PlaySoundA(
            "sound.wav",
            NULL,
            SND_FILENAME | SND_ASYNC
        );

    #elif defined(__linux__) // somehow I also respect that 10 percent of users, BTW.
        system("aplay sound.wav &");
    #endif
}

void burnPANCAKE() {
    std::cout << "Burning with DVD Burner™ (Damn Virtual Drive Burner™)\n";
    playSound(); // PLAY MY RECORDED AUDIO THAT PUT A DISC INTO DISC READER
    for (int STEVEJOBS = 0; STEVEJOBS<17; STEVEJOBS++) { // BECAUSE THE AUDIO IS 17:00 SECONDS LONG
        std::cout << STEVEJOBS << "%" << "\r" << std::flush;
        wait(false,1);
    }
    std::cout << "Burning pancake successfully failed\n" << FSCKING_MSG << "\n";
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
