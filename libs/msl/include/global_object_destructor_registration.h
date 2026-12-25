#pragma once

#include "code_0207de7c.h"

#ifdef __cplusplus
extern "C" {
#endif

void __register_global_object(void *object, void (*destructor)(void *), MWiDestructorChain *entry);

#ifdef __cplusplus
}
#endif
