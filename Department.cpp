#include "Department.h"
#include <algorithm>
#include <iostream>
using namespace std;
void Department::addProduct(Product* p){ products.push_back(p); }
void Department::addProducts(const vector<Product*>& list){ for(auto p:list) products.push_back(p); }
Product* Department::findProduct(string name){ for(auto p:products) if(p->getName()==name) return p; return nullptr; }
void Department::removeProduct(string name){
    products.erase(remove_if(products.begin(), products.end(),
        [&](Product* p){ return p->getName()==name; }), products.end());
}
vector<Product*> Department::getProductsSortedByName(){
    vector<Product*> s=products;
    sort(s.begin(),s.end(),[](Product*a,Product*b){return a->getName()<b->getName();});
    return s;
}
vector<Product*> Department::getProductsSortedByPrice(){
    vector<Product*> s=products;
    sort(s.begin(),s.end(),[](Product*a,Product*b){return a->getPrice()<b->getPrice();});
    return s;
}
void Department::displayAll(){ for(auto p:products) p->display(); }
