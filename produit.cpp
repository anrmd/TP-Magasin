#include <iostream>
#include "produit.h"

Product::Product(string title, string description, int quantity, float price){
    title_ = title;
    description_ = description;
    quantity_ = quantity;
    price_ = price;
    productId_ = lastProductId_;
    incrementLastProductId();  
};

Product::Product(string title, int quantity, float price){
    title_ = title;
    quantity_ = quantity;
    price_ = price;
    productId_ = lastProductId_;
    incrementLastProductId();  
};