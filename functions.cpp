#include <iostream>

int sum(int number1, int number2){
    return number1 + number2;
}

int callbackFunction( int(*functionName)(int,int) ){
    return functionName(5,8);
}

using functionType = int(*)(int,int);

int callbackFunction2(functionType function){
    return function(5,8);
}

int main()
{
    printf("%i", sum(2,3));     //5

    int result = callbackFunction(sum);
    printf("\n%i",result);      //13

    int result2 = callbackFunction2(sum);
    printf("\n%i",result2);     //13

    return 0;
}
