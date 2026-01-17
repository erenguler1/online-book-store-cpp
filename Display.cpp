/*
Tarih: 09/12/2025

Grup Üyeleri:
Ad Soyad: Cem BAKAN , Öðrenci No: 152120231097
Ad Soyad: Eren GÜLER , Öðrenci No: 152120221099
Ad Soyad: Muhammed YILDIRIM , Öðrenci No: 152120221063
Ad Soyad: Hakan DAL , Öðrenci No: 152120221074
*/

#include "Display.h"
#include <cstdlib> // system("cls") için

// Renk Kodlarý (ANSI Escape Codes)
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"

void Display::clearScreen() {
    // Windows için "cls", Linux/Mac için "clear"
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void Display::printLogo() {
    cout << CYAN << BOLD;
    cout << "  ____   ___   ___  _  __  ____  _____  ___  ____  _____" << endl;
    cout << " | __ ) / _ \\ / _ \\| |/ / / ___||_   _|/ _ \\|  _ \\| ____|" << endl;
    cout << " |  _ \\| | | | | | | ' /  \\___ \\  | | | | | | |_) |  _|  " << endl;
    cout << " | |_) | |_| | |_| | . \\   ___) | | | | |_| |  _ <| |___ " << endl;
    cout << " |____/ \\___/ \\___/|_|\\_\\ |____/  |_|  \\___/|_| \\_\\_____|" << endl;
    cout << "                                                         " << RESET << endl;
}

void Display::printHeader(string title) {
    clearScreen();
    printLogo();
    cout << BLUE << "---------------------------------------------------------" << RESET << endl;
    cout << YELLOW << BOLD << "  >>> " << title << " <<<" << RESET << endl;
    cout << BLUE << "---------------------------------------------------------" << RESET << endl;
}

void Display::printMenu(const vector<string>& options) {
    for (size_t i = 0; i < options.size(); ++i) {
        cout << "  " << CYAN << "[" << (i + 1) << "]" << RESET << " " << options[i] << endl;
    }
    cout << BLUE << "---------------------------------------------------------" << RESET << endl;
    cout << "Seciminiz: ";
}

void Display::printSuccess(string msg) {
    cout << GREEN << "[BASARILI] " << msg << RESET << endl;
}

void Display::printError(string msg) {
    cout << RED << "[HATA] " << msg << RESET << endl;
}

void Display::printInfo(string msg) {
    cout << YELLOW << "[BILGI] " << msg << RESET << endl;
}