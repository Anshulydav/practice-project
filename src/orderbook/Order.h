#include <chrono>

enum Side {
    ASK, BID
};

struct Order {
    int id;
    std::chrono::system_clock::time_point timestamp;
    int price;
    int quantity;
    Side side;
};