#include "ov030/code_020d5114.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d4eb4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "ov030/code_020d2ed4.h"
#include "ov030/code_020d3a38_ov030.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov030/code_020d00c0_ov030.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "code_02073f6c.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201c000.h"
#include "ov030/code_020d226c.h"
#include "code_02074110.h"
#include "main/code_0205f000.h"
#include "main/code_0203e000.h"
#include "registers.h"

void *func_0205f25c(void *a0, s32 a1);

struct Unkov030_020d4990V {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov030_020d4990T {
    /* 000 */ s32 pad_00[770];
    /* c08 */ s32 mUnk_c08;
};

struct Unkov030_020d4990S {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unkov030_020d5088B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov030_020d5088 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5088B mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x28];
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
};

CSignMemoWindow::CSignMemoWindow() {}

CSignMemoWindow::~CSignMemoWindow() {}

void func_ov030_020d51a8(Unkov030_020d4fa0Z *a0) {
    func_ov030_020d4fa0(a0);
}

void func_ov030_020d51b4(s32 a0) {
    func_0200abe0((void *) (a0 + 0xcd4));
    func_0200abec(a0 + 0xcd4);
    func_0200abfc(a0 + 0xcd4);
    func_0200ac0c(a0 + 0xcd4);
}

static inline void set020d51f0(Unkov030_020d5088B *p, s32 x, s32 y) {
    p->mUnk_00 = x;
    p->mUnk_04 = y;
}
static inline s32 mode020d51f0() {
    return reg_GX_DISPCNT & 0x300010;
}
void func_ov030_020d51f0(Unk0200cef8 *a0, Unkov030_020d5088B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov030_020d5088B sp0;

    v2 = a0->mUnk_ccc + a1->mUnk_00;
    v1 = a0->mUnk_cd0 + a1->mUnk_04;
    if (v1 <= -0x10000) {
        return;
    }
    if (v1 >= 0x98000) {
        return;
    }
    v3 = v2 + 0x18000;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v1 + 0x24000;
    a0->mUnk_c2c = v3;
    a0->mUnk_c30 = sp0.mUnk_04;
    func_0203ed2c((Unk0200cef8 *) a0);
    set020d51f0(&sp0, v2 + 0xc000, v1 + 0x3000);
    func_0200b91c((void *) a0->mUnk_c40, mode020d51f0(), (Unk0200b91c *) ((Unk020aa7d4 *) &data_020aa7d4),
                  (void *) &sp0);
}
