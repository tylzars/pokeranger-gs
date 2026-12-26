#include "code_02094e2c.h"

void __end__catch(struct CatchRecord *a) {
    void (*f)(void *a, s32 b);

    if (a->mObject == 0) {
        return;
    }
    f = a->mDestructor;
    if (f == 0) {
        return;
    }
    f(a->mObject, -1);
}
