#include <iostream>

#include "bounded_queue.h"

using namespace std;

int main() {
    bounded_deque<int> bd(9);

    bd.push_front(5);
    for(int i = 0; i < 9; ++i){
        cout << bd[i] << " ";
    }
    cout << endl << "front: " << bd.front_index() << endl;
    bd.push_front(54);
    for(int i = 0; i < 9; ++i){
        cout << bd[i] << " ";
    }
    cout << endl << "front: " << bd.front_index() << endl;
    bd.push_back(5600);

    for(int i = 0; i < 9; ++i){
        cout << bd[i] << " ";
    }
    cout << endl << "front: " << bd.front_index() << endl << endl;

    cout << "pop_back: " << bd.pop_back() << endl;
    for(int i = 0; i < 9; ++i){
        cout << bd[i] << " ";
    }
    cout << endl << "front: " << bd.front_index() << endl;

    cout << "pop_front: " << bd.pop_front() << endl;
    for(int i = 0; i < 9; ++i){
        cout << bd[i] << " ";
    }
    cout << endl << "front: " << bd.front_index() << endl;

}
