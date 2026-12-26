#include "main/code_02062d28.h"
#include "unk_plain_types.h"
#include "main/code_0202271c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"

s32 CCsv2BinData::func_v2() {
    mUnk_18 = (struct Unk02022754B *) mUnk_0c;
    return 1;
}

s32 CCsv2BinData::func_0202272c() {
    struct Unk02022754B *v1;

    v1 = mUnk_18;
    return v1 ? v1->mUnk_08 : 0;
}

s32 CCsv2BinData::func_02022740() {
    s32 v1;

    v1 = (s32) mUnk_18;
    return v1 != 0 ? v1 + 0x10 : 0;
}

void *CCsv2BinData::func_02022754(s32 a1) {
    struct Unk02022754B *v1;

    v1 = mUnk_18;
    if (v1 && a1 >= 0 && a1 < v1->mUnk_08) {
        return ((u8 *) v1 + 0x10) + v1->mUnk_04 * a1;
    }
    return 0;
}

CCsv2BinData::~CCsv2BinData() {}

void func_020227bc(void) {}

Unk020b6208::Unk020b6208() {}

struct Unk020b6208 *func_020227d8(void) {
    return &data_020b6208;
}

Unk020b6208::~Unk020b6208() {
    func_020228b8(this);
}

s32 func_02022800(u16 *a0) {
    s32 v1;

    v1 = *a0;
    if (v1 != 0 && v1 == 1 && ((ScriptRunner *) (a0 + 6))->ExecInstructions(0xfffff) == 2) {
        *a0 = 0;
        return 0;
    }
    return func_02022bd0(a0);
}

struct Unk02022848Z {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x6];
    /* 008 */ s32 mUnk_08;
    /* 0c */ struct Unk02065940 mUnk_0c;
    /* 030 */ u8 mUnk_30[0x200];
    /* 230 */ u8 mUnk_230[0x1c];
    /* 24c */ s32 mUnk_24c;
};

void func_02022848(struct Unk02022848Z *a0) {
    TryIdentifyBackup((struct Unk020b6208 *) a0);
    a0->mUnk_00 = 0;
    func_02065940(&a0->mUnk_0c, (u8 *) a0->mUnk_30, 0x80);
    data_020aa2d4->func_v0(a0->mUnk_230, 0x699, 0, 0);
    a0->mUnk_08 = (s32) func_02021700((CScriptData *) a0->mUnk_230);
    a0->mUnk_24c = 1;
}

void func_020228b8(Unk020b6208 *a0) {
    s32 v1;
    s32 v2;

    func_02022b84((struct Unk020228b8 *) a0);
    v1 = a0->mUnk_230.mUnk_14;
    v2 = 1;
    if (v1 != 5 && v1 != 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    a0->mUnk_230.func_02002150();
}

extern u8 data_020a3020[];

extern u8 data_020a302c[];

extern const struct Unk02034e8cB data_02096ce8[11];

Unk020b6208 data_020b6208;
