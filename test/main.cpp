#include <vector>
#include <cassert>
#include "bounded_queue.h"

int count = 1;



template<typename T>
void deque_push(bounded_deque<T>& bd, const vector<T>& front = {}, const vector<T>& back = {},
                bool reset = true, bool reverse = false, bool verbose = true){
    cout << (verbose?"DEQUE PUSH #" + to_string(count) + " BEGIN: \n":"");
    if(verbose)
        bd.printDeque();
    cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
    cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
    if(!reverse){
        if(!front.empty()) {
            for (const auto& x: front) {
                cout << (verbose?"//Pushing " + to_string(x) + " to front\n":"");
                bd.push_front(x);
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
        if(!back.empty()) {
            for (const auto& x: back) {
                cout << (verbose?"//Pushing " + to_string(x) + " to back\n":"");
                bd.push_back(x);
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
    } else {
        if(!back.empty()) {
            for (const auto& x: back) {
                cout << (verbose?"//Pushing " + to_string(x) + " to back\n":"");
                bd.push_back(x);
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
        if(!front.empty()) {
            for (const auto& x: front) {
                cout << (verbose?"//Pushing " + to_string(x) + " to front\n":"");
                bd.push_front(x);
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
    }
    if(verbose)
        bd.printDeque();
    if(reset) {
        bd.reset();
    }
    cout << (verbose?"DEQUE PUSH #" + to_string(count++) + " END! \n----------------------------------\n":"");
}


template<typename T>
void deque_pop(bounded_deque<T>& bd, const int& front = 0, const int& back = 0,
               bool reset = false, bool reverse = false, bool verbose = true){
    cout << (verbose?"DEQUE POP #" + to_string(count) + " BEGIN: \n":"");
    if(verbose)
        bd.printDeque();
    cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
    cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
    if(!reverse){
        if(!!front) {
            for (int i = 0; i < front; ++i) {
                auto pop = bd.pop_front();
                cout << (verbose?"//Popping " + to_string(pop) + " from front\n":"");
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
        if(!!back) {
            for (int i = 0; i < back; ++i) {
                auto pop = bd.pop_back();
                cout << (verbose?"//Popping " + to_string(pop) + " from back\n":"");
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
    } else {
        if(!!back) {
            for (int i = 0; i < back; ++i) {
                auto pop = bd.pop_back();
                cout << (verbose?"//Popping " + to_string(pop) + " from back\n":"");
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
        if(!!front) {
            for (int i = 0; i < front; ++i) {
                auto pop = bd.pop_front();
                cout << (verbose?"//Popping " + to_string(pop) + " from front\n":"");
            }
            cout << (verbose?"<deque size: " + to_string(bd.size())  +">\n":"");
            cout << (verbose?"<front index: " + to_string(bd.front_index()) + ">\n":"");
        }
    }
    if(verbose)
        bd.printDeque();
    if(reset) {
        bd.reset();
    }
    cout << (verbose?"DEQUE POP #" + to_string(count++) + " END! \n----------------------------------\n":"");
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
    deque_push(bd,{1},{}, false, false, false);
    deque_pop(bd,0,1, true);
    //push 1 front + pop 1 front;
    deque_push(bd,{1},{}, false,false, false);
    deque_pop(bd,1,0, true);
    //push 1 back + pop 1 back
    deque_push(bd,{},{1}, false,false, false);
    deque_pop(bd,0,1, true);
    //push 1 back + pop 1 front
    deque_push(bd,{},{1}, false,false, false);
    deque_pop(bd,1,0, true);

    //scenario push front 3 + push back 2 -> pop_front all -> make same push = full() + front index == 0
    deque_push(bd, vector<int> {1,7,3}, vector<int> {5,9}, false,false);
    deque_pop(bd, 4, 0, false, false, false);
    deque_pop(bd, 1, 0, false, false, false);
    deque_push(bd, vector<int> {1,7,3}, vector<int> {5,9}, false);

    //scenario full deque pop 2 from both sides alternating pops and then push back 3 elements = size == 4 + front index == 2
    deque_pop(bd,1, 0, false, false, false);
    deque_pop(bd,0, 1, false, false, false);
    deque_pop(bd,1, 0, false, false, false);
    deque_pop(bd,0, 1, false, false, false);
    deque_push(bd, {},{99,88,77});

}
