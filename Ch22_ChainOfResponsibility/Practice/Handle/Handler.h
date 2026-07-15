//
// Created by hygge on 7/10/26.
//

#ifndef CHAINOFRESPONSIBILITY_HANDLER_H
#define CHAINOFRESPONSIBILITY_HANDLER_H

class Request;

class Handler {
public:
    explicit Handler() : next_(nullptr) {}
    virtual ~Handler() = default;

    void setNext(Handler *next);
    void process(const Request &req);

protected:
    [[nodiscard]] virtual bool canHandle(const Request &req) const = 0;
    virtual void handle(const Request &req) = 0;

private:
    void sendRequestToNext(const Request &req);

private:
    Handler *next_;
};


#endif //CHAINOFRESPONSIBILITY_HANDLER_H
