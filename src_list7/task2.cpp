#include <print>
#include <string>

std::string hex(int n) {
    // Obsługa liczb ujemnych (np. -33 -> -0x21)
    if (n < 0) {
        return "-" + hex(-n);
    }

    const std::string cyfry = "0123456789ABCDEF";

    // 1. WARUNEK STOPU: liczba jednocyfrowa w systemie szesnastkowym (0-15)
    if (n < 16) {
        return std::string("0x") + cyfry[n];
    }

    // 2. KROK REKURENCYJNY: najpierw starsze cyfry (z prefixem 0x), na końcu aktualna reszta
    return hex(n / 16) + cyfry[n % 16];
}   

int main()
{
    std::println("{}",hex(15));
}