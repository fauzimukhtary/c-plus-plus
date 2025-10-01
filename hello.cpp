#include <iostream>

int main()
{
    double x,y;
    int input;
    
    std::cout << "Masukkan sebuah angka = ";
    std::cin >> x;
    std::cout << "Masukkan angka lain = ";
    std::cin >> y;

    std::cout << std::endl;
    std::cout << "Pilih salah satu di bawah ini:" << std::endl;
    std::cout << "1. Pertambahan (+)" << std::endl;
    std::cout << "2. Pengurangan (-)" << std::endl;
    std::cout << "3. Perkalian (*)" << std::endl;
    std::cout << "4. Pembagian (/)" << std::endl;
    std::cout << "Jawaban anda = ";
    std::cin >> input;
    std::cout << std::endl;
    
    switch (input) {
        case 1:
        std::cout << "Hasilnya adalah = " << x + y << std::endl;
        std::cout << std::endl;
        return 0;
        case 2:
        std::cout << "Hasilnya adalah = " << x - y << std::endl;
        std::cout << std::endl;
        return 0;
        case 3:
        std::cout << "Hasilnya adalah = " << x * y << std::endl;
        std::cout << std::endl;
        return 0;
        case 4:
        std::cout << "Hasilnya adalah = " << x / y << std::endl;
        std::cout << std::endl;
        return 0;
        default:
        std::cout << "Bukan pilihan valid!" << std::endl;
        std::cout << std::endl;
        return 0;
    }
}