#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068e10.h"
#include "code_0206ca58.h"
#include "sound_archive_stream.h"
#include "sound_archive_stream_player.h"
#include "sound_stream_control.h"

typedef struct Unk0206fe40B {
    /* 000 */ OSThread mUnk_00;
    /* 0c0 */ u8 mUnk_c0[0x400];
    /* 4c0 */ OSThreadQueue mUnk_4c0;
    /* 4c8 */ OSMutex mUnk_4c8;
    /* 4e0 */ NNSFndList mUnk_4e0;
} Unk0206fe40B;

struct Unk0206fa20C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ Unk0206fe40B *mUnk_04;
    /* 8 */ u8 *mUnk_08;
};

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
