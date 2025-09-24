#include <iostream>

class Animal {
    public :
        long animalId;
        std::string animalName;

        virtual void bark(){
            std::cout << "bark bark" << std::endl;
        }
};

class Dog : public Animal {
    public :
        void bark() override {
            std::cout << "haw haw" << std::endl;
        }
};

void bark(Animal& animal){
    animal.bark();
}



int main(){
    Dog dog;
    dog.bark();     //haw haw

    bark(dog);      //haw haw



    return 0;
}