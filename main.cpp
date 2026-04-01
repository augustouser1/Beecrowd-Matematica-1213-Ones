#include <iostream>

using namespace std;

int main() {
    int n;

    // O while(cin >> n) permite que o código leia vários números até o fim do arquivo (EOF)
    while (cin >> n) {

        // Iniciamos o resto com o primeiro dígito "1" e aplicamos o módulo n
        // O contador começa em 1 pois já temos o primeiro dígito
        int resto = 1 % n;
        int contador_de_digitos = 1;

        // Enquanto o resto não for zero, continuamos adicionando dígitos 1
        while (resto != 0) {
            // Evoluímos o número: (Número anterior * 10) + 1
            // Aplicamos o módulo n em cada passo para evitar que o número cresça demais
            resto = (resto * 10 + 1) % n;
            contador_de_digitos++;
        }

        // Quando o resto chega a 0, o contador terá o número exato de dígitos
        cout << contador_de_digitos << endl;
    }

    return 0;
}
