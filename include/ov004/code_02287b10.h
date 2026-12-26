#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

// The address entry screen: its canvas, cursor object, entered address text, digit group and result.
typedef struct EditAddr {
    /* 00 */ struct Unkov004_02296dfc *mBgTextCanvas;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mText[0xc];
    /* 14 */ u8 mGroupIndex;
    /* 15 */ u8 mResult;
} EditAddr;

enum {
    EDIT_ADDR_KEYBOARD_INPUT_NONE = 0,
    EDIT_ADDR_KEYBOARD_INPUT_REMOVE_CHAR = 0x10,
    EDIT_ADDR_KEYBOARD_INPUT_NEXT_GROUP,
    EDIT_ADDR_KEYBOARD_INPUT_CANCEL,
    EDIT_ADDR_KEYBOARD_INPUT_OK,
    EDIT_ADDR_KEYBOARD_INPUT_NOT_READY = 0x1f,
};

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditAddrFadeIn(void);
void UpdateEditAddrKeyboardIn(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_ov004_022b21c8[];
extern EditAddr *gEditAddr;

void func_ov004_02287b10(void);
BOOL func_ov004_02287bc0(void);
void func_ov004_02287d4c(void);
void func_ov004_02287d78(void);
void func_ov004_02287dbc(void);
void func_ov004_02287f30(void);
void func_ov004_02287fec(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022880ec(void);
void func_ov004_022880fc(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsEditAddrGroupFull(s32 groupLimit);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022884a0(void);
void func_ov004_022884a4(void);
void func_ov004_022884c0(void);
void func_ov004_022884f0(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afa78[4][3];

void ReleaseEditAddr(void);
void func_ov004_02288620(void);
void func_ov004_022886e4(void);

#ifdef __cplusplus
}
#endif

// Five functions that format or store the text of one address field (IP, netmask and so on).
typedef struct EditAddrTextFuncs {
    /* 00 */ void (*mUnk_00[5])(u8 *);
} EditAddrTextFuncs;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditAddrMessageResult(void);
void UpdateEditAddrMessageClose(void);

#ifdef __cplusplus
}
#endif
