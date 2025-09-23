#include <iostream>

class Product {
    private :
        int productId;
        std::string productCode;
        std::string productName;
        double productPrice;
        double lastProductInventoryDifference;
        std::string lastProductInventoryTime;   
        
    public : 
        Product(){
        }
        Product(int productId, std::string productCode, std::string productName, 
            double productPrice, double lastProductInventoryDifference, std::string lastProductInventoryTime){
                this->productId = productId;
                this->productCode = productCode;
                this->productName = productName;
                this->productPrice = productPrice;
                this->lastProductInventoryDifference = lastProductInventoryDifference;
                this->lastProductInventoryTime = lastProductInventoryTime;
        }

        /**
         * Destructor Method
         */
        ~Product(){
            std::cout << "Destructor called" << std::endl;
        }

        int getProductId(){
            return productId;
        }
        std::string getProductCode(){
            return productCode;
        }
        std::string getProductName(){
            return productName;
        }
        double getProductPrice(){
            return productPrice;
        }
        double getLastProductInventoryDifference(){
            return lastProductInventoryDifference;
        }
        std::string getLastProductInventoryTime(){
            return lastProductInventoryTime;
        }

        void setProductId(int productId){
            if (productId > 0)
            {
                this->productId = productId;
            }            
        }
        void setProductCode(std::string productCode){
            if (&productCode != nullptr && productCode.length() == 7){
                this->productCode = productCode;
            }
        }
            
};

int main(int argc, char const *argv[])
{
    Product mashroom1000435;    //In Stack Memory
    mashroom1000435.setProductCode("1000435");
    std::cout << mashroom1000435.getProductCode() << std::endl;

    // std::cout << mashroom1000435 << std::endl;    //Error
    std::cout << &mashroom1000435 << std::endl;    //0x8b3f1ff5e0

    Product* mashroom1000206 
        = new Product(1,"1000206","Mantar",59.90,-4,"2025-09-21");    //In Heap Memory
    std::cout << mashroom1000206 << std::endl;    //0x1b7f43613e0
    mashroom1000206->setProductId(2);
    std::cout << mashroom1000206->getProductId() << std::endl;

    mashroom1000206->~Product();

    return 0;
}
