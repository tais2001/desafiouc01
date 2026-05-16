#include <iostream>

using namespace std;

int main() {
    // Variaveis 
    // <TIPO> NOME
    int idade = 18;
    string nome;

    idade = 23;

    // Constantes
    const int MAIORIDADE = 18;

    // Leitura e escrita de dados (Console)
    // Ler Dados - Receber uma informacao do usuario
    //cin - Console In
    cin >> nome;
    // getline(cin, nome) // Para ler linha inteira mas para nao dar erro colocar 2x\n

    // Escrever Dados - Mostrar algo no Console
    // cout - Console Out
    // endl - End Line
    // Concatenar - Juntar textos
    cout << "O seu nome é: " << nome << ", seja bem vindo!" << endl;

    // Condicionais (if/else) - se/senao
    // Invalida, crianca, adolescente, adulto
    int idade;

    cout << "Digite sua idade: " << endl;
    cin >> idade;

    if (idade < 0) {
        cout << "Idade inválida" << endl;
    }
    else if (idade < 12) {
        cout << "É criança" << endl;
    }
    else if (idade < MAIORIDADE) {
        cout << "É adolescente" << endl;
    }
    else {
        cout << "É adulto" << endl;
    }

    //Leia um número inteiro e informe se ele é positivo, negativo ou zero.

    int numero;

    cout << "Digite um numero inteiro: " << endl;
    cin >> numero;

    
    if (numero > 0) {
        cout << "É positivo" << endl;
    }
    else if (numero < 0) {
        cout << "É negativo" << endl;
    } 
    else {
        cout << "É zero" << endl;
    }

    // Leia a nota de um aluno (de 0 a 10) e informe o conceito:
    // **A** se a nota for maior ou igual a 9.
    // **B** se a nota for maior ou igual a 7 e menor que 9.
    // **C** se a nota for maior ou igual a 5 e menor que 7.
    // **D** se a nota for menor que 5.

    float nota;

    cout << "Digite a nota: "  << endl;
    cin >> nota;


    if (nota >= 9) {
        cout << "A" << endl;
        }
        else if (nota >= 7 && nota < 9) {
            cout << "B" << endl;
        }
        else if (nota >= 5 && nota < 7) {
            cout << "C" << endl;
        }
        else {
        cout << "D" << endl;
        }


    

    return 0;
}