#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main () {

    cout << "************************************** " << endl;
    cout << "* Bem-vindos ao jogo da adivinhação! * " << endl;
    cout << "**************************************" << endl;


    cout << "Qual é o nivel de dificuldade? " << endl; 
    cout << "F - Fácil, M - Médio, D - Difícil" << endl;
    char dificuldade;
    cin >> dificuldade;

    int numeroo_de_tentativas;

    if (dificuldade == 'F') {
        numeroo_de_tentativas = 15;  
    } else if (dificuldade == 'M') {
        numeroo_de_tentativas = 10;  
    } else {
        numeroo_de_tentativas = 5;  
    }

    srand(time(NULL));
    const int NUMERO_SECRETO = rand() % 100 + 1;


    bool nao_acertou = true;
    int tentativas = 0;

    double pontuacao = 1000.0;
    
    
    for (tentativas  = 1; tentativas <= numeroo_de_tentativas; tentativas++) {
    int chute;
    cout << "Tentativa " << tentativas << endl;

    cout << "Qual é o seu chute? ";

    cin >> chute;

    double pontos_perdidos = abs(chute - NUMERO_SECRETO) / 2.0;


    cout << "O número chutado foi " << chute << "." << endl;

    bool acertou = chute == NUMERO_SECRETO;
    bool maior = chute > NUMERO_SECRETO;

    pontuacao = pontuacao - pontos_perdidos;
    

    if ( acertou) {
        cout << "Parabéns! Você acertou o número secreto!" << endl;
        nao_acertou = false;
        break;
    } else if ( maior) {
        cout << "Seu chute foi  maior que o número secreto!" << endl;
    } else {
        cout << "Seu chute foi menor que o número secreto!" << endl;
    }
    }
    
    
    cout << "Fim de jogo!" << endl;
    if (nao_acertou) {
        cout << "Você perdeu! Tente novamente!" << endl;
    } else {
        cout << "Você acertou o número secreto em " << tentativas << " tentativas!" << endl;
        cout.precision(2);
    cout << fixed;
    cout << "Sua pontuação foi de " << pontuacao << " pontos!" << endl;
    }
    return 0;
}