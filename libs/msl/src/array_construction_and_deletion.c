#include "array_construction_and_deletion.h"
#include "array_delete.h"

#pragma cplusplus on
#pragma exceptions on
#include "array_construction_and_deletion.h"
#include "call_terminate_handler.h"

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
    u8 *element;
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
            element = block + header;
            for (; i != 0; i--) {
                constructor(element);
                element += size;
            }
        } catch (...) {
            if (destructor != 0) {
                DestructElementsDownTo(block + header, element, size, destructor);
            }
            operator delete[](block);
            throw;
        }
    }
    return block + header;
}

void __cxa_vec_ctor(void *array, s32 count, s32 size, s32 (*constructor)(...), s32 (*destructor)(...)) {
    u8 *element;

    if (constructor == 0) {
        return;
    }
    if (destructor != 0) {
        element = (u8 *) array;
        try {
            for (; count != 0; count--) {
                constructor(element);
                element += size;
            }
        } catch (...) {
            DestructElementsDownTo(array, element, size, destructor);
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
    u8 *element;

    if (destructor != 0) {
        element = (u8 *) array + count * size;
        try {
            for (; count != 0; count--) {
                element -= size;
                destructor(element);
            }
        } catch (...) {
            try {
                while (--count != 0) {
                    element -= size;
                    destructor(element);
                }
            } catch (...) {
                CallTerminateHandler();
            }
            throw;
        }
    }
}

void __cxa_vec_cleanup(void *array, s32 count, s32 size, s32 (*destructor)(...)) {
    u8 *element;

    if (destructor != 0) {
        element = (u8 *) array + count * size;
        try {
            for (; count != 0; count--) {
                element -= size;
                destructor(element);
            }
        } catch (...) {
            CallTerminateHandler();
        }
    }
}

void operator delete[](void *memory) throw();

void __cxa_vec_delete(void *array, u32 size, u32 header, void (*destructor)(void *)) {
    if (array == NULL) {
        return;
    }
    if (destructor != NULL) {
        DestructArrayElements(array, ((u32 *) array)[-1], size, destructor);
    }
    operator delete[]((u8 *) array - header);
}
