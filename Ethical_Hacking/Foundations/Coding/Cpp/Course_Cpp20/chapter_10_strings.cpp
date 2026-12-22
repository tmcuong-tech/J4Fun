#include <cctype>
#include <cstring>
#include <iostream>
#include <string>
#include <string_view>

int main() {
    char text[]{'c', 'o', 'd', 'e', '\0'};
    std::cout << "C string length = " << std::strlen(text) << '\n';
    for (char& ch : text) {
        if (ch == '\0') break;
        ch = static_cast<char>(std::toupper(static_cast<unsigned char>(ch)));
    }
    std::cout << "upper = " << text << '\n';

    char destination[32] = "C";
    const char suffix[] = "+ programming";
    std::strcat(destination, suffix); // capacity đủ cho ký tự kết thúc '\0'
    std::cout << "concatenated = " << destination << '\n';
    char copied[32];
    std::strcpy(copied, destination); // chỉ an toàn vì copied đủ lớn ở ví dụ này
    std::cout << "copied = " << copied << '\n';

    std::string language = "C++";
    language += "20";
    language.push_back('!');
    std::cout << language << ", size=" << language.size() << '\n';
    std::cout << "substring=" << language.substr(0, 3) << '\n';

    std::string_view view = language; // non-owning: language phải còn sống
    std::cout << "view=" << view << '\n';
}
