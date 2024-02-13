#include <vector>
#include <cassert>
#include "bounded_queue.h"

int count = 1;



template<typename T>
void deque_push(bounded_deque<T>& bd, const vector<T>& front = {}, const vector<T>& back = {}, bool reset = true, bool reverse = false){
    cout << "DEQUE PUSH #" << (count) << " BEGIN: \n";
    bd.printDeque();
    cout << "<deque size: " << bd.size() << ">\n";
    cout << "<front index: " << bd.front_index() << ">\n";
    if(!reverse){
        if(!front.empty()) {
            for (const auto& x: front) {
                cout << "//Pushing " << x << " to front" << endl;
                bd.push_front(x);
            }
            cout << "<deque size: " << bd.size() << ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
        if(!back.empty()) {
            for (const auto& x: back) {
                cout << "//Pushing " << x << " to back" << endl;
                bd.push_back(x);
            }
            cout << "<deque size: " << bd.size() << ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
    } else {
        if(!back.empty()) {
            for (const auto& x: back) {
                cout << "//Pushing " << x << " to back" << endl;
                bd.push_back(x);
            }
            cout << "<deque size: " << bd.size() << ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
        if(!front.empty()) {
            for (const auto& x: front) {
                cout << "//Pushing " << x << " to front" << endl;
                bd.push_front(x);
            }
            cout << "<deque size: " + std::to_string(bd.size()) + ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
    }
    bd.printDeque();
    if(reset) {
        bd.reset();
    }
    cout << "DEQUE PUSH #" << (count++) << " END! \n----------------------------------\n";
}


template<typename T>
void deque_pop(bounded_deque<T>& bd, const int& front = 0, const int& back = 0, bool reset = false, bool reverse = false){
    cout << "DEQUE POP #" << (count) << " BEGIN: \n";
    bd.printDeque();
    cout << "<deque size: " << bd.size() << ">\n";
    cout << "<front index: " << bd.front_index() << ">\n";
    if(!reverse){
        if(!!front) {
            for (int i = 0; i < front; ++i) {
                cout << "//Popping " << bd.pop_front() << " from front" << endl;
            }
            cout << "<deque size: " << bd.size() << ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
        if(!!back) {
            for (int i = 0; i < back; ++i) {
                cout << "//Popping " << bd.pop_back() << " from back" << endl;
            }
            cout << "<deque size: " << bd.size() << ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
    } else {
        if(!!back) {
            for (int i = 0; i < back; ++i) {
                cout << "//Popping " << bd.pop_back() << " from back" << endl;
            }
            cout << "<deque size: " << bd.size() << ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
        if(!!front) {
            for (int i = 0; i < front; ++i) {
                cout << "//Popping " << bd.pop_front() << " from front" << endl;
            }
            cout << "<deque size: " << bd.size() << ">\n";
            cout << "<front index: " << bd.front_index() << ">\n";
        }
    }
    bd.printDeque();
    if(reset) {
        bd.reset();
    }
    cout << "DEQUE POP #" << (count++) << " END! \n----------------------------------\n";
}

int main() {
    bounded_deque<int> bd(5);
    assert(bd.empty());

    //insert from both sides
    deque_push(bd, vector<int> {1,7,3}, vector<int> {5,9});
    //insert capacity-1 front and last back
    deque_push(bd, vector<int> {1,7,88, 22}, vector<int> {9});
    //insert capacity-1 back and last front
    deque_push(bd, vector<int> {194}, vector<int> {5,9,44,12}, true, true);
    //insert from front only
    deque_push(bd, vector<int> {10,75,32,87,34});
    //insert from back only
    deque_push(bd, {}, vector<int> {10,75,32,87,34}, false);
    //delete 2 from front
    deque_pop(bd,2);
    //delete remaining 3 elements from back
    deque_pop(bd, 0,3,true);
    //push 1 front + pop 1 back;
    deque_push(bd,{1},{}, false);
    deque_pop(bd,0,1, true);
    //push 1 front + pop 1 front;
    deque_push(bd,{1},{}, false);
    deque_pop(bd,1,0, true);
    //push 1 back + pop 1 back
    deque_push(bd,{},{1}, false);
    deque_pop(bd,0,1, true);
    //push 1 back + pop 1 front
    deque_push(bd,{},{1}, false);
    deque_pop(bd,1,0, true);
    //all push front + pop 3 front pop 2 back
    deque_push(bd, vector<int> {1,7,3}, vector<int> {5,9}, false);
    deque_pop(bd, 3,2);
    //all push back + pop 3 front pop 2 back



}
