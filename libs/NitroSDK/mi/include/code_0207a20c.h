#pragma once

#include "types.h"
#include "code_020793dc.h"

#define MI_DMA_START_CARD 0x28000000

#define MI_DMA_REPEAT 0x02000000

#define MI_DMA_AUTO_MODES_ALL 0xffffffff

#ifdef __cplusplus
extern "C" {
#endif

void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);

#ifdef __cplusplus
}
#endif

struct Unk0207a3ecZ_2;
struct Unk0207a2f0_3;
struct Unk0207a2a8;
struct Unk0207a280;
struct Unk020aa2e0_3;
struct Unk0200bb78;
struct Unk0207a2f0;
struct Unk020aa2e0;

#ifdef __cplusplus
extern "C" {
#endif

void func_0207a280(struct Unk0207a280 *a0, s32 a1, struct Unk020aa2e0_3 *a2);
void func_0207a2a8(struct Unk0207a2a8 *a0, s32 a1, struct Unk020aa2e0_3 *a2);
void func_0207a2f0(struct Unk0207a2f0_3 *a0, void *a1, struct Unk020aa2e0_3 *a2);
s32 func_0207a338(u8 *a0, struct Unk020aa2e0 *a1, s32 a2);
s32 func_0207a3ec(struct Unk0207a3ecZ_2 *a0, u8 *a1, s32 a2);
s32 func_0207a570(u8 *a0, void *a1, s32 a2);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void MI_Init(void);

#ifdef __cplusplus
}
#endif
