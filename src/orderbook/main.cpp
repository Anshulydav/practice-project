#include "OrderBook.h"

int main() {
    OrderBook book;
    auto now = std::chrono::system_clock::now();
    Order order1 = {1, now, 10, 16, Side::ASK};
    Order order2 = {2, now, 11, 11, Side::BID};
    Order order3 = {3, now, 9, 14, Side::BID};
    Order order4 = {1, now, 8, 16, Side::ASK};

    book.addOrder(order1);
    book.addOrder(order2);
    book.addOrder(order3);
    book.addOrder(order4);
    
    book.matchOrders();
    
    return 0;
}