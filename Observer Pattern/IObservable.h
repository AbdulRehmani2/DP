#ifndef IOBSERVRABLE_H
#define IOBSERVRABLE_H

#include "IObserver.h"

class IObservable {
public:
    virtual void addObserver(IObserver* observer) = 0;
    virtual void removeObserver(IObserver* observer) = 0;
    virtual void notify() = 0;
};

#endif