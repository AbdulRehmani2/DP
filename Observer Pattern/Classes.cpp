#include <iostream>
#include <vector>
#include "IObservable.h"
#include "IObserver.h"

class Observable : public IObservable{

    std::vector<std::string> data;
    std::vector<IObserver*> observers;

    public:
        void addObserver(IObserver* observer){
            observers.push_back(observer);
        }

        void removeObserver(IObserver* observer){
            if(observers.empty()) {
                std::cout << "No observers found" << std::endl;
                return;
            }
            else {
                for (int i = 0; i < observers.size(); i++)
                {
                    if(observers[i] == observer)
                    {
                        observers.erase(observers.begin() + i);
                        return;
                    }
                }
                std::cout << "Invalid Observer" << std::endl;
            }
        }

        void notify() override{
            for(auto observer : observers){
                observer->update();
            }
        };

        void getState(){
            for(std::string d : data){
                std::cout << d << std::endl;
            }
        };

        void updateData(std::string newData){
            data.push_back(newData);
            notify();
        }
};

class Observer : public IObserver{
    Observable* observable;
    
    public:

    Observer(Observable* Ob){
        observable = Ob;
    }

    void update(){
        observable->getState();
    };
};