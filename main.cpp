#include <iostream>
#include <string>
#include <cstdlib>

int main() {
    std::string urlWeb = "https://github.io";

    std::cout << "\n===================================================================\n";
    std::cout << "      __      \n";
    std::cout << "  ___( o)>    [ PROTOCOLO-0 :: INICIANDO ACCESO ]\n";
    std::cout << "  \\ <_. )     URL: " << urlWeb << "\n";
    std::cout << "   `---'      \n";
    std::cout << "===================================================================\n\n";

    std::string comando = "open " + urlWeb;
    system(comando.c_str());

    return 0;
}
