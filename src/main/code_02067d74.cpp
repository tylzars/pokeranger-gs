#include "main/code_02067d74.h"
#include "types.h"

void InitRc4ByteState(struct Rc4ByteState *state, u8 *key, u32 keyLength) {
    s32 i;
    u8 *table;
    u8 keyIndex;
    u8 swapIndex;
    u8 entry;

    if (keyLength > 0x10) {
        keyLength = 0x10;
    }
    i = 0;
    state->mFirstIndex = i;
    state->mSecondIndex = i;
    table = state->mTable;
    do {
        table[i] = i;
        i++;
    } while (i < 0x100);
    swapIndex = 0;
    keyIndex = 0;
    for (i = 0; i < 0x100; i++) {
        entry = table[i];
        swapIndex = (swapIndex + (entry + key[keyIndex])) & 0xff;
        keyIndex = (keyIndex + 1) & 0xff;
        if (keyIndex == (u8) keyLength) {
            keyIndex = 0;
        }
        table[i] = table[swapIndex];
        table[swapIndex] = entry;
    }
}

void Rc4State::Init(const u8 *key, u32 keyLength) {
    s32 *table;
    s32 i;
    s32 keyIndex;
    s32 swapIndex;
    s32 entry;

    if (keyLength > 0x10) {
        keyLength = 0x10;
    }
    i = 0;
    mFirstIndex = i;
    mSecondIndex = i;
    table = mTable;
    do {
        table[i] = i;
        i++;
    } while (i < 0x100);
    swapIndex = 0;
    keyIndex = 0;
    for (i = 0; i < 0x100; i++) {
        entry = table[i];
        swapIndex = (swapIndex + (entry + key[keyIndex])) & 0xff;
        keyIndex++;
        if (keyIndex == keyLength) {
            keyIndex = 0;
        }
        table[i] = table[swapIndex];
        table[swapIndex] = entry;
    }
    for (i = 0; i < 0x100; i++) {
        table[i] = table[i] << 0x18;
    }
}
