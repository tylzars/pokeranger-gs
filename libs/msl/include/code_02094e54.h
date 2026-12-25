#pragma once

#include "types.h"
#include "code_0207de7c.h"

extern void (*gStaticInitializers[])(void);

#ifdef __cplusplus
extern "C" {
#endif

void __call_static_initializers(void);
void RunListNodeCallbacks(void);

#ifdef __cplusplus
}
#endif
