#pragma once

#include "ov004/code_02298b10.h"
#include "types.h"

struct HttpField;
struct HttpRequest;
struct HttpResponse;
struct Unkov004_0229a0acB;
struct Unkov004_0229cd9c;
struct HttpQueueEntry;
struct Unk02077c44;
struct CPSCaInfo;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_0229a0acB {
    /* 000 */ u8 pad_00[0x800];
    /* 800 */ char *mHost;
    /* 804 */ u8 pad_804[0xc];
    /* 810 */ s32 (*mCheckFlagsCallback)(s32);
    /* 814 */ struct CPSCaInfo **mAuthorities;
    /* 818 */ s32 mAuthorityCount;
    /* 81c */ u8 pad_81c[0x14];
} Unkov004_0229a0acB;

typedef struct Unkov004_0229cd9c {
    /* 00 */ s32 mHttpId;
    /* 04 */ s32 mKind;
    /* 08 */ s32 (*mCallback)(...);
    /* 0c */ struct Unk02077c44 *mDoneQueue;
    /* 10 */ void *mData;
    /* 14 */ s32 mRequestedAmount;
    /* 18 */ u8 *mListBuffer;
    /* 1c */ u8 *mEncodedOffset;
    /* 20 */ u8 *mEncodedCount;
} Unkov004_0229cd9c;

extern const char data_ov004_022aff1c[];
extern struct HttpQueueEntry *data_ov004_022f1b3c;
extern u8 data_ov004_022f250c[];

struct HttpRequest *func_ov004_02299604(char *a0, s32 a1, u8 *a2, s32 a3, void (*a4)(...),
                                        struct Unkov004_0229cd9c *a5);
s32 func_ov004_02299b68(struct HttpRequest *a0);
void func_ov004_02299b90(struct HttpField *a0);
s32 func_ov004_02299be4(struct HttpRequest *a0);
s32 func_ov004_02299c5c(struct HttpRequest *a0);
void func_ov004_02299ce8(void);
s32 func_ov004_02299d3c(struct HttpRequest *a0);
void func_ov004_02299dd4(struct HttpResponse *a0);
s32 func_ov004_02299e4c(struct HttpResponse *a0, const char *a1, s32 *a2);
s32 func_ov004_02299f58(struct HttpResponse *a0, char *a1, char **a2);
s32 func_ov004_0229a05c(struct HttpResponse *a0, char **a1);
s32 func_ov004_0229a080(s32 a0);
void func_ov004_0229a08c(void);
s32 func_ov004_0229a0ac(struct HttpRequest *a0);
s32 func_ov004_0229a12c(struct HttpRequest *a0, s32 a1);
void func_ov004_0229a13c(s32 a0, s32 a1);
s32 func_ov004_0229a178(struct HttpRequest *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov004_0229a1f4(struct HttpRequest *a0, s32 a1, void *a2, s32 a3, s32 a4);
s32 func_ov004_0229a240(struct HttpRequest *a0, s32 a1, void *a2, s32 a3, s32 a4);
struct HttpRequest *func_ov004_0229a28c(struct HttpRequest *a0, s32 a1);
s32 func_ov004_0229a2a8(const char *a0, const char *a1);

#ifdef __cplusplus
}
#endif
