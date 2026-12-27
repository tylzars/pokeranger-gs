#pragma once

#include "main/oam_entry.h"
#include "types.h"

// The address entry screen: its canvas, cursor object, entered address text, digit group and result.
typedef struct EditAddr {
    /* 00 */ struct BgTextCanvas *mBgTextCanvas;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mText[0xc];
    /* 14 */ u8 mGroupIndex;
    /* 15 */ u8 mResult;
} EditAddr;

#define EDIT_ADDR_LAST_GROUP 3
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

struct BgTextCanvas;

extern u8 gEditAddrZeroGroupText[];
extern EditAddr *gEditAddr;

void CreateEditAddr(void);
void LoadEditAddrFilesAndSetBgCnt(void);
void StartEditAddrFadeIn(void);

void UpdateEditAddr(void);
void UpdateEditAddrInput(void);

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsEditAddrGroupFull(s32 groupLimit);

#ifdef __cplusplus
}
#endif

void UpdateEditAddrNop(void);
void StartEditAddrClose(void);
void UpdateEditAddrSlideOut(void);
void UpdateEditAddrResult(void);

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseEditAddr(void);

#ifdef __cplusplus
}
#endif
void PrintEditAddrText(void);
void PlaceEditAddrGroupOam(void);

// Five functions that format or store the text of one address field (IP, netmask and so on).
typedef struct EditAddrTextFuncs {
    /* 00 */ void (*mFuncs[5])(u8 *);
} EditAddrTextFuncs;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditAddrMessageResult(void);
void UpdateEditAddrMessageClose(void);

#ifdef __cplusplus
}
#endif

void WriteEditAddrGroupPadding(void);
BOOL IsEditAddrTextValid(void);
void UpdateEditAddrInvalidMessageResult(void);
void UpdateEditAddrInvalidMessageClose(void);

extern const u16 gEditAddrCharSize[2];
