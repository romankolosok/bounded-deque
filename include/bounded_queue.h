#ifndef CSC242_SP24_PROJECT1_BOUNDED_QUEUE_H
#define CSC242_SP24_PROJECT1_BOUNDED_QUEUE_H

template<typename Object>
class bounded_deque{
public:
    explicit bounded_deque(int n): capacity{n}, sz{0}, front{0} {
        buffer = new Object[capacity];
    }

    ~bounded_deque() {
        delete[] buffer;
    }

    bounded_deque(const bounded_deque& bd): capacity{bd.capacity}, sz{bd.sz}, front{bd.front} {
        buffer = new Object[capacity];
        for(int i = 0; i < capacity; ++i){
            buffer[i] = bd.buffer[i];
        }
    }

    bounded_deque(bounded_deque&& bd) noexcept : capacity{bd.capacity}, sz{bd.sz}, front{bd.front}, buffer{bd.buffer}{
        bd.buffer = nullptr;
        bd.sz = 0;
        bd.capacity = 0;
        bd.front = 0;
    }

    bounded_deque& operator=(bounded_deque && bd){
        buffer = bd.buffer;
        sz = bd.sz;
        capacity = bd.capacity;
        front = bd.front;

        bd.buffer = nullptr;
        bd.sz = 0;
        bd.capacity = 0;
        bd.front = 0;

        return *this;
    }

    bounded_deque& operator=(const bounded_deque& bd){
        bounded_deque copy = bd;
        std::swap(*this, copy);
        return *this;
    }



    int size() const{
        return sz;
    }

    bool empty() const {
        return sz == 0;
    }

    bool full() const {
        return sz == capacity;
    }

    void push_front(const Object& x){
        if(full())
            throw std::out_of_range("pushing in full deque");
        front = (front-sz+capacity)%capacity;
        buffer[front] = x;
        ++sz;
    }

    void push_back(const Object& x) {
        if(full())
            throw std::out_of_range("pushing in full deque");
        buffer[(front+sz)%capacity] = x;
        ++sz;

    }

    Object pop_back(){
        --sz;
        Object data = buffer[(front+sz)%capacity];
        return data;
    }

    Object pop_front(){
        Object data = buffer[front];
        front = (front+1)%capacity;
        return data;
    }

    int front_index(){
        return front;
    }


    Object& operator[](int index){
        return buffer[index];
    }

private:
    int sz;
    int front;
    int capacity;
    Object* buffer;

};

#endif //CSC242_SP24_PROJECT1_BOUNDED_QUEUE_H
