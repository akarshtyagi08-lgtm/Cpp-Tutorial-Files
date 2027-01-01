#include <iostream>
#include <cstring> // Required for std::strlen

int main() {
    // std::strlen finds the length of a string
    const char message1[] {"The sky is blue."};

    // Array decays into pointer when we use const char*
    const char* message2 {"The sky is blue."};

    std::cout << "message1: " << message1 << std::endl;

    // strlen ignores null character ('\0')
    std::cout << "strlen(message1): " << std::strlen(message1) << std::endl;

    // sizeof includes the null character
    std::cout << "sizeof(message1): " << sizeof(message1) << std::endl;

    // strlen still works with decayed arrays
    std::cout << "strlen(message2): " << std::strlen(message2) << std::endl;

    // Prints size of the pointer itself (usually 8 bytes on 64-bit systems)
    std::cout << "sizeof(message2): " << sizeof(message2) << std::endl;

    return 0;
}