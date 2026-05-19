#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<char> letras;

    letras.push_back('A');
    letras.push_back('B');
    letras.push_back('C');
    letras.push_back('D');
    letras.push_back('E');
    letras.push_back('F');
    letras.push_back('G');
    letras.push_back('H');

    int inicio = 0;
    int fin = letras.size() - 1;

    while(inicio < fin)
    {
        char aux = letras[inicio];
        letras[inicio] = letras[fin];
        letras[fin] = aux;

        inicio++;
        fin--;
    }

    for(int i = 0; i < letras.size(); i++)
    {
        cout << letras[i] << " ";
    }

    return 0;
}
