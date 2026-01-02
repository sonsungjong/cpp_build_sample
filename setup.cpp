/*
    sudo apt update
    sudo apt install build-essential gdb git
    sudo apt install cmake
    sudo apt install libboost-all-dev
    sudo apt install clang
    C/C++, C/C++ Extension Pack, CMake Tools 확장 설치

    g++ --version
    gdb --version

*/
#include <iostream>

int main()
{
    int num = 0;
    printf("Hello, Boost C++%d\n", ++num);
    printf("Hello, Boost C++%d\n", ++num);
    printf("Hello, Boost C++%d\n", ++num);
    return 0;
}