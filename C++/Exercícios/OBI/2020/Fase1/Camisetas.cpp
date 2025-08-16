#include <iostream>
using namespace std;

int main(void)
{

    int N, Contador_Pequenas=0, Contador_Medias=0, var, P, M, i;
    
    cin >> N;

    for (i=0; i<N; i++)
    {
        cin >> var;

        if(var == 1)
        {
            Contador_Pequenas++;
        }
        else
        {
            Contador_Medias++;
        }
    }

    cin >> P >> M;

    if (Contador_Medias <= M && Contador_Pequenas <= P)
    {
        cout << "S" << endl;
    }
    else
    {
        cout << "N" << endl;
    }

    return 0;
}