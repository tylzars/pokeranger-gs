#pragma once

#include "System/types.h"
#include "Graphics/oam_entry.h"
#include "ov004/ap_scan.h"
#include "ov004/text_canvas.h"
#include "ov004/rect.h"
#include "ov004/connect.h"
#include "ov004/simple_start.h"
#include "sound_sequence_players.h"
#include "sound_archive.h"

struct ApInfo;
// ApInfo.mPostalCodeDigit: no digit
#define INET_POSTAL_DIGIT_NONE 0xff
// ApInfo.mApType
#define INET_AP_TYPE_NDWCSHAP 4
#define INET_AP_TYPE_SEARCHED 8
#define INET_AP_TYPE_UNKNOWN 0xff

struct ApInfo {
    /* 00 */ s32 mApType;
    /* 04 */ s32 mPostalCodeDigit;
    /* 08 */ u8 mPostalCodeRest[0xa];
    /* 12 */ u8 mEssid[0x21];
    /* 33 */ u8 mMacAddress[0x9];
};

#ifdef __cplusplus
extern "C" {
#endif

BOOL ReadApInfo(struct ApInfo *apInfo);

void CreateApList(void);
void UpdateApList(void);

#ifdef __cplusplus
}
#endif

// Rows of the list that show at once; the next selected row value is the button.
#define AP_LIST_VISIBLE_ROWS 4
// The entry count up to which the scroll bar offset maximum is the smaller one.
#define AP_LIST_SMALL_ENTRY_COUNT_MAX 8
// Calls a dragged scroll bar waits between redraws.
#define AP_LIST_SCROLL_TIMER_FRAMES 4
// Values of gApListSelectedRow.
#define AP_LIST_ROW_FIRST_VISIBLE 0
#define AP_LIST_ROW_SECOND_VISIBLE 1
#define AP_LIST_ROW_THIRD_VISIBLE 2
#define AP_LIST_ROW_LAST_VISIBLE 3
#define AP_LIST_ROW_BUTTON 4
typedef struct ApList {
    /* 00 */ ApScanEntry *mEntries;
    /* 04 */ void *mXb4ApListBackNsc;
    /* 08 */ void *mYbBgStep31Ncl;
    /* 0c */ struct BgTextCanvas *mTextCanvas;
    /* 10 */ OamEntry *mRowLeftOamEntries[5];
    /* 24 */ OamEntry *mRowRightOamEntries[5];
    /* 38 */ TaskEntry *mScrollTask;
    /* 3c */ TaskEntry *mBgOffsetTask;
    /* 40 */ u16 mScrollYMax;
    /* 42 */ u16 mRowLeftTiles[3];
    /* 48 */ u16 mRowRightTiles[4];
    /* 50 */ s8 mHitRow;
    /* 51 */ u8 mEntryCount;
    /* 52 */ u8 mEntryIndex;
    /* 53 */ u8 mScrollBarOffsetMax;
    /* 54 */ u8 mSelectionMade;
    /* 55 */ u8 mScrollTimer;
    /* 56 */ u8 mBgOffsetPending;
    /* 57 */ u8 mScrollBarDragging;
    /* 58 */ u8 mBarBlockedSoundPlayed;
    /* 59 */ u8 mKeyBlockedSoundPlayed;
} ApList;
extern const u8 gApListRowLeftImageIndices[3];
extern const u8 gApListRowRightImageIndices[4];
extern const Rect gApListRowRects[5];
extern const Rect gApListSelectionRects[5];
extern u8 gApListSelectedRow;
extern u16 gApListScrollY;
extern ApList *gApList;
void LoadApListFilesAndSetBgCnt(void);
void SetupApListScroll(void);
void CreateApListRowObjects(void);
void StartApListFadeIn(void);
void UpdateApListFadeIn(void);
void UpdateApListButtonsIn(void);
void UpdateApListInput(void);
void UpdateApListScroll(void);
void UpdateApListResult(void);
void StartApListClose(void);
void UpdateApListFadeOut(void);
void UpdateApListRelease(void);
void RefreshApList(void);
void PrintApListEntryText(s32 entryIndex, s32 row);
void SetApListRowTiles(s32 entryIndex, s32 rowSlot);
void RefreshApListRowPositions(void);
void AdvanceApListScrollYDecrease(TaskEntry *task, void *arg);
void AdvanceApListScrollYIncrease(TaskEntry *task, void *arg);
void WriteApListBgOffset(void);
void PlaceApListSelection(void);
void MoveApListSelectedRow(s32 direction);
void StartApListScrollYDecrease(void);
void StartApListScrollYIncrease(void);
void RequestApListPaletteRowCopy(void);
void UpdateApListMessageResult(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateApListMessageClose(void);

#ifdef __cplusplus
}
#endif

// A 32-byte alignment: the size of a data cache line.
#define HEAP_ALIGN_CACHE_LINE 0x20

#ifdef __cplusplus
extern "C" {
#endif

void CreateApStore(void);

#ifdef __cplusplus
}
#endif

extern ApStore *gApStore;

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseApStore(void);

#ifdef __cplusplus
}
#endif

extern const u8 gAddressNone[];

#ifdef __cplusplus
extern "C" {
#endif
void CopyApEntryToWorkCopy(s32 entryIndex);

void WriteApWorkCopy(void);

void WriteApWorkFromSimpleStartResult(const SimpleStartResult *simpleStartResult);

void WriteApWorkFromAossResult(const u8 *response);

#ifdef __cplusplus
}
#endif

struct ApStore;

#ifdef __cplusplus
extern "C" {
#endif

struct ApStore *GetApStore(void);
// The set type WriteApWorkFromAossResult writes.
#define AP_SET_TYPE_AOSS 1

#ifdef __cplusplus
}
#endif

enum {
    AP_SET_TYPE_ENTERED,
    AP_SET_TYPE_SIMPLE_START = 2,
    AP_SET_TYPE_EMPTY = 0xff,
};

#ifdef __cplusplus
extern "C" {
#endif

void EraseApEntry(int entryIndex);

#ifdef __cplusplus
}
#endif

// A five byte WEP key.
typedef struct WepKey5 {
    /* 0 */ u8 mBytes[5];
} WepKey5;

// A thirteen byte WEP key.
typedef struct WepKey13 {
    /* 0 */ u8 mBytes[13];
} WepKey13;

// A sixteen byte WEP key.
typedef struct WepKey16 {
    /* 0 */ u8 mBytes[16];
} WepKey16;

#ifdef __cplusplus
extern "C" {
#endif

ApWorkCopy *GetApWorkCopy(void);
void SetApWorkIpNone(u32 ipNone);
void SetApWorkDnsNone(u32 dnsNone);
void StoreApWorkSsid(const u8 *ssid);
void StoreApWorkWepKey(const u8 *text);
void StoreApWorkIpText(const char *input);
void StoreApWorkNetmaskText(const char *input);
void StoreApWorkGatewayText(const char *input);
void StoreApWorkDnsFirstText(const char *input);
void StoreApWorkDnsSecondText(const char *input);
void CopyApWorkSsid(void *output);
void FormatApWorkIpText(char *output);
void FormatApWorkNetmaskText(char *output);
void FormatApWorkGatewayText(char *output);
void FormatApWorkDnsFirstText(char *output);
void FormatApWorkDnsSecondText(char *output);
u8 GetApEntrySetType(int entryIndex);

void EraseApEntries(void);

void WriteApEntryToNvram(s32 entryIndex);
void ParseAddressText(const char *input, u8 *output);
s32 ParseHexDigit(u32 value);

#ifdef __cplusplus
}
#endif

// The sound data: the sound archive, sequence player, file data and the task that drives it.
typedef struct SoundData {
    /* 00 */ NNSSndArc mArc;
    /* 94 */ NNSSndSeqPlayer *mSeqPlayer;
    /* 98 */ void *mFileData;
    /* 9c */ TaskEntry *mTask;
} SoundData;
extern struct SoundData *gSoundData;
