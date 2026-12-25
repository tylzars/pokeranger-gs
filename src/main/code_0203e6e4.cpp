#include "main/code_0203e6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02020bd4.h"
#include "main/code_0203dee0.h"
#include "ov007/code_020d0b1c.h"
#include "ov021/code_020d0be4.h"
#include "code_0207df7c.h"
#include "code_0207db68.h"
#include "main/code_0203e000.h"
#include "main/code_0203ed84.h"

s32 data_020a4750 = -1;
s32 data_020b6d10;

void func_0203e6e4(s32 a0) {
    void **v1;

    if (a0 == 0x1b) {
        v1 = (void **) func_02001164(0x10);
        if (v1) {
            *v1 = data_020a920c;
        }
        return;
    }
    func_0203dee0(a0);
}

struct Unk0203e714Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[7];
};

struct Unk0203e714Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[9];
};

extern s32 data_020a4750;
extern s32 data_020b6d10;

// non-matching: size: 4 bytes smaller (0x1d8 vs 0x1dc); 22 words differ (first +0x128)
s32 func_0203e714(s32 a0, s32 *a1, s32 *a2, s32 a3) {
    s32 v1;
    s32 v3;
    s32 v4;
    struct Unk0203e714Z sp2c;
    struct Unk0203e714Y sp0;

    v1 = data_020a4750;
    if (a0 != v1) {
        if (v1 != -1) {
            ((s32(*)(...)) FS_UnloadOverlay)(0, v1);
            data_020a4750 = -1;
        }
        if (a0 != -1 && ((s32(*)(...)) FS_LoadOverlay)(0, a0) != 0) {
            data_020a4750 = a0;
        }
    }
    if (data_020a4750 != -1) {
        if (((s32(*)(...)) FS_LoadOverlayInfo)((&sp2c), 0, a0) != 0) {
            v3 = (sp2c.mUnk_04 + (sp2c.mUnk_08 + sp2c.mUnk_0c) + 0xf) & ~0xf;
        } else if (((s32(*)(...)) FS_LoadOverlayInfo)(&sp2c, 0, 0) != 0) {
            v3 = (sp2c.mUnk_04 + 0xf) & ~0xf;
        } else {
            v3 = (((s32(*)(...)) OS_GetArenaLo)(0) + 0xf) & ~0xf;
        }
    } else if (((s32(*)(...)) FS_LoadOverlayInfo)((&sp2c), 0, 0) != 0) {
        v3 = (sp2c.mUnk_04 + 0xf) & ~0xf;
    } else {
        v3 = (((s32(*)(...)) OS_GetArenaLo)(0) + 0xf) & ~0xf;
    }
    if (a3 != 0) {
        switch (data_020b6d10) {
            case 0:
                ((s32(*)(...)) FS_LoadOverlay)(0, 4);
                data_020b6d10 = 1;
                break;
            case 1:
                break;
        }
        v4 = ((s32(*)(...)) FS_LoadOverlayInfo)(&sp0, 0, 4) != 0 ? sp0.mUnk_04 & ~0xf
                                                                 : ((s32(*)(...)) OS_GetArenaHi)(0) & ~0xf;
    } else {
        if (data_020b6d10 != 0) {
            ((s32(*)(...)) FS_UnloadOverlay)(0, 4);
            data_020b6d10 = 0;
        }
        v4 = ((s32(*)(...)) OS_GetArenaHi)(0) & ~0xf;
    }
    *a1 = v3;
    *a2 = v4;
    return v3;
}

s32 UnkStruct_ov001_020d00c0::func_v13() {
    return 0;
}

s32 UnkStruct_ov002_020d1b98::func_v13() {
    return 1;
}

s32 UnkStruct_020d012c::func_v13() {
    return 2;
}

s32 func_0203e908(void) {
    return 3;
}

s32 UnkStruct_020fe4a4::func_v13() {
    return 4;
}

s32 UnkStruct_0210aac8::func_v13() {
    return 5;
}

s32 UnkStruct_ov005_020d00c0::func_v13() {
    return 6;
}

s32 UnkStruct_ov007_020d00c0::func_v13() {
    return 7;
}

s32 UnkStruct_ov008_020d00c0::func_v13() {
    return 8;
}

s32 UnkStruct_ov009_020d00c0::func_v13() {
    return 9;
}

s32 UnkStruct_ov010_020d00c0::func_v13() {
    return 0xa;
}

s32 UnkStruct_ov011_020d00c0::func_v13() {
    return 0xb;
}

s32 UnkStruct_ov012_020d00c0::func_v13() {
    return 0xc;
}

s32 UnkStruct_ov013_020d00c0::func_v13() {
    return 0xd;
}

s32 UnkStruct_ov014_020d00c0::func_v13() {
    return 0xe;
}

s32 UnkStruct_ov015_020d00c0::func_v13() {
    return 0xf;
}

s32 UnkStruct_ov017_020d00c0::func_v13() {
    return 0x10;
}

s32 UnkStruct_ov018_020d00c0::func_v13() {
    return 0x11;
}

s32 UnkStruct_ov019_020d00c0::func_v13() {
    return 0x12;
}

s32 UnkStruct_02116418::func_v13() {
    return 0x13;
}

s32 func_0203e990(void) {
    return 0x14;
}

s32 UnkStruct_020d1a8c::func_v13() {
    return 0x15;
}

s32 UnkStruct_ov023_020d00c0::func_v13() {
    return 0x16;
}

s32 UnkStruct_020ffdb4::func_v13() {
    return 0x17;
}

s32 UnkStruct_021179f0::func_v13() {
    return 0x18;
}

s32 UnkStruct_ov025_020d00c0::func_v13() {
    return 0x19;
}

s32 UnkStruct_020a9144::func_v13() {
    return 0x1a;
}

s32 UnkStruct_020a91cc::func_v13() {
    return 0x1b;
}

s32 UnkStruct_ov024_020d00c0::func_v13() {
    return 0x1c;
}

s32 func_0203e9d8(void) {
    return 0x1d;
}

s32 UnkStruct_ov021_020d00c0::func_v13() {
    return 0x1e;
}

s32 UnkStruct_021185b8::func_v13() {
    return 0x1f;
}

s32 UnkStruct_020da474::func_v13() {
    return 0x20;
}

s32 UnkStruct_020daadc::func_v13() {
    return 0x21;
}

s32 UnkStruct_ov026_020dbd2c::func_v13() {
    return 0x22;
}

s32 UnkStruct_020dc1ec::func_v13() {
    return 0x23;
}

s32 UnkStruct_020d40f0::func_v13() {
    return 0x24;
}

s32 UnkStruct_ov028_020d1b98::func_v13() {
    return 0x25;
}

s32 UnkStruct_020d7e0c::func_v13() {
    return 0x26;
}

s32 UnkStruct_020e0d54::func_v13() {
    return 0x27;
}

s32 UnkStruct_020e35ac::func_v13() {
    return 0x28;
}

s32 UnkStruct_ov022_020d00c0::func_v13() {
    return 0x29;
}

s32 UnkStruct_020d23ec::func_v13() {
    return 0x2a;
}

s32 UnkStruct_020dae58::func_v13() {
    return 0x2b;
}

s32 UnkStruct_020dc7a4::func_v13() {
    return 0x2c;
}

s32 UnkStruct_02113b00::func_v13() {
    return 0x2d;
}

s32 UnkStruct_020dcc04::func_v13() {
    return 0x2e;
}

s32 UnkStruct_020dfbb0::func_v13() {
    return 0x2f;
}

s32 UnkStruct_ov029_020d1098::func_v13() {
    return 0x30;
}

s32 UnkStruct_ov030_020d00c0::func_v13() {
    return 0x31;
}

s32 UnkStruct_020d53b0::func_v13() {
    return 0x32;
}

s32 UnkStruct_ov031_020d0610::func_v13() {
    return 0x33;
}

s32 UnkStruct_020d5468::func_v13() {
    return 0x34;
}

s32 UnkStruct_020d14d4::func_v13() {
    return 0x35;
}

s32 UnkStruct_020d154c::func_v13() {
    return 0x36;
}

s32 UnkStruct_ov032_020d15b4::func_v13() {
    return 0x37;
}

s32 UnkStruct_ov006_020d00c0::func_v13() {
    return 0x38;
}

s32 UnkStruct_020d0844::func_v13() {
    return 0x39;
}

void UnkStruct_020b6d20::func_0203eac0() {
    mUnk_c08 = 0;
    mUnk_c24 = 0;
    mUnk_c0c = 0;
}

void UnkStruct_020b6d20::func_0203ead4(struct Unk02010668 *a1) {
    mUnk_c20 = a1;
}

s32 func_0203eadc(struct Unk0203eadc *a0, s32 a1, s32 a2) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_c08;
    if (v1 < 0x100 && a0->mUnk_c0c < a0->mUnk_c10) {
        a0->mUnk_0c[v1].mUnk_00 = a1;
        a0->mUnk_0c[a0->mUnk_c08].mUnk_04 = a2;
        v2 = a0->mUnk_c08;
        if (v2 >= 1) {
            v3 = (&a0->mUnk_0c[v2])[-1].mUnk_00 - a1;
            if (v3 < 0) {
                v3 = -v3;
            }
            v4 = (&a0->mUnk_0c[v2])[-1].mUnk_04 - a2;
            if (v4 < 0) {
                v4 = -v4;
            }
            if (v3 > 0x4000 || v4 > 0x4000) {
                a0->mUnk_808[a0->mUnk_c08] = func_02003108(v3, v4);
                a0->mUnk_c0c = a0->mUnk_c0c + a0->mUnk_808[a0->mUnk_c08];
                a0->mUnk_c08 = a0->mUnk_c08 + 1;
            }
        } else {
            a0->mUnk_c08 = v2 + 1;
        }
        return 1;
    }
    return 0;
}

s32 UnkStruct_020b6d20::func_0203eb9c(s32 a1, s32 a2) {
    struct Unk0203f0bcB v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (mUnk_c08 == 0) {
        return func_0203eadc((struct Unk0203eadc *) this, a1, a2);
    }
    func_0203f0bc((struct Unk0203f0bc *) this, &v1);
    v2 = a1 - v1.mUnk_00;
    if (v2 < 0) {
        v2 = -v2;
    }
    v3 = a2 - v1.mUnk_04;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (MUL_FIXED12_ROUNDED(v2, v2) + MUL_FIXED12_ROUNDED(v3, v3) >= 0x40000) {
        v4 = func_02003108(v2, v3);
        v5 = ((s64) (a1 - v1.mUnk_00) << 12) / v4;
        v6 = ((s64) (a2 - v1.mUnk_04) << 12) / v4;
        v7 = (s32) (((s64) v4 << 12) / 0x8000) >> 12;
        for (v8 = 0; v8 < v7; v8++) {
            func_0203f0bc((struct Unk0203f0bc *) this, &v1);
            if (func_0203eadc((struct Unk0203eadc *) this, v1.mUnk_00 + MUL_FIXED12_ROUNDED(v5, 0x8000),
                              v1.mUnk_04 + MUL_FIXED12_ROUNDED(v6, 0x8000)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

void func_0203ed2c(struct Unk0200cef8 *a0) {
    if (a0->mUnk_c08 < 2) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, a0);
}

s32 UnkStruct_020d4eb4::func_v2(s32 a1, struct Unk020291bcB *a2) {
    u32 v1;

    *(volatile s32 *) 0x4000450 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    v1 = mUnk_c08 - 1;
    if (v1 <= 1) {
        v1 = 1;
    }
    return v1;
}
