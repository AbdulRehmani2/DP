#include "Classes.cpp"
#include <iostream>

class ChatRoom : public Observable{
    std::string name;

    public:

    ChatRoom(std::string name){
        this->name = name;
    }

    void addNewChat(std::string chat){
        updateData(chat);
    }
};

class User: public Observer{
    std::string username;
    ChatRoom* room;

    public:

    User(ChatRoom* room, std::string name): Observer(room){
        username = name;
        this->room = room;
    }

    void joinChatRoom(ChatRoom* room){
        room->addObserver(this);
    }

    void leaveChatRoom(ChatRoom* room){
        room->removeObserver(this);
    }

    void update() {
        std::cout << username << " is receiving messages" << std::endl;
        Observer::update();
    }
};

int main(){

    ChatRoom* room = new ChatRoom("News");
    User* user1 = new User(room, "User1");
    User* user2 = new User(room, "User2");
    User* user3 = new User(room, "User3");

    user1->joinChatRoom(room);
    user2->joinChatRoom(room);
    user3->joinChatRoom(room);

    room->updateData("Hello, this is first message");
    
    user1->leaveChatRoom(room);
    
    room->updateData("Hello, this is the second message");
    return 0;
}