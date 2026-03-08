#include <iostream>
#include "MyVector.h"

using namespace std;
int main() {
    cout << "Codice svolto da 1101000Chess ! (1101000 = 104 in binario)" << endl;

    Vector v;

    cout << "inserimento el\n";

    for (int i = 1; i <= 10; i++)
        v.Push(i * 67);

    cout << "v = " << v << endl;

    cout << "\nverifica copia\n";

    Vector copy(v);
    cout << "copy = " << copy << endl;

     cout << "\nverifica assegnazione\n";

    Vector ass;
    ass = v;

    cout << "assigned = " << ass << endl;

    cout << "\nverifica sort\n";

    v.Sort(true);
    cout << v << endl;

    cout << "\nverifica reverse\n";
    v.Reverse();
    cout << v << endl;
    cout << "\nverifica find\n";

    int index = v.Find(67*2);

    if (index != -1)
        cout << "67*2 trovato in posizione " << index << endl;
    else
        cout << "67*2 non trovato\n";

    cout << "\nverifica resize\n";

    v.Resize(15);
    cout << v << endl;

    cout << "\nverifica pop\n";

    v.Pop();
    cout << v << endl;

    cout << "\nverifica clear()\n";

    v.Clear();
    cout << "size = " << v.GetSize() << endl;

    return 0;
}