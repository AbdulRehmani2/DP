#include "NavigatingStrategy.cpp"

class Navigator{
    INavigatingStrategy* ns;

    public:

    Navigator(INavigatingStrategy* navigatingStrategy){
        ns = navigatingStrategy;
    }

    void navigation(){
        ns->navigate();
    }
};

int main(){
    BusStrategy* busStrategy = new BusStrategy();
    WalkStrategy* walkStrategy = new WalkStrategy();
    Navigator* busNavigator = new Navigator(busStrategy);
    Navigator* walkNavigator = new Navigator(walkStrategy);

    busNavigator->navigation();
    walkNavigator->navigation();

    return 0;
}