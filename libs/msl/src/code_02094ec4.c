#include "code_02094ec4.h"
#include "array_delete.h"

#pragma cplusplus on
#pragma exceptions on
#include "types.h"
#include "code_02094ec4.h"
#include "code_02095268.h"
#include "main/code_02000b98.h"

void DestructElementsDownTo(void *array, u8 *end, s32 size, s32 (*destructor)(...)) {
    try {
        while (end > array) {
            end -= size;
            destructor(end);
        }
    } catch (...) {
        CallTerminateHandler();
    }
}

void *__cxa_vec_new(s32 count, s32 size, s32 header, s32 (*constructor)(...), s32 (*destructor)(...)) {
    u8 *block;
    u8 *p;
    s32 i;

    block = (u8 *) operator new[](count * size + header);
    if (block == 0) {
        return 0;
    }
    if (header != 0) {
        *(u32 *) (block + header - 4) = count;
        if ((u32) header >= 8) {
            *(u32 *) (block + header - 8) = size;
        }
    }
    if (constructor != 0) {
        try {
            i = count;
            p = block + header;
            for (; i != 0; i--) {
                constructor(p);
                p += size;
            }
        } catch (...) {
            if (destructor != 0) {
                DestructElementsDownTo(block + header, p, size, destructor);
            }
            operator delete[](block);
            throw;
        }
    }
    return block + header;
}

void __cxa_vec_ctor(void *array, s32 count, s32 size, s32 (*constructor)(...), s32 (*destructor)(...)) {
    u8 *p;

    if (constructor == 0) {
        return;
    }
    if (destructor != 0) {
        p = (u8 *) array;
        try {
            for (; count != 0; count--) {
                constructor(p);
                p += size;
            }
        } catch (...) {
            DestructElementsDownTo(array, p, size, destructor);
            throw;
        }
    } else {
        for (; count != 0; count--) {
            constructor(array);
            array = (u8 *) array + size;
        }
    }
}

void DestructArrayElements(void *array, u32 count, u32 size, void (*destructor)(void *)) {
    u8 *p;

    if (destructor != 0) {
        p = (u8 *) array + count * size;
        try {
            for (; count != 0; count--) {
                p -= size;
                destructor(p);
            }
        } catch (...) {
            try {
                while (--count != 0) {
                    p -= size;
                    destructor(p);
                }
            } catch (...) {
                CallTerminateHandler();
            }
            throw;
        }
    }
}

void __cxa_vec_cleanup(void *array, s32 count, s32 size, s32 (*destructor)(...)) {
    u8 *p;

    if (destructor != 0) {
        p = (u8 *) array + count * size;
        try {
            for (; count != 0; count--) {
                p -= size;
                destructor(p);
            }
        } catch (...) {
            CallTerminateHandler();
        }
    }
}

void operator delete[](void *memory) throw();

void __cxa_vec_delete(void *a, u32 b, u32 c, void (*d)(void *)) {
    if (a == NULL) {
        return;
    }
    if (d != NULL) {
        DestructArrayElements(a, ((u32 *) a)[-1], b, d);
    }
    operator delete[]((u8 *) a - c);
}
