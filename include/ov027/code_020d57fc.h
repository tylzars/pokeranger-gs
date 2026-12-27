#pragma once

#include "types.h"
#include "code_020d5a2c.h"
#include "code_020d5bf4.h"
#include "code_020d5d4c.h"
#include "code_020d61e4.h"
#include "code_020d63ec.h"
#include "code_020d5894.h"
#include "code_020d5b78.h"
#include "code_020d6104.h"
#include "code_020d63f8.h"

struct Unkov027_020d5bd0;
struct Unkov027_020d5c58;
struct Unkov027_020d5cc4;
struct Unkov027_020d5d18;
struct Unkov027_020d6464;

struct Unkov027_020d5bd0 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5c58 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5cc4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5d18 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mResultCode;
};

struct Unkov027_020d6464 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mResultCode;
};

s32 WhStartParent(void);
s32 WhEndParentMp(void);
s32 WhEndParent(void);
void WhEndParentCallback(struct Unkov027_020d5bd0 *message);
s32 WhEndChildMp(void);
void WhEndChildMpCallback(struct Unkov027_020d5c58 *message);
s32 WhEndChild(void);
void WhEndChildCallback(struct Unkov027_020d5cc4 *message);
s32 WhStartShutDown(void);
void WhShutDownCallback(struct Unkov027_020d5d18 *message);
s32 MeasureNextChannel(s32 channel);
s32 WhStartInitialize(void);
void WhStartInitializeCallback(struct Unkov027_020d6464 *message);
