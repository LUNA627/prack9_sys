#include <windows.h>
#include <iostream>
#include <cstdio>
#include <locale>
using namespace std;


int main(int argc, char* argv[])
{
    setlocale(0, "RUS");

    HANDLE hThread = (HANDLE)atoi(argv[1]);




    char choice;


    while (true) {
        cout << "1 — приостановить\n";
        cout << "2 — возобновить\n";
        cout << "3 — выйти\n";
        cin >> choice;

        if (choice == '1') {
            DWORD suspendT = SuspendThread(hThread);
        }
        else if (choice == '2') {
            DWORD resumeT = ResumeThread(hThread);
        }
        if (choice == '3') {
            break;
        }

    }
    TerminateThread(hThread, 0);
    CloseHandle(hThread);

    return 0;
}
