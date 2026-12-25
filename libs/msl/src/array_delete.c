#include "array_delete.h"

void func_020011b4(void *a);
void func_02095088(void *a, u32 b, u32 c, void (*d)(void *));

void __cxa_vec_delete(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        func_02095088(a, ((u32 *) a)[-1], b, d);
    }
    func_020011b4(a - c);
}
