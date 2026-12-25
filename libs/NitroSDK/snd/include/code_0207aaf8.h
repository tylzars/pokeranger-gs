#pragma once

#include "types.h"
#include "sound_main_init_and_channel_locks.h"

struct Unk0207ad8c;
struct Unk020c6920;
struct Unk020c6944;
struct Unk020c7920;
struct Unk020c8460B;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0207ad8c {
    /* 00 */ struct Unk0207ad8c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c8460B *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020c6920 {
    /* 00 */ struct Unk020c6944 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207ad8c *mUnk_08;
    /* 0c */ struct Unk0207ad8c *mUnk_0c;
    /* 10 */ struct Unk020c6944 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020c6944 {
    /* 0 */ struct Unk020c6944 *mUnk_00;
    /* 4 */ u8 pad_04[0x14];
};

struct Unk020c7920 {
    /* 000 */ u8 pad_00[0xac8];
    /* ac8 */ s32 mUnk_ac8;
};

struct Unk020c8460B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

extern struct Unk020c8460B *SNDi_SharedWork;
extern struct Unk020c6944 *data_020c6944[];
extern struct Unk020c8460B data_020c6980 __attribute__((aligned(32)));
extern struct Unk020c6944 data_020c6c00[];
extern struct Unk020c7920 data_020c7920;
extern struct Unk020c6944 data_020c83e8[];
extern struct Unk020c6920 sCommandFreeList;
extern u8 sSndMutex[];

void func_0207aaf8(void);
void func_0207ab0c(void);
void SND_CommandInit(void);
const SNDCommand *SND_RecvCommandReply(u32 a0);

#ifdef __cplusplus
}
#endif
