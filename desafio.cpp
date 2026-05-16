#include <iostream>

using namespace std;

int main()

{
    int opcao;
    cout << "1 - Calcular Bonificacao  2 - Sair " << endl;
        cin >> opcao;
        
    while (opcao != 2)
    {
        
        string nomeVendedor;
        int nivelVendedor = 0;
        float valorTotal;
        float bonificao;

        cout << "Digite seu nome: " << endl;
        cin >> nomeVendedor;

        cout << "Digite seu nivel: " << endl;
        cin >> nivelVendedor;

        cout << "Digite o valor total de vendas" << endl;
        cin >> valorTotal;

        if (nivelVendedor == 1)
        {
            if (valorTotal > 80000)
            {
                cout << "Promovido ao nivel 2" << endl;
            }
            else if (valorTotal > 50000)
            {
                bonificao = valorTotal * 0.35;
            }
            else if (valorTotal > 20000)
            {
                bonificao = valorTotal * 0.20;
            }
            else if (valorTotal > 5000)
            {
                cout << "Risco de Demissao" << endl;
            }
            else
            {
                cout << "Valor invalido" << endl;
            };
        }

        else if (nivelVendedor == 2)
        {
            if (valorTotal > 20000)
            {
                cout << "Promovido ao nivel 3" << endl;
            }
            else if (valorTotal > 120000)
            {
                bonificao = valorTotal * 0.4;
            }
            else if (valorTotal > 90000)
            {
                bonificao = valorTotal * 0.25;
            }
            else if (valorTotal < 50000)
            {
                cout << "Risco de virar nivel 1" << endl;
            }
            else
            {
                cout << "Valor invalido" << endl;
            }
        }

        else if (nivelVendedor == 3)
        {
            if (valorTotal > 500000)
            {
                cout << "Virou o dono da firma" << endl;
            }
            else if (valorTotal > 250000)
            {
                bonificao = valorTotal * 0.45;
            }
            else if (valorTotal > 210000)
            {
                bonificao = valorTotal * 0.3;
            }
            else if (valorTotal < 100000)
            {
                cout << "Risco de virar nivel 2" << endl;
            }
            else
            {
                cout << "Valor invalido" << endl;
            }
        }
        cout << nomeVendedor << "voce vendeu: " << valorTotal << " sua bonificacao ou promocao sera: " << bonificao << endl;
    }
    
 

    return 0;
}