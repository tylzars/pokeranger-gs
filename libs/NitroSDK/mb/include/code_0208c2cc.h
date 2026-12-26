#pragma once

#include "types.h"

struct Unk0208c304B;

struct Unk0208c304B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0x2];
    /* 6 */ u16 mUnk_06;
};

typedef struct CTRDGState {
    /* 00 */ u16 flag;
    /* 02 */ u16 id;
} CTRDGState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unk0208c304B data_020cf558;
extern CTRDGState gCartridgeWork;

void CTRDGi_InitCommon(void);

#ifdef __cplusplus
}
#endif
