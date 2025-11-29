#ifndef ORDER_H
#define ORDER_H
#include <vector>
#include <string>
#include "Product.h"
class Order {
private:
    std::vector<Product*> items;
public:
    void addProduct(Product* p);
    double getTotal() const;
    std::vector<Product*> search(std::string name) const;
    void display() const;
};
#endif
