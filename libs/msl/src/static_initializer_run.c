#include "static_initializer_run.h"
#include "global_object_destructor_registration.h"

void __call_static_initializers(void) {
    void (**initializer)(void);

    for (initializer = gStaticInitializers; initializer != 0 && *initializer != 0; initializer++) {
        (*initializer)();
    }
}

void RunListNodeCallbacks(void) {
    MWiDestructorChain *node;

    node = gGlobalDestructorChain;
    if (node == 0) {
        return;
    }
    do {
        gGlobalDestructorChain = node->mNext;
        ((void (*)(void *, s32)) node->mDtor)(node->mObj, -1);
        node = gGlobalDestructorChain;
    } while (node != 0);
}
