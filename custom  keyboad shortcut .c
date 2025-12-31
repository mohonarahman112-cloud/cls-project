#include <windows.h>
#include <stdio.h>
#include <stdlib.h>


void openNotepad() {
    ShellExecute(NULL, "open", "notepad.exe", NULL, NULL, SW_SHOWNORMAL);
}

void openExcel() {
    ShellExecute(NULL, "open",
        "C:\\Program Files\\Microsoft Office\\root\\Office16\\EXCEL.EXE",
        NULL, NULL, SW_SHOWNORMAL);
}

void openWord() {
    ShellExecute(NULL, "open",
        "C:\\Program Files\\Microsoft Office\\root\\Office16\\WINWORD.EXE",
        NULL, NULL, SW_SHOWNORMAL);
}

void openYouTube() {
    ShellExecute(NULL, "open",
        "https://www.youtube.com",
        NULL, NULL, SW_SHOWNORMAL);
}

void openCalculator() {
    ShellExecute(NULL, "open", "calc.exe", NULL, NULL, SW_SHOWNORMAL);
}

void openPrinter() {
    ShellExecute(NULL, "open", "control.exe", "printers", NULL, SW_SHOWNORMAL);
}

void openChrome() {
    ShellExecute(NULL, "open",
        "C:\\Program Files\\Google\\Chrome\\Application\\chrome.exe",
        NULL, NULL, SW_SHOWNORMAL);
}


void openVSCode() {
    char path[MAX_PATH];
    GetEnvironmentVariable("LOCALAPPDATA", path, MAX_PATH);
    lstrcat(path, "\\Programs\\Microsoft VS Code\\Code.exe");

    ShellExecute(NULL, "open", path, NULL, NULL, SW_SHOWNORMAL);
}


int registerHotkeys() {
    RegisterHotKey(NULL, 1, MOD_CONTROL | MOD_ALT, 'N'); // Notepad
    RegisterHotKey(NULL, 2, MOD_CONTROL | MOD_ALT, 'X'); // Excel
    RegisterHotKey(NULL, 3, MOD_CONTROL | MOD_ALT, 'W'); // Word
    RegisterHotKey(NULL, 4, MOD_CONTROL | MOD_ALT, 'Y'); // YouTube
    RegisterHotKey(NULL, 5, MOD_CONTROL | MOD_ALT, 'C'); // Calculator
    RegisterHotKey(NULL, 6, MOD_CONTROL | MOD_ALT, 'P'); // Printer
    RegisterHotKey(NULL, 7, MOD_CONTROL | MOD_ALT, 'G'); // Chrome
    RegisterHotKey(NULL, 8, MOD_CONTROL | MOD_ALT, 'V'); // VS Code
    return 1;
}

void handleHotkey(MSG msg) {
    switch (msg.wParam) {
        case 1: openNotepad(); break;
        case 2: openExcel(); break;
        case 3: openWord(); break;
        case 4: openYouTube(); break;
        case 5: openCalculator(); break;
        case 6: openPrinter(); break;
        case 7: openChrome(); break;
        case 8: openVSCode(); break;
    }
}

int main() {
    printf("Launcher running...\n");
    printf("Press Ctrl+C to exit.\n\n");

    registerHotkeys();

    MSG msg;
    while (GetMessage(&msg, NULL, 0, 0)) {
        if (msg.message == WM_HOTKEY) {
            handleHotkey(msg);
        }
    }
    return 0;
}
