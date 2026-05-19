#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> numeros;
    vector<int> unicos;

    int num;

    cout << "Ingrese numeros (0 para terminar): ";

    do
    {
        cin >> num;

        if(num != 0)
        {
            numeros.push_back(num);
        }

    } while(num != 0);

    for(int i = 0; i < numeros.size(); i++)
    {
        bool repetido = false;

        for(int j = 0; j < unicos.size(); j++)
        {
            if(numeros[i] == unicos[j])
            {
                repetido = true;
            }
        }

        if(repetido == false)
        {
            unicos.push_back(numeros[i]);
        }
    }

    cout << "Numeros unicos: ";

    for(int i = 0; i < unicos.size(); i++)
    {
        cout << unicos[i] << " ";
    }

    return 0;
}
