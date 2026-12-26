#include "array_delete.h"
#include "code_02094ec4.h"

void FreeArray(void *a0);

void __cxa_vec_delete(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        DestructArrayElements(a, ((u32 *) a)[-1], b, d);
    }
    FreeArray(a - c);
}
