#ifndef BASE_HPP
#define BASE_HP_

#include"common.hpp"

class Order{
    private:
    uint8_t orderId;        // UUID (Universally Unique Identifier) is a 128-bit number to uniquely identify information or objects.
    string clientId;        // Unique id of the client
    string instrumentId;    // unique alphanumeric code to identify tradable assets
    SIDE side;             // (BUY | SELL)
    OrderType type;
    size_t price;
    size_t quantity;
    size_t filledQty;     // Amt of shares bought or sold
    OrderStatus status;
    Time timestamp;
    TimeInForce timeInForce;
};


typedef enum ordertype {
    LIMIT,
    MARKET,
    STOP_LIMIT
} OrderType;

typedef enum Side {
    BUY,
    SELL
} SIDE;

enum timeinforce {
    DAY_ORDER, // valid only for the trading day. if not executed by EOD, it is automatically cancelled
    GTC,  // Good till Cancelled. order remains active until executed or cancelled
    IOC,  // Immediate or Cancel. require all the part of the order to be executed immediately. any portion that cannot
          // be filled is cancelled
    FOK   // Fill or Kill. requires the order to be executed immediately. if full amt cannot be full filled , the entire
          // order is cancelled
} TimeInForce;

enum orderstatus{
    OPEN        // none filled cuz market condition or price have not been met
    FILLED,      // Entire quantity has been executed
    PARTIAL_FILL,   // Only a portion of the quantity has been executed
    REJECTED,
    CANCELLED,
    PENDING,        // Waiting in the system, such as an After Market Order (AMO) waiting for the market to open
    TRIGGERED       // A conditional order (like a Stop-Loss) has met its trigger price and is now being processed or
                    // moved to the open market
} OrderStatus;

#endif
