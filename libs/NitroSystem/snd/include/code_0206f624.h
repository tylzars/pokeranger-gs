#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068e10.h"
#include "sound_archive_stream.h"
#include "code_0206ca58.h"

typedef struct Unk0206fe40 {
    /* 000 */ OSThread mUnk_00;
    /* 0c0 */ u8 mUnk_c0[0x400];
    /* 4c0 */ OSThreadQueue mUnk_4c0;
    /* 4c8 */ OSMutex mUnk_4c8;
    /* 4e0 */ NNSFndList mUnk_4e0;
} Unk0206fe40;

struct Unk020c5630 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ Unk0206fe40 *mUnk_04;
    /* 8 */ u8 *mUnk_08;
};

extern struct Unk020c5630 data_020c5630;
extern NNSSndStrmPlayer data_020c5ccc[];
extern OSMutex data_020c5ca8;
extern NNSFndList data_020c5cc0;
extern Unk0206fe40 data_020c57e0;

#ifdef __cplusplus
extern "C" {
#endif

void func_0206fce8(NNSSndStrmPlayer *a0);

void func_0206ffcc(void *a0, u32 a1, void *a2, u32 a3);
void func_02070068(s32 a0, s32 a1, void *a2[], u32 a3, u32 a4, void *a5);
void func_02070b0c(NNSSndStrmPlayer *a0, s32 a1);
void func_02070ca4(void *a0);

#ifdef __cplusplus
}
#endif

typedef struct Unk0205e63c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[1];
} Unk0205e63c;

#ifdef __cplusplus
extern "C" {
#endif

BOOL func_0206f624(NNSSndHeap *v1);

#ifdef __cplusplus
}
#endif
