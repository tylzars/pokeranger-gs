#pragma once

#include "System/types.h"

#ifdef __cplusplus
class Rc4State {
public:
    void Init(const u8 *key, u32 keyLength);
    void Crypt(u8 *source, u32 length, u8 *dest);

    /* 000 */ s32 mFirstIndex;
    /* 004 */ s32 mSecondIndex;
    /* 008 */ s32 mTable[0x100];
};
#endif

struct Rc4ByteState {
    /* 0 */ u8 mFirstIndex;
    /* 1 */ u8 mSecondIndex;
    /* 2 */ u8 pad_02[0x2];
    /* 004 */ u8 mTable[0x100];
};

#ifdef __cplusplus
extern "C" {
#endif

void CryptRc4Bytes(void *state, void *source, u32 length, void *dest);

#ifdef __cplusplus
}

void InitRc4ByteState(struct Rc4ByteState *state, u8 *key, u32 keyLength);
#else
// InitRc4ByteState under its linker name
void _Z16InitRc4ByteStateP12Rc4ByteStatePhj(struct Rc4ByteState *state, u8 *key, u32 keyLength);
#endif
