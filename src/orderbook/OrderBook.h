
#include "Order.h"
#include <map>
#include <queue>

struct OrderBook {
    std::map<int, std::queue<Order>> ask;
    std::map<int, std::queue<Order>, std::greater<int>> bid;

    void addOrder(Order order);

    void matchOrders();
};