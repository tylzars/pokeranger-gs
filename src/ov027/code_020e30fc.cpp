#include "ov027/code_020e30fc.h"
#include "ov027/code_020e28a4.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e7c50.h"
#include "string.h"
#include "ov027/code_020db65c_types.h"
#include "ov002/code_02108724.h"

s32 func_ov027_020de150(...);

extern const s32 data_ov027_020ea01c[];

extern const s32 data_ov027_020ea034[];
extern const s32 data_ov027_020ea064[];

void func_ov027_020e30fc(struct Unkov027_020e30fcZ *a0) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e3254((struct Unkov027_020e3254Z *) a0, a0->mUnk_14, 1);
    OS_SPrintf((char *) b20, (const char *) "%s%04d%s%04d",
               (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3b), a0->mUnk_18,
               (u8 *) "-", a0->mUnk_1c);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) b20, 2, v1 + 0x10, 0xd, 0, 0);
    if (a0->mUnk_20 != 0) {
        func_ov027_020e3384((struct Unkov027_020e3384Z *) a0, 5, 1);
        return;
    }
    func_ov027_020e3384((struct Unkov027_020e3384Z *) a0, 0, 1);
}

void func_ov027_020e31c0(struct Unkov027_020e31c0Z *a0) {
    s32 v1;
    u8 b20[100];

    v1 = func_ov027_020e3254((struct Unkov027_020e3254Z *) a0, a0->mUnk_14, 0);
    OS_SPrintf((char *) b20, (const char *) "%s %s",
               (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3d), a0->mUnk_24);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) b20, 0x14, v1 + 0x10, 0xd, 0, 0);
    func_ov027_020e3384((struct Unkov027_020e3384Z *) a0, a0->mUnk_28, 0);
}

s32 func_ov027_020e3254(struct Unkov027_020e3254Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    void *v3;
    u8 b20[52];

    func_02016878((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, 0);
    v1 = a2 != 0 ? 2 : 0x14;
    v2 = 0x50;
    v3 = a0->mUnk_08;
    if (a2 != 0) {
        v2 += 0x12;
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16,
                  (void *) func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000f9, 0x39), v1 + v2, 5, 3, 1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16,
                  (void *) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3a), v1, 0x15, 0xd,
                  0, 0);
    OS_SPrintf((char *) b20, (const char *) "%s %05d",
               (s32) func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3c), a1);
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) b20, v1, 0x25, 0xd, 0, 0);
    return 0x25;
}

void func_ov027_020e3384(struct Unkov027_020e3384Z *a0, s32 a1, s32 a2) {
    s32 v1;
    void *v2;
    void *v3;

    v1 = 0x14;
    if (a2 != 0) {
        v1 = 2;
    }
    if (a1 == 0) {
        v2 = func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3e);
    } else if (a1 == 1) {
        v2 = func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x3f);
    } else if (a1 == 2) {
        v2 = func_0200918c((void *) a0->mUnk_08, (struct Unk02026704Y *) 0x10000f9, 0x40);
    } else {
        v3 = a0->mUnk_08;
        v2 = a1 == 3 ? func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000f9, 0x54)
                     : func_0200918c((void *) v3, (struct Unk02026704Y *) 0x10000f9, 0x41);
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_04, 0, 0x16, (void *) v2, v1, 0x55, 0xd, 0, 0);
}

struct Unkov027_020e3460 *func_ov027_020e3460(struct Unkov027_020e3460 *a0) {
    a0->mUnk_00 = 4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0xd9;
    return a0;
}

void func_ov027_020e3488(void *a0) {}

void func_ov027_020e348c(struct Unkov027_020e3460 *a0, void *a1, struct Unk02016c84Y *a2) {
    a0->mUnk_08 = (s32) a1;
    a0->mUnk_0c = (s32) a2;
    func_02016dfc(a2, 0, 0x21, 1);
    func_02016dfc((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x22, 1);
    func_ov027_020e3550(a0);
}

void UnkStruct_ov027_020e3460::func_ov027_020e34d0() {
    struct Unkov027_020e34d0Z *a0 = (struct Unkov027_020e34d0Z *) this;
    a0->mUnk_10 = 0;
}

s32 UnkStruct_ov027_020e3460::func_ov027_020e34dc() {
    struct Unkov027_020e34dcZ *a0 = (struct Unkov027_020e34dcZ *) this;
    return a0->mUnk_10;
}

void UnkStruct_ov027_020e3460::func_ov027_020e34e4(s32 a1, s32 a2, s32 a3) {
    struct Unkov027_020e3460 *a0 = (struct Unkov027_020e3460 *) this;
    a0->mUnk_14 = a3;
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x21, a1);
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x21, 0xc);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x22, a2);
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_0c, 0, 0x22, 0xe);
    a0->mUnk_00 = 0;
}
