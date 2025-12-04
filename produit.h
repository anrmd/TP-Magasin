#include <iostream>
#include <string>
using namespace std;

class Product{
    private:
        string title_;
        string description_;
        int quantity_;
        float price_;
        int productId_;
        int lastProductId_ = 0;
    public:
        Product();
        Product(string title, string description, int quantity, float price);
        Product(string title, int quantity, float price);

        string getTitle() {return title_;};
        string getDescritpion() {return description_;};
        int getQuantity() {return quantity_;};
        float getPrice() {return price_;};
        int getProductId(){return productId_;};
        int getLastProductId(){return lastProductId_;};
        void incrementLastProductId(){lastProductId_ ++;};
};