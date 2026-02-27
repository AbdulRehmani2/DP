#include <iostream>

class Beverage {
    public:
    virtual std::string getDescription(){return "";}
    virtual int getCost(){return 0;};
};

class Decaff : public Beverage {
    std::string getDescription(){
        return "Decaff";
    }

    int getCost(){
        return 5;
    }
};

class Espresso : public Beverage {
    std::string getDescription(){
        return "Espresso";
    }

    int getCost(){
        return 3;
    }
};

class CondimentDecorator : public Beverage {
    public:
    Beverage* beverage;

    CondimentDecorator(Beverage* beverage){
        this->beverage = beverage;
    }
};

class WhippedCream : public CondimentDecorator {
    public:
    std::string getDescription(){
        return beverage->getDescription() +  ", Decaff";
    }

    int getCost(){
        return beverage->getCost() + 5;
    }

    WhippedCream(Beverage* beverage): CondimentDecorator(beverage){};
};

class SoyMilk : public CondimentDecorator {
    public:
    std::string getDescription(){
        return beverage->getDescription() + ", Soy Milk";
    }

    int getCost(){
        return beverage->getCost() + 3;
    }

    SoyMilk(Beverage* beverage): CondimentDecorator(beverage){};
};

int main(){
    Beverage* myBeverage = new Espresso();
    myBeverage = new SoyMilk(myBeverage);
    myBeverage = new WhippedCream(myBeverage);
    std::cout << myBeverage->getDescription() << std::endl;
    std::cout << myBeverage->getCost() << std::endl;
    return 0;
}