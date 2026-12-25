#pragma once

#include "types.h"
#include "code_02085794.h"

typedef void (*WhPrintFunction)(u32 flags, const char *format, ...);

struct Unkov004_02274d3cTF;

struct Unkov004_022f1aa4 {
    /* 0 */ WhPrintFunction mUnk_00;
    /* 4 */ struct Unkov004_02274d3cTF *mUnk_04;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1aa4 gWhPrintFunction;

void EndWhMPCallback(WirelessMessage *event);

#ifdef __cplusplus
}
#endif
