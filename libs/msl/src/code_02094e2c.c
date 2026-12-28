#include "code_02094e2c.h"

void __end__catch(struct CatchRecord *record) {
    void (*destructor)(void *record, s32 b);

    if (record->mObject == 0) {
        return;
    }
    destructor = record->mDestructor;
    if (destructor == 0) {
        return;
    }
    destructor(record->mObject, -1);
}
