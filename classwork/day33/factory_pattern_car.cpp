#include<memory>
#include<iostream>
using namespace std;


class car {

    public :

        virtual void manufacture() = 0;
        virtual ~car() {}

};

//product 1

class Sedan : public car{

    public :
        void manufacture() override
        {
            cout<<"Manufacturing sedan car.."<<endl;

        }
};

//product 2

class suv : public car{
    public :
        void manufacture() override{
            cout<<"Manufacturing suv car.."<<endl;

        }
};


//product 3

class hatchback : public car{
    public:
        void manufacture() override{
            cout<<"Manufacturing hatchback car.."<<endl;

        }
};

class CarFactory{

    public :

        static unique_ptr<car> createCar(const string &type){
            if(type== "Sedan")
            {
                return make_unique<Sedan>();

            }
            else if(type == "suv"){
                return make_unique<suv>();


            }
            else if(type == "hatchback"){
                return make_unique<hatchback>();


            }else{
                return nullptr;

            }
        }
};

int main(){

    string choice ;

    cout << " enter the car type (sedan/suv/hatchback):";
    cin>>choice;

      unique_ptr<car> car = CarFactory::createCar(choice);

    if (car)
    {
        car->manufacture();
    }
    else
    {
        cout << "Invalid Car Type!" << endl;
    }

    return 0;
}
