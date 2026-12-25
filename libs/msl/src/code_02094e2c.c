#include "code_02094e2c.h"

void __end__catch(Unk02094e2c *a) {
    void (*f)(void *a, s32 b);

    if (a->mUnk_00 == 0) {
        return;
    }
    f = a->mUnk_08;
    if (f == 0) {
        return;
    }
    f(a->mUnk_00, -1);
}
