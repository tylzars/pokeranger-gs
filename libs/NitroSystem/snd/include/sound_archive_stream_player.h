#pragma once

#include "types.h"
#include "sound_archive_stream.h"

typedef struct StrmInfo {
    /* 0 */ u32 mFileId;
    /* 4 */ u8 mVolume;
    /* 5 */ u8 mPriority;
    /* 6 */ u8 mPlayerNo;
    /* 7 */ u8 mFlags;
} StrmInfo;

#ifdef __cplusplus
extern "C" {
#endif

BOOL PrepareStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);

#ifdef __cplusplus
}
#endif

static inline BOOL func_0206f81c_inline(NNSSndStrmPlayer *const *v1) {
    return *v1 != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void func_0206f764(NNSSndStrmPlayer **v1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);

#ifdef __cplusplus
}
#endif

#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_0206f7c0(NNSSndStrmPlayer **v1, s32 a1);
void func_0206f7dc(NNSSndStrmPlayer **v1, s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif

#include "code_0206ca58.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_0206f804(NNSSndStrmPlayer **v1);
s32 func_0206f81c(NNSSndStrmPlayer **v1);
void func_0206f858(void);
NNSSndStrmPlayer *func_0206f968(NNSSndStrmPlayer **v1, s32 v2, s32 v3);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void FreePlayer(NNSSndStrmPlayer *player);

#ifdef __cplusplus
}
#endif

#include "code_020680f0.h"
#include "code_02068e10.h"
#include "code_0206f624.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL func_0206fa20(NNSSndStrmPlayer **v1, StrmInfo *a1, s32 v2, s32 v3, s32 v4, u32 v5, void (*a6)(...), s32 a7,
                   s32 (*a8)(s32 a, void *b, void *c, s32 d), s32 a9);
void func_0206fc90(NNSSndStrmPlayer *v1, s32 a1);
void func_0206fce8(NNSSndStrmPlayer *v1);
void func_0206fd80(NNSSndStrmPlayer *v1);
BOOL func_0206fde4(NNSSndStrmPlayer *v1, s32 a1, u8 *a2);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void FreeChannel(NNSSndStrmPlayer *a);

#ifdef __cplusplus
}
#endif
