// C-style strings are char arrays terminated by '\0'. The <cstring> functions
// all rely on that terminator, and none of them check buffer sizes.
#include <cstring>
#include <iostream>

int main() {
    char greeting[] = "Hello";   // 6 chars: 'H' 'e' 'l' 'l' 'o' '\0'
    std::cout << "sizeof = " << sizeof(greeting) << ", strlen = " << std::strlen(greeting) << '\n';

    char buffer[32];
    std::strcpy(buffer, greeting);          // copy
    std::strcat(buffer, ", world");         // append
    std::cout << "buffer: " << buffer << '\n';

    // strcmp returns <0, 0 or >0, like a dictionary comparison.
    std::cout << "strcmp(\"apple\", \"banana\") = "
              << (std::strcmp("apple", "banana") < 0 ? "negative" : "non-negative") << '\n';

    const char* found = std::strchr(buffer, 'w');
    if (found)
        std::cout << "'w' found at index " << (found - buffer) << '\n';

    // Walking the string by hand until the terminator.
    int length = 0;
    while (greeting[length] != '\0')
        ++length;
    std::cout << "manual length = " << length << '\n';
    return 0;
}
