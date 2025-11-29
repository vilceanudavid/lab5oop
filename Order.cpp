#include "Order.h"
#include <iostream>
using namespace std;
void Order::addProduct(Product* p){ items.push_back(p); }
double Order::getTotal() const{ double s=0; for(auto p:items) s+=p->getPrice(); return s; }
vector<Product*> Order::search(string name) const{
    vector<Product*> f; for(auto p:items) if(p->getName()==name) f.push_back(p); return f;
}
void Order::display() const{
    cout<<"--- Order ---\n";
    for(auto p:items) p->display();
    cout<<"Total: "<<getTotal()<<" lei\n";
}
