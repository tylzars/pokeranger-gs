#pragma once

#include "System/types.h"

struct CipherState {
    /* 00 */ s32 mFeedback;
    /* 04 */ s32 mIndex;
    /* 08 */ s32 mSwapIndex;
    /* 0c */ u8 mTable[256];
}; /* 10c */

void InitCipher(struct CipherState *state, u8 *keyBytes, u32 keySize);
s32 GetNextCipherByte(struct CipherState *state);
s32 FillInvertedBytes(u32 *table);
s32 EncryptCode(struct CipherState *state, u8 *source, u8 *dest, u32 size);
s32 DecryptCode(struct CipherState *state, u8 *source, u8 *dest, u32 size);
s32 EncryptWithKey(u8 *keyBytes, u8 *source, u8 *dest, u32 size);
s32 DecryptWithKey(u8 *keyBytes, u8 *source, u8 *dest, u32 size);
extern "C" void DecryptCipherFunctions(void);
