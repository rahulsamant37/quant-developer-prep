#include <functional>
#include <iostream>
#include <map>
#include <string>
#include <algorithm>

struct OrderBook {
    // Bids: highest price first (std::greater<int>)
    std::map<int, int, std::greater<int>> bids;
    // Asks: lowest price first (default ascending)
    std::map<int, int> asks;

    void addBuy(int price, int qty) {
        while (qty>0 && !asks.empty() && price>=asks.begin()->first) {
            auto it = asks.begin();
            int traded = std::min(qty, it->second);
            std::cout << "TRADE price=" << it->first << " qty=" << traded << "\n";
            qty-=traded;
            it->second-=traded;
            if (it->second==0) bids.erase(it);
        }
        if (qty>0) {
            bids[price] += qty;
            std::cout << "Added BUY " << qty << " @ " << price << "\n";
        }
    }

    void addSell(int price, int qty) {
        while(qty>0 && !bids.empty() && price<=bids.begin()->first) {
            auto it = bids.begin();
            int traded = std::min(qty, it->second);
            std::cout << "TRADE price=" << it->first << " qty=" << traded << "\n";
            qty-=traded;
            it->second-=traded;
            if (it->second==0) bids.erase(it);
        }
        if (qty>0) {
            asks[price] += qty;
            std::cout << "Added SELL " << qty << " @ " << price << "\n";
        }
    }

    void printBook() const {
        std::cout << "--- ASKS (lowest first) ---\n";
        for (const auto& [price, qty] : asks) {
            std::cout << "  " << price << " : " << qty << "\n";
        }
        std::cout << "--- BIDS (highest first) ---\n";
        for (const auto& [price, qty] : bids) {
            std::cout << "  " << price << " : " << qty << "\n";
        }
    }
};

int main() {
    OrderBook book;
    std::string cmd;

    std::cout << "Mini Order Book ready. Commands: BUY <price> <qty> | SELL <price> <qty> | BOOK | QUIT\n";
    while (std::cin >> cmd) {
        if (cmd == "BUY") {
            int price, qty;
            if (std::cin >> price >> qty && qty > 0) {
                book.addBuy(price, qty);
            }
        } else if (cmd == "SELL") {
            int price, qty;
            if (std::cin >> price >> qty && qty > 0) {
                book.addSell(price, qty);
            }
        } else if (cmd == "BOOK") {
            book.printBook();
        } else if (cmd == "QUIT") {
            break;
        } else {
            std::cout << "Unknown command: " << cmd << "\n";
        }
    }
    return 0;
}
