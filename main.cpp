#include <iostream>
#include <string>
#include <cstdlib>

int main() {
    std::string url = "https://github.com/XddddY777293/Protocolo-0";

    std::cout << "\n===================================================================\n";
    std::cout << "      __      \n";
    std::cout << "  ___( o)>    Protocolo-0: Sistema en C++ activo\n";
    std::cout << "  \\ <_. )     URL: " << url << "\n";
    std::cout << "   `---'      \n";
    std::cout << "===================================================================\n\n";

    std::string comando = "open " + url;
    system(comando.c_str());

    return 0;
}
