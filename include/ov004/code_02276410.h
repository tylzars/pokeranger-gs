#pragma once

#include "types.h"
#include "code_022758d0.h"
#include "code_02275a28.h"
#include "code_02271c74.h"

struct Unkov004_022ef47c;
struct Unkov004_022f29a8;

typedef struct Unkov004_022f29a8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
} Unkov004_022f29a8;

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_ov004_022b1784[];
typedef struct DownloadAuthWork {
    /* 0000 */ struct Http mHttp;
    /* 1c14 */ struct AuthCreateParams mParam;
    /* 1c5c */ u8 pad_1c5c[0x1c4];
} DownloadAuthWork;

extern struct DownloadAuthWork *gDownloadAuthWork;
extern struct Unkov004_022ef47c *gDownloadWork;
s32 DWCi_IsError(void);

s32 StartDownloadAuth(void);
s32 UpdateDownloadAuth(void);
void *DownloadAlloc(s32 a0, s32 a1);
void DownloadFree(struct Unkov004_022ef47c *a0);
void ReportDownloadResult(s32 a0, s32 a1, s32 a2);
void ReleaseDownloadWork(void);
void DownloadThreadMain(void);
s32 StartDownload(s32 (*a0)(), s32 a1, s32 a2);
s32 EndDownload(s32 (*a0)(...));
s32 SetDownloadAttrs(u8 *a0, u8 *a1, u8 *a2);
s32 RequestDownloadFileCount(struct Unkov004_022f29a8 *a0);
s32 RequestDownloadFileList(void *a0, s32 a1, s32 a2);
s32 func_ov004_02276af4(s8 *a0, u8 *a1, s32 a2);
s32 GetDownloadProgress(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif
