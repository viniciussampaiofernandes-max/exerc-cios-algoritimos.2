#include <iostream>
#include <string>

using namespace std;

int main() {
    // Configura o prompt para aceitar acentos no Windows (opcional)
    setlocale(LC_ALL, "Portuguese");

    string palavra;

    cout << "Digite uma palavra: ";
    cin >> palavra;

    cout << "A palavra invertida e: ";
    
    // palavra.length() - 1 é a posição do último caractere
    // O laço vai voltando até a posição 0 (primeiro caractere)
    for (int i = palavra.length() - 1; i >= 0; i--) {
        cout << palavra[i];
    }

    cout << endl;

    return 0;
}
