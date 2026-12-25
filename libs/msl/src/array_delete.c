#include "array_delete.h"
#include "code_02094ec4.h"

void func_020011b4(void *a0);


void __cxa_vec_delete(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        func_02095088(a, ((u32 *) a)[-1], b, d);
    }
    func_020011b4(a - c);
}
