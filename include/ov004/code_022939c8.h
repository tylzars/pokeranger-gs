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
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
} Unkov004_02293e58;

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_02293aa0(void);
void func_ov004_02293ae4(struct Unkov004_02293ae4 *a0);
s32 func_ov004_02293b50(void);
void func_ov004_02293bb4(struct Unkov004_02293bb4 *a0);
s32 func_ov004_02293bec(void);
void func_ov004_02293c50(struct Unkov004_02293c50 *a0);
s32 func_ov004_02293dc0(void);
void func_ov004_02293e58(struct Unkov004_02293e58 *a0);
s32 func_ov004_02293f84(void);
s32 func_ov004_02293fc0(void);
s32 func_ov004_02293ff0(void);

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

struct Unkov004_02274d3cTF;

typedef struct Unkov004_022f1aa4 {
    /* 0 */ WhPrintFunction mUnk_00;
    /* 4 */ struct Unkov004_02274d3cTF *mUnk_04;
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

s32 func_ov004_02294110(void);

BOOL func_ov004_02294074(void);
s32 func_ov004_022940c0(void);
void func_ov004_0229409c(struct Unkov004_0229409c *a0);

struct Unkov004_02294140;
void func_ov004_02294140(struct Unkov004_02294140 *a0);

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

s32 func_ov004_02294174(void);
void func_ov004_022941ac(struct Unkov004_022941ac *a0);
BOOL func_ov004_022941d0(void);
void func_ov004_02294200(struct Unkov004_02294200 *a0);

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

BOOL func_ov004_02294298(void);
s32 func_ov004_02294370(s32 a0);
void func_ov004_0229440c(struct Unkov004_0229440cZ *a0);
s32 func_ov004_022944e4(s32 (*a0)(...), s32 a1);
u16 func_ov004_02294504(void);
s32 func_ov004_0229457c(s32 a0);
BOOL func_ov004_02294664(void);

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

void func_ov004_02294748(struct Unkov004_02294748 *a0);

s32 func_ov004_022946fc(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL func_ov004_02294798(u32 a0, u16 a1, u16 a2);
void func_ov004_02294910(u32 (*a0)(WirelessMessage *));
u8 *func_ov004_02294924(u32 a0);
BOOL func_ov004_0229494c(void *a0);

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

void func_ov004_02294a10(void);
BOOL func_ov004_02294b18(void);

#ifdef __cplusplus
}
#endif
