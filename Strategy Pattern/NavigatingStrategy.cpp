#include <iostream>

class INavigatingStrategy{
    public:
    void virtual navigate() = 0;
};

class BusStrategy : public INavigatingStrategy {
    void navigate(){
        std::cout << "Travelling by bus" << std::endl;
    }
};

class WalkStrategy : public INavigatingStrategy {
    void navigate(){
        std::cout << "Travelling by walking" << std::endl;
    }
};

class BikeStrategy : public INavigatingStrategy {
    void navigate(){
        std::cout << "Travelling by bike" << std::endl;
    }
};