#pragma once

#include "types.h"

struct Jb3List;
struct Jb3ListState;

typedef struct Jb3ListState {
    /* 0 */ u8 mSelectedId;
    /* 1 */ u8 mMode;
    /* 2 */ u8 mSelectedRow;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mScrollY;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ struct Jb3List *mList;
} Jb3ListState;

#ifdef __cplusplus
extern "C" {
#endif

extern const s8 gJb3ListDigitColumns[];
extern struct Jb3ListState gJb3ListState;

void CreateJb3List(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void LoadJb3ListFilesAndSetBgCnt(void);
void ResetJb3ListScrollAndSelection(void);
void StartJb3ListFadeIn(void);
void UpdateJb3List(void);
void UpdateJb3ListFadeIn(void);
struct Unkov004_02297a30_2 *UpdateJb3ListInput(void);

#ifdef __cplusplus
}
#endif

#define JB3_ID_IP_NONE 2

#define JB3_ID_IP_NOT_NONE 3

#define JB3_ID_DNS_NONE 7

#define JB3_ID_DNS_NOT_NONE 8

#define JB3_ID_NONE 14

#ifdef __cplusplus
extern "C" {
#endif

BOOL UpdateJb3ListHit(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gJb3ListEntryIndexById[];

void StartJb3ListIdAction(u32 a0);
void SetJb3ListIpNone(s32 a0);
void SetJb3ListDnsNone(s32 a0);
void UpdateJb3ListScrollInput(void);
void StartJb3ListClose(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateJb3ListFadeOut(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void RefreshJb3List(void);
void PrintJb3ListEntryText(s32 a0, s32 a1);
void SetupJb3ListEntryCells(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif

#define JB3_ID_SSID 0

#define JB3_ID_WEP_KEY 1

#define JB3_ID_IP_ADDRESS 4

#define JB3_ID_NETMASK 5

#define JB3_ID_GATEWAY 6

#define JB3_ID_DNS_FIRST 9

#define JB3_ID_DNS_SECOND 10

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsJb3ListIdEnabled(u32 listId);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SetupJb3ListCell(s32 a0, s32 a1, s32 a2);
void PrintJb3ListEntryString(u8 *a0, s32 a1);
void PrintJb3ListEntryBytes(u8 *a0, s32 a1);
void RefreshJb3ListRowPositions(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"
#include "ov004/code_0227e120.h"

struct Unkov004_022afb5a;

typedef struct Unkov004_022afb5a {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
    /* 4 */ u16 mRight;
    /* 6 */ u16 mBottom;
} Unkov004_022afb5a;

typedef struct Unkov004_022afab4B {
    /* 0 */ u16 mUnk_00[4];
} Unkov004_022afab4B;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gJb3ListPaletteRows[];
extern const Rect gJb3ListFixedRects[];
extern const u8 gJb3ListEntryIndexById[];
extern const struct Unkov004_022afb5a gJb3ListSelectionRects[6];
extern const u8 gJb3ListIdByEntryIndex[];
extern const u8 gJb3ListBg2OffsetByEntry[];

u32 GetJb3ListHitId(void);
s32 GetJb3ListRowOfEntryIndex(s32 a0);
s32 GetJb3ListEntryIndexOfRow(s32 a0);
void AdvanceJb3ListScrollYDecrease(TaskEntry *a0, void *a1);
void AdvanceJb3ListScrollYIncrease(TaskEntry *a0, void *a1);
void WriteJb3ListBgOffset(TaskEntry *task, void *arg);
void PlaceJb3ListSelectionPair(void);
void SetJb3ListSelectedIdFromRow(void);
void SetJb3ListSelectedId(u32 a0);
void MoveJb3ListSelection(s32 a0);
TaskEntry *RequestJb3ListPaletteRowCopy(void);
void AdvanceJb3ListIdTimers(TaskEntry *task, void *arg);
void StartJb3ListIdTimer(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsJb3ListRecordValid(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateJb3ListMessageResult(void);
void UpdateJb3ListMessageClose(void);
void SetJb3ListMode(u8 a0);

#ifdef __cplusplus
}
#endif
