#ifndef DEPARTMENT_H
#define DEPARTMENT_H
#include <vector>
#include "Product.h"
class Department {
private:
    std::vector<Product*> products;
public:
    void addProduct(Product* p);
    void addProducts(const std::vector<Product*>& list);
    Product* findProduct(std::string name);
    void removeProduct(std::string name);
    std::vector<Product*> getProductsSortedByName();
    std::vector<Product*> getProductsSortedByPrice();
    void displayAll();
};
#endif
