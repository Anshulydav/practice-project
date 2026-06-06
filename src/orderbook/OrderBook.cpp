#include "OrderBook.h"
#include <climits>
#include <iostream>
void OrderBook::addOrder (Order order) {
    if (order.side == Side::BID) {
        bid[order.price].push(order);
    }
    else {
        ask[order.price].push(order);
    }
} 

void OrderBook::matchOrders () {
    while (!bid.empty() && !ask.empty()) {
        Order& order1 = bid.begin()->second.front();
        Order& order2 = ask.begin()->second.front();
        
        if (order1.price < order2.price) return;
        std::cout << "Order Match at price: " << order2.price << " for quantity: " << std::min(order1.quantity, order2.quantity) << "\n";
        
        if (order1.quantity > order2.quantity) {    
            order1.quantity -= order2.quantity; 
            ask.begin()->second.pop();
            if (ask.begin()->second.empty()) {
                ask.erase(ask.begin());   
            }
        }
        else if (order1.quantity < order2.quantity) { 
            order2.quantity -= order1.quantity; 
            bid.begin()->second.pop();
            if (bid.begin()->second.empty()) {
                bid.erase(bid.begin());   
            }
        }
        else {
            ask.begin()->second.pop();
            if (ask.begin()->second.empty()) {
                ask.erase(ask.begin());   
            }

            bid.begin()->second.pop();
            if (bid.begin()->second.empty()) {
                bid.erase(bid.begin());   
            }
        }
    }
}