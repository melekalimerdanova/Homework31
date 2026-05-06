#include <iostream>
#include "models.h"

using namespace std;

int main() {

    Deque<int, 5> q;

    q.push_front(7);
    q.push_rear(15);
    q.push_rear(28);

    cout << "Queue daxilindekiler: ";
    q.print();

    q.pop_rear();
    cout << "Son element silindikden sonra: ";
    q.print();

    q.push_front(3);
    cout << "Yeni element elave edildi: ";
    q.print();

    q.pop_front();
    cout << "Evvelden silindikden sonra: ";
    q.print();

    return 0;
}