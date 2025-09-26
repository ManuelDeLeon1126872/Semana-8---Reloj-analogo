#include <iostream>
using namespace std;

int main()
{
    cout << "Las manecillas se solapan en los siguientes momentos:" << endl;


    for (int minuto_total = 1; minuto_total < 720; minuto_total++)
    {
        int pos_horaria_anterior = minuto_total - 1;
        int pos_minutero_anterior = ((minuto_total - 1) * 12) % 720;

        int pos_horaria_actual = minuto_total;
        int pos_minutero_actual = (minuto_total * 12) % 720;

        if (pos_minutero_anterior <= pos_horaria_anterior && pos_minutero_actual > pos_horaria_actual)
        {
            int hora = (minuto_total - 1) / 60;
            int minuto = (minuto_total - 1) % 60;

            if (hora == 0) {
                cout << "12:" << (minuto < 10 ? "0" : "") << minuto << endl;
            }
            else {
                cout << hora << ":" << (minuto < 10 ? "0" : "") << minuto << endl;
            }
        }
    }
    return 0;
}