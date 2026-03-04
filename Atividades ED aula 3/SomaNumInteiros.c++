#include <iostream>
using namespace std;

int main(){
    
    int i, num, soma = 0;

    cout << "digite um número inteiro: ";
    cin >> num;

    while (i <= num)
    {
        soma = soma + i;
        i++;
        
    }

    cout << soma;

}