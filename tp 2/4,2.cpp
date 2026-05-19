#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v1;
    vector<int> v2;
    vector<int> interseccion;

    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);
    v1.push_back(4);
    v1.push_back(5);

    v2.push_back(3);
    v2.push_back(4);
    v2.push_back(5);
    v2.push_back(6);
    v2.push_back(7);

    for(int i = 0; i < v1.size(); i++)
    {
        for(int j = 0; j < v2.size(); j++)
        {
            if(v1[i] == v2[j])
            {
                interseccion.push_back(v1[i]);
            }
        }
    }

    cout << "Interseccion: ";

    for(int i = 0; i < interseccion.size(); i++)
    {
        cout << interseccion[i] << " ";
    }

    return 0;
}
