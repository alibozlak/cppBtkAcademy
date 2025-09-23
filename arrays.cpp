#include <iostream>

void write_to_console_each_element(int array[], int size){
    std::cout << array << std::endl;    //0xee02bffdb0
    for (int i = 0; i < size; i++){
        std::cout << array[i] << std::endl;
    }
}

int main(int argc, char const *argv[])
{
    // int[5] numberArray = {1,2,3,4,5};    //Error
    int numberArray[5] = {1001,1002,1003,1004,1005};
    
    std::cout << numberArray << std::endl;  //0xee02bffdb0

    std::cout << *numberArray << std::endl;     //1001
    std::cout << numberArray[0] << std::endl;   //1001

    std::cout << *(numberArray+1) << std::endl;     //1002
    std::cout << numberArray[1] << std::endl;       //1002
    printf("--------------\n");

    write_to_console_each_element(numberArray, std::size(numberArray));

    
    std::cout << "------------------" << std::endl;
    int* array = new int[5];
    for (int i = 0; i < 5; i++)
    {
        array[i] = (i*10);
    }
    for (int i = 0; i < 5; i++)
    {
        std::cout << array[i] << std::endl;
    }
    std::cout << "------" << std::endl;
    std::cout << *(array+4) << std::endl;   //40

    double array2[5] = {1.1, 2.2, 3.3, 4.4, 5.5};
    std::cout << sizeof(4.55) << std::endl;     //8
    std::cout << *(array2 + 4) << std::endl;    //5.5

    return 0;
}
