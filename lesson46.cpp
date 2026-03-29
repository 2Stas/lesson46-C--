#include <iostream>

using namespace std;


//class ICoffee {
//public:
//    virtual double get_cost() = 0;
//    virtual string get_description() = 0;
//    virtual ~ICoffee() = default;
//};
//
//class Coffee :public ICoffee {
//public:
//    double get_cost()override {
//        return 50.0;
//    }
//    string get_description()override
//    {
//        return "Coffee";
//    }
//};
//
//
//class ICoffeeDecorator : public ICoffee
//{
//public:
//    ICoffee* obj;
//
//public:
//    ICoffeeDecorator(ICoffee* ic) : obj(ic) {}
//
//    virtual ~ICoffeeDecorator() {
//        delete obj;
//    }
//};
//class Milk :public ICoffeeDecorator {
//public:
//    Milk(ICoffee* ic_o) : ICoffeeDecorator(ic_o) {}
//
//    double get_cost()override {
//        return obj->get_cost() + 5.5;
//    }
//    string get_description()override
//    {
//        return obj->get_description() + "Pluss milk ";
//    }
//};
//
//class Sugar :public ICoffeeDecorator {
//public:
//    Sugar(ICoffee* ic_o) : ICoffeeDecorator(ic_o) {}
//
//    double get_cost()override {
//        return obj->get_cost() + 10.5;
//    }
//    string get_description()override
//    {
//        return obj->get_description() + "Pluss Sugar ";
//    }
//};
//class Chocolate :public ICoffeeDecorator {
//public:
//    Chocolate(ICoffee* ic_o) : ICoffeeDecorator(ic_o) {}
//
//    double get_cost()override {
//        return obj->get_cost() + 15.5;
//    }
//    string get_description()override
//    {
//        return obj->get_description() + "Pluss Chocolate ";
//    }
//};

class IMessage {
    public:
    virtual string get_message() = 0;
	virtual ~IMessage() = default;
};

class Message : public IMessage {
    public:
    string get_message() override {
        return "Base message";
    }
};

class IMessageDecorator : public IMessage {
    public:
    IMessage* message;
    IMessageDecorator(IMessage* msg) : message(msg) {}
    virtual ~IMessageDecorator() {
        delete message;
    }
};
class SMessage : public IMessageDecorator {
    public:
    string message;
    SMessage(IMessage* msg) : IMessageDecorator(msg) {}
    string get_message() override {
        
        return message;
    }
};
class ImportantMessage : public IMessageDecorator {
    public:
    ImportantMessage(IMessage* msg) : IMessageDecorator(msg) {}
    string get_message() override {
        return "(Important) " + message->get_message();
    }
};

class SignedMessage : public IMessageDecorator {
    public:
    SignedMessage(IMessage* msg) : IMessageDecorator(msg) {}
    string get_message() override {
        return message->get_message() + " -- Admin";
    }
};


class UppercaseMessage : public IMessageDecorator {
    public:
    UppercaseMessage(IMessage* msg) : IMessageDecorator(msg) {}

    string get_message() override {
        string msg = message->get_message();
        
        for (char& c : msg) {
            c = toupper(c);
        }
        return msg;
    }
};

class ReplaceMessageWithStars : public IMessageDecorator {
    public:
    ReplaceMessageWithStars(IMessage* msg) : IMessageDecorator(msg) {}
    string get_message() override {
        string msg = message->get_message();
        for (char& c : msg) {
            if (isalpha(c)) {
                c = '*';
            }
        }
        return msg;
    }
};

class MessageInBrackets : public IMessageDecorator {
    public:
    MessageInBrackets(IMessage* msg) : IMessageDecorator(msg) {}
    string get_message() override {
        return "[" + message->get_message() + "]";
    }
};

//
//class CoffeeWithMilk: public Coffee
//{
//public:
//    double get_cost() {
//        return 55.0;
//    }
//    string get_description()
//    {
//        return "Coffee With Milk";
//    }
//};
//class CoffeeWithMilkAndWithSugar :public Coffee
//{
//public:
//    double get_cost() {
//        return 60.0;
//    }
//    string get_description()
//    {
//        return "Coffee With Milk and Sugar";
//    }
//};
//class CoffeeWithMilkAndWithSugarAndWithChocolate : public Coffee
//{
//public:
//    double get_cost() {
//        return 90.0;
//    }
//    string get_description()
//    {
//        return "Coffee With Milk and Sugar and Chocolate";
//    }
//};

int main()
{
    //Дефолтна кава
    //ICoffee* defaultCoffee = new Coffee();

    ////створити каву +молоко
    //ICoffee* defaultCoffee2 = new Milk(new Coffee());

    ////створити каву +молоко+цукок
    //ICoffee* defaultCoffee3 = new Sugar(new Milk(new Coffee()));

    ////створити каву +молоко+цукок + шоколад
    //ICoffee* defaultCoffee4 = new Sugar(new Milk(new Chocolate(new Coffee())));

    //cout << defaultCoffee4->get_description() << " " << defaultCoffee4->get_cost() << endl;

    //delete defaultCoffee;
    //delete defaultCoffee2; 
    //delete defaultCoffee3; 
    //delete defaultCoffee4;

    
	IMessage* msg = new MessageInBrackets(new ReplaceMessageWithStars(new UppercaseMessage(new ImportantMessage(new SignedMessage(new SMessage(new Message()))))));
	IMessage* msg2 = new MessageInBrackets(new UppercaseMessage(new ImportantMessage(new SignedMessage(new SMessage(new Message())))));
 
	cout << msg->get_message() << endl;
	cout << msg2->get_message() << endl;

	delete msg;
	delete msg2;


    //Coffee* obj1 = new Coffee();
    //Coffee* obj2 = new CoffeeWithMilk();
    //Coffee* obj3 = new CoffeeWithMilkAndWithSugar();
    //Coffee* obj4 = new CoffeeWithMilkAndWithSugarAndWithChocolate();

    //cout << obj1->get_cost() << " " << obj1->get_description() <<"\n"
    //     << obj2->get_cost() << " " << obj2->get_description() << "\n"
    //     << obj3->get_cost() << " " << obj3->get_description() << "\n"
    //     << obj4->get_cost() << " " << obj4->get_description() << endl;

    //delete obj1;
    //delete obj2;
    //delete obj3;
    //delete obj4;

    //return 0;
}