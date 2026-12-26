#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "ov004/code_02299604.h"

struct Unkov004_0229d38cY;
struct Unkov004_0229c698;
struct HttpRequest;
struct Unkov004_0229cd9c;
struct Unkov004_022f29a8;

typedef struct Unkov004_0229d38cZ {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u8 mUnk_22[0x64];
    /* 86 */ u16 mUnk_86;
    /* 88 */ u8 mUnk_88[0xb];
    /* 93 */ u8 mUnk_93[0xb];
    /* 9e */ u8 mUnk_9e[0xe];
    /* ac */ s32 mUnk_ac;
} Unkov004_0229d38cZ;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022b002c[];
extern const u8 data_ov004_022b0038[];

extern const u8 data_ov004_022b0020[];
typedef struct Unkov004_022b2e34 {
    /* 00 */ const char *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ const u8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ const u8 *mUnk_10;
} Unkov004_022b2e34;

extern struct Unkov004_022b2e34 data_ov004_022b2e34;
extern struct Unkov004_022b2e34 *data_ov004_022b2f30[1];
extern s32 data_ov004_022f2978;
extern u8 *data_ov004_022f297c;
extern char *data_ov004_022f2984;
extern s32 (*data_ov004_022f298c)(...);
extern u8 gDownloadEncodedGameCode[];
extern u8 gDownloadEncodedMacAddress[];
extern u8 gDownloadEncodedApInfo[];
extern u8 gDownloadEncodedPassword[];
extern char gDownloadUserAgent[];
extern char data_ov004_022f2a5c[0xc];
extern char data_ov004_022f2a68[0x18];
extern u8 data_ov004_022f2a80[];
extern u8 data_ov004_022f2adc[];
extern s32 gDownloadBusy;
extern OSMutex gDownloadBusyMutex;
extern OSMutex gDownloadMutex;

s32 func_ov004_0229c9f4(struct Unkov004_0229cd9c **a0, struct HttpRequest **a1, u8 *a2, u8 *a3, s32 a4, s8 *a5);
s32 StartDownloadRequest(struct Unkov004_0229cd9c *a0, s32 a1);
s32 SendDownloadCountRequest(struct Unkov004_022f29a8 *a0);
s32 SendDownloadListRequest(void *a0, s32 a1, s32 a2);
s32 func_ov004_0229d13c(s8 *a0, u8 *a1, u32 a2, s8 *a3);
s32 GetDownloadHttpProgress(s32 a0, s32 a1);
s32 ReadDownloadFileCount(s32 a0, struct Unkov004_0229c698 *a1);
s32 IsDownloadContentsComplete(s32 a0, struct Unkov004_0229c698 *a1);
s32 ReadDownloadFileList(s32 a0, struct Unkov004_0229d38cY *a1);
s32 InitDownloadMutex(void);
s32 ReturnDownloadValue(s32 a0);
void LockDownloadMutex(void);
void UnlockDownloadMutex(void);
s32 InitDownloadBusyFlag(void);
void NopDownloadClient(void);
s32 TrySetDownloadBusy(void);

#ifdef __cplusplus
}
#endif
