#include <iostream>

class Product {
    public :
        int productId;
        double productPrice;
        unsigned char tax;
        std::string productName;
};

class ProductWithLastInventoryDifference : public Product {
    public :
        double lastProductInventoryDifference;
};


class ProductService {
    public : 
        bool addProduct(Product product){
            std::cout << product.productName + " added from ProductService" << std::endl;
            return true;
        }

};

class ProductManager : public ProductService {
    public :
        bool updateProduct(Product product){
            std::cout << product.productName + " added from ProductManager" << std::endl;
            return true;
        }

        bool addProduct(Product product) {
            std::cout << product.productName + " added from ProductManager" << std::endl;
            return true;
        }
};

void doSomethingWithPointer(Product* product){
    std::cout << product->productName + " doSomethingWithPointer" << std::endl;
}

void doSomethingWithRefrence(Product& product){
    std::cout << product.productName + " doSomethingWithRefrence" << std::endl;
}

void doSomething(Product product){
    std::cout << product.productName + " doSomething" << std::endl;
}



int main(){
    Product mashroom1000435;
    mashroom1000435.productName = "Mantar";

    //Interitance :
    ProductManager productManager;
    productManager.addProduct(mashroom1000435);
    productManager.updateProduct(mashroom1000435);

    //Pointer and Refrence :
    doSomethingWithPointer(&mashroom1000435);
    doSomethingWithRefrence(mashroom1000435);
    doSomething(mashroom1000435);


    // std::cout << mashroom1000435 << std::endl;   //ERROR
    Product* mashroom1000435Pointer = &mashroom1000435;
    std::cout << mashroom1000435Pointer << std::endl;
    std::cout << mashroom1000435Pointer->productName << std::endl;

    Product& mashroom1000435Refrence = mashroom1000435;
    std::cout << mashroom1000435Refrence.productName << std::endl;

    //Class Pointer and Refrence : 
    // double priceOfMashroom1000435 = *(mashroom1000435Pointer + 1);   //ERROR
    mashroom1000435Pointer->productPrice = 59.90;
    std::cout << mashroom1000435Pointer->productPrice << std::endl;

    mashroom1000435Refrence.productPrice = 60.00;
    std::cout << mashroom1000435Refrence.productPrice << std::endl;

    printf("----------------\n");
    ProductService productService = productManager;
    productService.addProduct(mashroom1000435);     //Mantar added from ProductService  //Polymorphism ?
    
    printf("----------------\n");
    int number1 = 245;
    int& number2 = number1;
    std::cout << number2 << std::endl;  //245
    number1 = 1356;
    std::cout << number2 << std::endl;  //1356
    number2 = 366;
    std::cout << number1 << std::endl;  //366

    int* pointerOfNumber1 = &number1;
    int* pointerOfNumber2 = &number2;

    std::cout << pointerOfNumber1 << std::endl;     //0x3e1dff6f8
    std::cout << pointerOfNumber2 << std::endl;     //0x3e1dff6f8






    



    return 0;
}