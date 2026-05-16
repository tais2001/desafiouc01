#include <iostream>

using namespace std;

int main() {
    // Estruturas de repeticao
    // -- Repetir acoes

    // Sintaxe - Como se escreve
    // 1.While - Enquanto
    // Enquanto algo for verdade ele repete
    int senha = 0;
    cout << "Digite a senha: ";
    cin >> senha;

    // Enquanto ele nao acertar a senha, ele nao passa (uma acao se repete)
    while(senha != 1234) {
        cout << "Senha incorreta! Tente novamente";
        cin >> senha;

    }

    // While - Pergunta primeiro, repete depois
    // Do While - Repete primeiro, pergunta depois

    // 2. Do...While - Faca Enquanto
    // Opcoes - Fazer algo e sair

    
    int opcao;
        cout << "1 - Pesquisar Produto, 2 - Sair";
        cin >> opcao;

     while (opcao != 2) {
        cout << "1 - Pesquisar Produto, 2 - Sair";
        cin >> opcao;
    }


    // do {
    //     cout << "1 - Pesquisar Produto, 2 - Sair";
    //     cin >> opcao;

    // } while(opcao != 2);

    // 3. FOR - PARA
    // Executa um numero limitado de vezes
    // Esquerda -> Cria uma variavel (i comeca em 0)
    // Meio -> Qual a condicao para continuar
    // Direito -> O que acontece quando termina de repetir
    // Acumulador 
    // i = i + 1 
    // i++
    // i = i - 1 
    // i--
    for (int i = 0; i < 10; i++)
    {
        cout << i << endl;
    }
    


    return 0;
}

