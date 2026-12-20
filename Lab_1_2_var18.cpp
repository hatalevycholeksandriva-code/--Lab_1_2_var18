#include <iostream>
#include <bitset>
#include <string>

using namespace std;

// Виводить число в двійковому вигляді (8 біт)
void PrintBinary(int num, const string& label)
{
    cout << label << ": " << bitset<8>(num) << " (" << num << ")" << endl;
}

int main()
{
    int day, month, yearLast;
    cout << "День народження: "; cin >> day;
    cout << "Місяць народження: "; cin >> month;
    cout << "Остання цифра року народження: "; cin >> yearLast;

    int A = day + month + yearLast;
    int B = 18 + 20 + 23; // варіант 18 + 20 + останні дві цифри року прийому (2023)

    cout << "\nA = " << A << ", B = " << B << "\n\n";

    PrintBinary(A, "A");
    PrintBinary(B, "B");
    cout << endl;

    PrintBinary(A & B, "A & B");
    PrintBinary(A | B, "A | B");
    PrintBinary(A ^ B, "A ^ B");
    PrintBinary(~A & 0xFF, "~A");
    PrintBinary(~B & 0xFF, "~B");
    PrintBinary((A << 1) & 0xFF, "A << 1");
    PrintBinary((B << 1) & 0xFF, "B << 1");
    PrintBinary(A >> 1, "A >> 1");
    PrintBinary(B >> 1, "B >> 1");

    return 0;
}
