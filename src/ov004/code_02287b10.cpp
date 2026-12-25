#include "ov004/edit_keyboard_create.h"
#include "ov004/edit.h"
#include "ov004/edit_addr.h"
#include "ov004/code_02287b10.h"
#include "code_020757a8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_0228777c.h"
#include "ov004/code_0228857c.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298390.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02079d64.h"
#include "code_0208e2f0.h"
#include "code_02075988.h"

u8 data_ov004_022b21c8[4] = "  0";
char data_ov004_022b21cc[20] = "char/ybObjKb.ncl.l";
char data_ov004_022b21f8[24] = "char/ybBgStep3.ncl.l";
char data_ov004_022b2210[24] = "char/xb4EditAddr.nsc.l";
char data_ov004_022b21e0[24] = "char/jbBgStep3.ncg.l";

void func_ov004_02287b10(void) {
    s32 (*b4[2])(...) = {data_ov004_022afa0c.mUnk_10, data_ov004_022afa0c.mUnk_14};
    s32 b0;

    if (func_ov004_0229254c() != 0) {
        return;
    }
    if (gEdit->mResult == 0) {
        gEdit->mOamEntry->mAttr01 = gEdit->mOamEntry->mAttr01 & 0xc1fffcff;
        func_ov004_02281b5c(UpdateEditFadeIn);
    } else {
        func_ov004_02281bbc(&b0, 0);
        b4[b0](gEdit->mText);
        func_ov004_02281b5c(func_ov004_02287854);
    }
}

BOOL func_ov004_02287bc0(void) {
    s32 v1;
    s32 v2;
    u8 v3;
    s32 b4;
    s32 b0;

    func_ov004_02281bbc(&b4, &b0);
    if (b0 == 1) {
        func_ov004_0227da28(0x35, -1, 0);
    }
    func_ov004_02281bbc(&b4, &b0);
    if (b4 == 0) {
        return gEdit->mText[0] != 0;
    }
    if (b0 == 1 && gEdit->mText[0] == 0) {
        return 0;
    }
    v1 = GetStringLengthWithLimit(gEdit->mText, 0x20);
    switch (v1) {
        case 0:
        case 5:
        case 0xd:
        case 0x10:
            return 1;
        case 0xa:
        case 0x1a:
        case 0x20:
            for (v2 = 0; v2 < v1; v2++) {
                v3 = gEdit->mText[v2];
                if ((v3 < 0x30 || v3 > 0x39) && (v3 < 0x41 || v3 > 0x46) && (v3 < 0x61 || v3 > 0x66)) {
                    return 0;
                }
            }
            return 1;
    }
    return 0;
}

void func_ov004_02287d4c(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_02287d78);
}

void func_ov004_02287d78(void) {
    OamEntry *v1;

    if (func_ov004_0229254c() != 0) {
        return;
    }
    v1 = gEdit->mOamEntry;
    v1->mAttr01 = v1->mAttr01 & 0xc1fffcff;
    func_ov004_02281b5c(UpdateEditFadeIn);
}

// non-matching: order: the byte array at +0 vs +8 of its pool address (data_ov004_022afa38), waits for the unit's
// constant data; 5 words differ (first +0x20)
void func_ov004_02287dbc(void) {
    void (*b12[5])(char *) = {FormatApWorkIpText, FormatApWorkNetmaskText, FormatApWorkGatewayText,
                              FormatApWorkDnsFirstText, FormatApWorkDnsSecondText};
    u8 b4[5] = {0x3f, 0x40, 0x41, 0x42, 0x43};
    s32 b0;

    gEditAddr = (EditAddr *) func_ov004_022975e8(0x18, 4);
    func_ov004_02281bbc(&b0, 0);
    b12[b0]((char *) gEditAddr->mText);
    EditAddr *a = gEditAddr;
    if (memcmp(a->mText, data_ov004_022b21c8, 3) != 0) {
        a->mGroupIndex = 3;
    } else {
        MI_CpuFill8(a->mText, 0, 0xc);
        gEditAddr->mGroupIndex = 0;
    }
    func_ov004_02287f30();
    LoadHlScr(b0 + 0xb);
    func_ov004_0227da28(b4[b0], -1, 0);
    func_ov004_0227dbd4(2);
    gEditAddr->mBgTextCanvas = func_ov004_02296bfc(0, 0);
    gEditAddr->mOamEntry = func_ov004_022964e0(0, 0x3f);
    gEditAddr->mOamEntry->mAttr2 = (gEditAddr->mOamEntry->mAttr2 & ~0xc00) | 0xc00;
    func_ov004_022886e4();
    func_ov004_02288620();
    func_ov004_02281b5c(func_ov004_02287fec);
}

void func_ov004_02287f30(void) {
    LoadFileToVram(data_ov004_022b21cc, GX_LoadOBJPltt);
    LoadFileToVram(data_ov004_022b21e0, func_02075c28);
    LoadFileToVram(data_ov004_022b21f8, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b2210, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02287fec(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateEditAddrFadeIn);
}

EditAddr *gEditAddr;
