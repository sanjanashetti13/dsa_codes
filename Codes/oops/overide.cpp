#include <iostream>
using namespace std;

class animal{
    public:
        virtual void sound(){
        cout << "animal" <<endl;
    }
};

class dog : public animal{
    public:
    void sound() override{
        cout << "bow bow"<<endl;
    }
};

class cat : public animal{
    public:
    void sound(){
        cout << "meow"<<endl;
    }
};



int main(){
    dog d;
    d.sound();
    animal* a = new dog();
    a -> sound();
}

