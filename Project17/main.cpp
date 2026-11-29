#include <iostream>
#include <vector>


using namespace std;

template<typename T>
class LIFO {
private:
    vector<T> x;
public:
    LIFO() {
    };
    void push(T y) {
        x.push_back(y);
    }
    T pop() {
        if (x.empty()) {
            throw "Can't remove from nothing";
        }
        else {
            T v = x.at(x.size() - 1);
            x.pop_back();
            cout << v << endl;
            return  v;
        }
    }
};
template<typename T>
class FIFO {
private:
    vector<T> x;
public:
    FIFO() {
    };
    void push(T y) {
        x.push_back(y);
    }
    T pop() {
        if (x.empty()) {
            throw "Can't remove from nothing";
        }
        else {
            T v = x.at(0);
            x.erase(x.begin());
            cout << v << endl;
            return  v;
        }
    }
};
template<typename T>
class Quack {
private:
    vector<T> x;
public:
    Quack() {
    };
    void push_back(T y) {
        x.push_back(y);
    }
    void push_front(T y) {
        x.insert(x.begin(), y);
    }
    T pop_front() {
        if (x.empty()) {
            throw "Can't remove from nothing";
        }
        else {
            T v = x.at(0);
            x.erase(x.begin());
            cout << v << endl;
            return  v;
        }
    }
    T pop_back() {
        if (x.empty()) {
            throw "Can't remove from nothing";
        }
        else {
            T v = x.at(x.size() - 1);
            x.pop_back();
            cout << v << endl;
            return  v;
        }
    }
};
int main() {
    {
        LIFO<int> x;
        x.push(1);
        x.push(2);
        x.push(3);
        x.pop();
        x.pop();
        x.pop();
        //x.pop(); Throws expection.
    }
    cout << " " << endl;
    {
        FIFO<int> x;
        x.push(1);
        x.push(2);
        x.push(3);
        x.pop();
        x.pop();
        x.pop();
        //x.pop(); Throws expection.
    }
    cout << " " << endl;
    {
        Quack<int> x;
        x.push_front(1);
        x.push_back(2);
        x.push_front(3);
        x.push_back(4);
        x.pop_back();
        x.pop_front();
        x.pop_back();
        x.pop_front();
    }
}
