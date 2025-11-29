#include <iostream>
#include "Shoe.h"
#include "Toy.h"
#include "Department.h"
#include "Order.h"
using namespace std;
int main(){
    Department shoes, toys;
    shoes.addProduct(new Shoe("Nike Air",450));
    shoes.addProduct(new Shoe("Adidas Boost",500));
    toys.addProduct(new Toy("Lego City",300));
    toys.addProduct(new Toy("Puzzle",50));
    cout<<"### Shoes ###\n"; shoes.displayAll();
    cout<<"\n### Toys ###\n"; toys.displayAll();
    vector<Order> orders;
    Order o1; o1.addProduct(new Shoe("Nike Air",450)); o1.addProduct(new Toy("Puzzle",50)); orders.push_back(o1);
    Order o2; o2.addProduct(new Toy("Lego City",300)); orders.push_back(o2);
    cout<<"\n### Orders ###\n"; for(auto&o:orders) o.display();
    string searchName="Puzzle";
    cout<<"\nSearching for '"<<searchName<<"' in orders...\n";
    for(auto&o:orders){
        auto found=o.search(searchName);
        for(auto p:found){ cout<<"Found: "; p->display(); }
    }
    return 0;
}
