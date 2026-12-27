#include "main/code_02067d74.h"
#include "types.h"

void InitRc4ByteState(struct Rc4ByteState *a0, u8 *a1, u32 a2) {
    s32 i;
    u8 *v2;
    u8 k;
    u8 j;
    u8 v1;

    if (a2 > 0x10) {
        a2 = 0x10;
    }
    i = 0;
    a0->mFirstIndex = i;
    a0->mSecondIndex = i;
    v2 = a0->mTable;
    do {
        v2[i] = i;
        i++;
    } while (i < 0x100);
    j = 0;
    k = 0;
    for (i = 0; i < 0x100; i++) {
        v1 = v2[i];
        j = (j + (v1 + a1[k])) & 0xff;
        k = (k + 1) & 0xff;
        if (k == (u8) a2) {
            k = 0;
        }
        v2[i] = v2[j];
        v2[j] = v1;
    }
}

void Rc4State::Init(const u8 *a1, u32 a2) {
    s32 *v2;
    s32 i;
    s32 k;
    s32 j;
    s32 v1;

    if (a2 > 0x10) {
        a2 = 0x10;
    }
    i = 0;
    mFirstIndex = i;
    mSecondIndex = i;
    v2 = mTable;
    do {
        v2[i] = i;
        i++;
    } while (i < 0x100);
    j = 0;
    k = 0;
    for (i = 0; i < 0x100; i++) {
        v1 = v2[i];
        j = (j + (v1 + a1[k])) & 0xff;
        k++;
        if (k == a2) {
            k = 0;
        }
        v2[i] = v2[j];
        v2[j] = v1;
    }
    for (i = 0; i < 0x100; i++) {
        v2[i] = v2[i] << 0x18;
    }
}
