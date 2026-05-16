#include <iostream>


using namespace std;

int main () {

// 1. **Contagem simples:** Imprima os números de 1 a 20.

//     int i = 0;

//    for (int i = 0; i <= 20; i++)
//    {
//     cout << i << endl;    
//    }

// 2. **Contagem regressiva:** Imprima os números de 10 até 1, em ordem decrescente.

//     int i = 10;

//    for (int i = 10; i >= 1; i--)
//    {
//     cout << i << endl;    
//    }

// 3. **Tabuada:** Leia um número e imprima sua tabuada (do 1 ao 10).   


//     int tabuada;
//     cout << "Digite um numero:" << endl;
//     cin >> tabuada;

//    for (int i = 1; i <= 10; i++)
//    {
//     cout <<  tabuada*i << endl;    
//    }

//     return 0;
// }

   // 4. **Repetição de mensagem:** Pergunte ao usuário quantas vezes ele quer ver a mensagem "Estou aprendendo C++!" e imprima essa quantidade de vezes.

   
//     int i = 0;
//     int mensagem;
//     cout << "Quantas vezes imprimir a mensagem: Estou aprendendo C++!" << endl;
//     cin >> mensagem;


//    for (int i = 1; i <= mensagem; i++)
//    {
//     cout <<  "Estou aprendendo C++!" << endl;    
//    }

// Soma de 1 a N: Leia um número N e calcule a soma de todos os números de 1 até N.

    int i = 0;
    int N;
    cout << "Digite um numero: " << endl;
    cin >> N;


   for (int i = 1; i <= N; i++)
   {
    cout <<  i + N << endl;    
   }


    return 0;
}

