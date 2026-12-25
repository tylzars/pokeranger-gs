#include "global_object_destructor_registration.h"

extern MWiDestructorChain *gGlobalDestructorChain;

void __register_global_object(void *object, void (*destructor)(void *), MWiDestructorChain *entry) {
    entry->mNext = gGlobalDestructorChain;
    entry->mDtor = destructor;
    entry->mObj = object;
    gGlobalDestructorChain = entry;
}
