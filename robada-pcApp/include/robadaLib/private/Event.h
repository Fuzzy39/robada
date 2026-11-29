#pragma once
#include <functional>
#include <any>
#include <vector>

// Currently none of this is implemented. I think it'll prove useful eventually though.
class Event
{
private:
    EventSource& eventSource;

public:
    Event(EventSource& source);
    void subscribe(std::function<void(std::any)> toSubscribe);
    void unsubscribe(std::function<void(std::any)> subscriber);

};


class EventSource
{
private:
    std::vector<std::function<void(std::any)>> observers;
    Event event;

public:
    EventSource();

    void subscribe(std::function<void(std::any)> toSubscribe);
    void unsubscribe(std::function<void(std::any)> subscriber);
    void triggerEvent(std::any data);
    void clear();
    Event& getEvent();
};
