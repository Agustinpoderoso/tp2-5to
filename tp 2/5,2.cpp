#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<double> precios;

    precios.push_back(1000);
    precios.push_back(2500);
    precios.push_back(3000);
    precios.push_back(1500);

    for(int i = 0; i < precios.size(); i++)
    {
        precios[i] = precios[i] * 0.90;
    }

    if(precios.empty())
    {
        cout << "El vector esta vacio";
    }
    else
    {
        cout << "Precios con descuento:" << endl;

        for(int i = 0; i < precios.size(); i++)
        {
            cout << precios[i] << endl;
        }
    }

    return 0;
}
