#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0ba4.h"
#include "ov000/code_020d165c.h"

void InitCipher(struct CipherState *state, u8 *keyBytes, u32 keySize) {
    s32 i;
    s32 value;
    s32 other;
    u32 keyIndex;
    s32 j;
    u32 *word;
    u32 *end;
    u32 fill;

    keyIndex = 0;
    state->mFeedback = 0xaa;
    state->mIndex = 0;
    fill = 0x3020100;
    j = 0;
    state->mSwapIndex = 0;
    word = (u32 *) state->mTable;
    end = (u32 *) &state->mTable[256];
    do {
        *word++ = fill;
        fill += 0x4040404;
    } while (word < end);
    for (i = 0xff; i >= 0; i--) {
        value = state->mTable[i];
        j = (u8) (value + (j + keyBytes[keyIndex]));
        other = state->mTable[j];
        state->mTable[j] = value;
        state->mTable[i] = other;
        keyIndex++;
        if (keyIndex >= keySize) {
            keyIndex = 0;
        }
    }
}

s32 GetNextCipherByte(struct CipherState *state) {
    s32 feedback;
    s32 index;
    u8 *table;
    s32 value;
    s32 swapIndex;
    s32 other;

    feedback = state->mFeedback;
    index = (state->mIndex + 1 + feedback) & 0xff;
    table = state->mTable;
    value = table[index];
    swapIndex = (feedback + (value + state->mSwapIndex)) & 0xff;
    other = table[swapIndex];
    state->mIndex = index;
    state->mSwapIndex = swapIndex;
    table[swapIndex] = value;
    table[index] = other;
    return state->mTable[(value + other) & 0xff];
}

s32 FillInvertedBytes(u32 *table) {
    s32 value;
    u32 *end;

    value = 0x3020100;
    end = table + 0x40;
    do {
        *table = value ^ -1;
        table++;
        value += 0x4040404;
    } while (table < end);
    return 0;
}

s32 EncryptCode(struct CipherState *state, u8 *source, u8 *dest, u32 size) {
    unsigned long offset;
    u8 inverted[256];

    if ((size & 3) != 0) {
        return -1;
    }
    FillInvertedBytes((u32 *) inverted);
    for (offset = 0; offset < size; offset += 4) {
        switch (GetInstructionKind(*(u32 *) &source[offset])) {
            case INSTRUCTION_KIND_BLX:
            case INSTRUCTION_KIND_BL: {
                u32 word = *(u32 *) &dest[offset] = *(u32 *) &source[offset];
                state->mFeedback += ((word & 0xff000000) ^ 0x1000000) >> 0x18;
                *(u32 *) &dest[offset] = (word & 0xff000000) ^ 0x1000000 | (word & -0xff000001) + 0x582 & -0xff000001;
            } break;
            case INSTRUCTION_KIND_B:
                *(u32 *) &source[offset] ^= 0x1000000;
            default:
                state->mFeedback = source[offset] ^ GetNextCipherByte(state);
                dest[offset] = state->mFeedback;
                state->mFeedback = source[offset + 1] ^ GetNextCipherByte(state);
                dest[offset + 1] = state->mFeedback;
                dest[offset + 2] = inverted[source[offset + 2]];
                dest[offset + 3] = source[offset + 3];
                state->mFeedback = state->mFeedback * dest[offset + 2] - dest[offset + 3];
                break;
        }
    }
    return 0;
}

static inline void DecryptWord(struct CipherState *cipher, u8 *code, u8 *decrypted, u8 *table) {
    u32 firstByte = code[0];
    u32 firstPlain = firstByte ^ GetNextCipherByte(cipher);
    cipher->mFeedback = firstByte;
    decrypted[0] = firstPlain;
    u32 secondByte = code[1];
    u32 secondPlain = secondByte ^ GetNextCipherByte(cipher);
    cipher->mFeedback = secondByte;
    decrypted[1] = secondPlain;
    cipher->mFeedback = cipher->mFeedback * code[2] - code[3];
    decrypted[2] = table[code[2]];
    decrypted[3] = code[3];
}

s32 DecryptCode(struct CipherState *state, u8 *source, u8 *dest, u32 size) {
    unsigned long offset;
    u8 inverted[256];

    if ((size & 3) != 0) {
        return -1;
    }
    FillInvertedBytes((u32 *) inverted);
    for (offset = 0; offset < size; offset += 4) {
        u32 word = *(u32 *) &source[offset];
        switch (GetInstructionKind(word)) {
            case INSTRUCTION_KIND_BLX:
            case INSTRUCTION_KIND_B:
                state->mFeedback += word >> 0x18;
                *(u32 *) (&dest[offset]) =
                    (word & 0xff000000) ^ 0x1000000 | (word & -0xff000001) + 0xfffffa7e & -0xff000001;
                break;
            case INSTRUCTION_KIND_BL:
                DecryptWord(state, &source[offset], &dest[offset], inverted);
                *(u32 *) &source[offset] ^= 0x1000000;
                break;
            default:
                DecryptWord(state, &source[offset], &dest[offset], inverted);
                break;
        }
    }
    return 0;
}

s32 EncryptWithKey(u8 *keyBytes, u8 *source, u8 *dest, u32 size) {
    s32 hasFailed;
    struct CipherState state;

    InitCipher(&state, keyBytes, 0x10);
    hasFailed = EncryptCode(&state, source, dest, size) == -1;
    return -hasFailed;
}

s32 DecryptWithKey(u8 *keyBytes, u8 *source, u8 *dest, u32 size) {
    s32 hasFailed;
    struct CipherState state;

    InitCipher(&state, keyBytes, 0x10);
    hasFailed = DecryptCode(&state, source, dest, size) == -1;
    return -hasFailed;
}

// clang-format off
// Passes the table behind it on.
asm void DecryptCipherFunctions(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne DecryptFunctions
    dcd InitCipher + 0x1600
    dcd DSProt_BSS + 0x1684
    dcd FillInvertedBytes + 0x1600
    dcd DSProt_BSS + 0x1630
    dcd EncryptCode + 0x1600
    dcd DSProt_BSS + 0x1718
    dcd DecryptCode + 0x1600
    dcd DSProt_BSS + 0x1784
    dcd EncryptWithKey + 0x1600
    dcd DSProt_BSS + 0x1658
    dcd DecryptWithKey + 0x1600
    dcd DSProt_BSS + 0x1658
    dcd GetNextCipherByte + 0x1600
    dcd DSProt_BSS + 0x1658
    dcd 0
    dcd 0
}
// clang-format on

// Run when the overlay is loaded, before anything calls into it.
#pragma define_section LOAD_FUNCTION ".ctor" abs32 RW
#pragma section LOAD_FUNCTION begin
void (*DecryptCipherFunctionsOnLoad)(void) = DecryptCipherFunctions;
#pragma section LOAD_FUNCTION end
