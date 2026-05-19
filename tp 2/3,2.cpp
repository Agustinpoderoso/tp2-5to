#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> v1;
    vector<int> v2;
    vector<int> fusion;

    v1.push_back(1);
    v1.push_back(3);
    v1.push_back(5);
    v1.push_back(7);

    v2.push_back(2);
    v2.push_back(4);
    v2.push_back(6);
    v2.push_back(8);

    int i = 0;
    int j = 0;

    while(i < v1.size() && j < v2.size())
    {
        if(v1[i] < v2[j])
        {
            fusion.push_back(v1[i]);
            i++;
        }
        else
        {
            fusion.push_back(v2[j]);
            j++;
        }
    }

    while(i < v1.size())
    {
        fusion.push_back(v1[i]);
        i++;
    }

    while(j < v2.size())
    {
        fusion.push_back(v2[j]);
        j++;
    }

    cout << "Vector fusionado: ";

    for(int k = 0; k < fusion.size(); k++)
    {
        cout << fusion[k] << " ";
    }

    return 0;
}
