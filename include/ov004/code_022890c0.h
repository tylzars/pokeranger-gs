#pragma once

#include "types.h"

struct Unkov004_02297a30;
struct Unkov004_022f1a2c;

typedef struct Unkov004_022f1a2c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ struct Unkov004_02297a30 *mUnk_08;
} Unkov004_022f1a2c;

#ifdef __cplusplus
extern "C" {
#endif

extern const s8 data_ov004_022afb8c[];
extern struct Unkov004_022f1a2c data_ov004_022f1a2c;

void func_ov004_022890c0(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_022892bc(void);
void func_ov004_022894d0(void);
void func_ov004_0228950c(void);
void func_ov004_02289594(void);
void func_ov004_02289560(void);
struct Unkov004_02297a30_2 *func_ov004_022895a4(void);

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

extern const u8 data_ov004_022afbac[];

void func_ov004_022898a8(u32 a0);
void func_ov004_02289a28(s32 a0);
void func_ov004_02289a94(s32 a0);
void func_ov004_02289acc(void);
void func_ov004_02289d28(void);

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

void func_ov004_0228a088(void);
void func_ov004_0228a148(s32 a0, s32 a1);
void func_ov004_0228a2e4(s32 a0, s32 a1);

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

void func_ov004_0228a4cc(s32 a0, s32 a1, s32 a2);
void func_ov004_0228a5d0(u8 *a0, s32 a1);
void func_ov004_0228a724(u8 *a0, s32 a1);
void func_ov004_0228a7bc(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"
#include "ov004/code_0227e120.h"

struct Unkov004_022afb5a;

typedef struct Unkov004_022afb5a {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
} Unkov004_022afb5a;

typedef struct Unkov004_022afab4B {
    /* 0 */ u16 mUnk_00[4];
} Unkov004_022afab4B;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afab0[];
extern const Rect data_ov004_022afb42[];
extern const u8 data_ov004_022afbac[];
extern const struct Unkov004_022afb5a data_ov004_022afb5a[6];
extern const u8 data_ov004_022afb94[];
extern const u8 data_ov004_022afba0[];

u32 func_ov004_0228a9cc(void);
s32 func_ov004_0228ac40(s32 a0);
s32 func_ov004_0228ac84(s32 a0);
void func_ov004_0228aca8(TaskEntry *a0, void *a1);
void func_ov004_0228ad70(TaskEntry *a0, void *a1);
void func_ov004_0228ae14(TaskEntry *task, void *arg);
void func_ov004_0228ae98(void);
void func_ov004_0228af70(void);
void SetJb3ListSelectedId(u32 a0);
void func_ov004_0228b050(s32 a0);
TaskEntry *func_ov004_0228b340(void);
void func_ov004_0228b374(TaskEntry *task, void *arg);
void func_ov004_0228b3c8(void);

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

void func_ov004_0228b52c(void);
void func_ov004_0228b56c(void);
void SetJb3ListMode(u8 a0);

#ifdef __cplusplus
}
#endif
