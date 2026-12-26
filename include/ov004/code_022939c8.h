#pragma once

#include "types.h"

struct Unkov004_02293ae4;
struct Unkov004_02293bb4;
struct Unkov004_02293c50;
struct Unkov004_02293e58;

typedef struct Unkov004_02293ae4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_02293ae4;

typedef struct Unkov004_02293bb4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_02293bb4;

typedef struct Unkov004_02293c50 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u16 mUnk_10;
} Unkov004_02293c50;

typedef struct Unkov004_02293e58 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mResultCode;
    /* 4 */ u16 mState;
} Unkov004_02293e58;

#ifdef __cplusplus
extern "C" {
#endif

s32 SetWhParentParameter(void);
void SetWhParentParameterCallback(struct Unkov004_02293ae4 *a0);
s32 SetWhWepKey(void);
void SetWhWepKeyCallback(struct Unkov004_02293bb4 *a0);
s32 StartWhParent(void);
void StartWhParentCallback(struct Unkov004_02293c50 *a0);
s32 StartWhMP(void);
void StartWhMPCallback(struct Unkov004_02293e58 *a0);
s32 StartWhKeySharing(void);
s32 EndWhKeySharing(void);
s32 EndWhMP(void);

#ifdef __cplusplus
}
#endif

#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*WhPrintFunction)(u32 flags, const char *format, ...);

#ifdef __cplusplus
}
#endif

struct WhWork;

typedef struct Unkov004_022f1aa4 {
    /* 0 */ WhPrintFunction mUnk_00;
    /* 4 */ struct WhWork *mUnk_04;
} Unkov004_022f1aa4;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1aa4 gWhPrintFunction;

void EndWhMPCallback(WirelessMessage *event);

#ifdef __cplusplus
}
#endif

struct Unkov004_0229409c;

typedef struct Unkov004_0229409c {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_0229409c;

#ifdef __cplusplus
extern "C" {
#endif

s32 EndWhMPBeforeDisconnect(void);

BOOL EndWhParent(void);
s32 EndActiveWhKeySharing(void);
void EndWhParentCallback(struct Unkov004_0229409c *a0);

struct Unkov004_02294140;
void EndWhMPBeforeDisconnectCallback(struct Unkov004_02294140 *a0);

#ifdef __cplusplus
}
#endif

struct Unkov004_022941ac;
struct Unkov004_02294200;

typedef struct Unkov004_022941ac {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_022941ac;

typedef struct Unkov004_02294200 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_02294200;

#ifdef __cplusplus
extern "C" {
#endif

s32 DisconnectWh(void);
void DisconnectWhCallback(struct Unkov004_022941ac *a0);
BOOL StartWhReset(void);
void StartWhResetCallback(struct Unkov004_02294200 *a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void EndWhCallback(WirelessMessage *event);

#ifdef __cplusplus
}
#endif

struct Unkov004_02294298Z;
struct Unkov004_0229440cZ;

typedef struct Unkov004_02294298Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
} Unkov004_02294298Z;

typedef struct Unkov004_0229440cZ {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
} Unkov004_0229440cZ;

#ifdef __cplusplus
extern "C" {
#endif

void SetWhGgid(u32 a0);
u16 GetWhConnectedMask(void);
u32 GetWhState(void);

BOOL StartWhChannelSearch(void);
s32 MeasureNextWhChannel(s32 a0);
void StartWhMeasureChannelCallback(struct Unkov004_0229440cZ *a0);
s32 StartWhMeasureChannel(s32 (*a0)(...), s32 a1);
u16 DecideWhChannel(void);
s32 PickWhChannel(s32 a0);
BOOL ClearWhAndInitialize(void);

#ifdef __cplusplus
}
#endif

enum {
    WH_STATE_STOP,
    WH_STATE_IDLE,
    WH_STATE_SCANNING,
    WH_STATE_BUSY,
    WH_STATE_CONNECTED,
    WH_STATE_DATA_SHARING,
    WH_STATE_KEY_SHARING,
    WH_STATE_MEASURE_CHANNEL,
    WH_STATE_CONNECT_FAIL,
    WH_STATE_ERROR,
    WH_STATE_INIT_RESET_OR_END_FAILED,
};

#ifdef __cplusplus
extern "C" {
#endif

void WhIndicationCallback(WirelessMessage *event);

#ifdef __cplusplus
}
#endif

struct Unkov004_02294748;

typedef struct Unkov004_02294748 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_02294748;

#ifdef __cplusplus
extern "C" {
#endif

void StartWhInitializeCallback(struct Unkov004_02294748 *a0);

s32 StartWhInitialize(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL StartWhParentConnect(u32 a0, u16 a1, u16 a2);
void SetWhConnectCallback(u32 (*a0)(WirelessMessage *));
u8 *GetWhSharedDataAddress(u32 a0);
BOOL StepWhDataSharing(void *a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void StartWhResetOrFail(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_ov004_022b2c48[];
extern u8 data_ov004_022b2c6c[];

void FinalizeWh(void);
BOOL EndWh(void);

#ifdef __cplusplus
}
#endif
