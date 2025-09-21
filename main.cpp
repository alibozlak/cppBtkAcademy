#include <iostream>

void sayHello();

int main(){
    printf("ali ihsan bozlak \n2");
    int val = 125;
    printf("\n%i*%i, %c",val, val*2, val);

    // unsigned char variable = 265;
    // printf("\n%i",variable);

    char letterA = 'a';
    printf("\n%c : %i", letterA, letterA);  //a : 97
    
    char remainder = val % letterA;
    printf("\n%i", remainder);  //28

    bool isActive = true;

    if (letterA)
    {
        printf("\ncondition is 'a'");
    }   //condition is 'a'

    if (0)
    {
        printf("\ncondition is 0");
    }   

    auto variable2 = 1.35;
    auto variable3 = 1.35f;

    const double pi = 3.14;
    // pi = 4.12;

    int number1 = 45;
    float number2 = (float) number1;
    printf("\n%f", number2);    //45.000000

    double number3 = 56.88;
    int number4 = (int) number3;
    printf("\n%i", number4);    //56

    unsigned char number5 = -12;
    printf("\n%i", number5);    //244
    number5 = 126;
    printf("\n%i", number5);    //126
    printf("\n%i", sizeof(number5));    //1
    printf("\n%i", sizeof(number1));    //4

    printf("\n%p", &number5);   //000000433b1ff8ff

    unsigned char* pointerOfNumber5 = &number5;
    printf("\n%p", pointerOfNumber5);   //000000433b1ff8ff
    printf("\n%i", sizeof(pointerOfNumber5));   //8
    printf("\n%i", *pointerOfNumber5);  //126
    sayHello();     //Hello C++ learner  
    
    return 0;
    //program finished

    printf("\nsome text after return statement");
}

void sayHello(){
    printf("Hello C++ learner\n");
}