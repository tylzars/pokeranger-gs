#include "main/code_0203f8f4.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02068e38.h"
#include "code_02070df0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02012fe8.h"
#include "main/code_02015418.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203ed84.h"
#include "unk_virtuals.h"

u8 data_020a4954[4] = "MPK";
u8 data_020a4958[4] = "MLY";
u8 data_020a495c[4] = "MLG";

s32 func_0203f8f4(struct Unk0203f8f4Z *a0) {
    s32 v1;
    s32 v3;
    void *v2;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0203f8f4X b212;
    u8 b108[104];
    struct Unk0203f8f4X b4;
    s32 b0;

    if (a0->mUnk_00 == 0) {
        v1 = a0->mUnk_20 == 5;
        if (v1 != 0) {
            if (ArchiveLoadFromMemory((NNSFndArchive *) (&b212), data_020a4954, a0->mUnk_18) != 0) {
                v2 = 0;
                v3 = b212.mUnk_60->mUnk_08;
                for (v4 = 0; v4 < v3; v4++) {
                    v7 = (s32) NNS_FndGetArchiveFileByIndex((NNSFndArchive *) (&b212), v4);
                    if (v7 != 0) {
                        MIi_CpuCopyFast((void *) v7, (&b0), 4);
                        if (b0 == 0x52594c) {
                            v2 = (void *) (v7 + 4);
                        }
                    }
                }
                if (v2 != 0) {
                    if (ArchiveLoadFromMemory((NNSFndArchive *) b108, data_020a4958, v2) != 0) {
                        if (ArchiveLoadFromMemory((NNSFndArchive *) (&b4), data_020a495c,
                                                  NNS_FndGetArchiveFileByIndex((NNSFndArchive *) b108, 0)) != 0) {
                            v8 = b4.mUnk_60->mUnk_08;
                            a0->mUnk_08 = v8;
                            a0->mUnk_04 = (struct Unk0203fb18Y **) func_02001180(v8 * 0x4);
                            v9 = 0;
                            for (; v9 < a0->mUnk_08; v9++) {
                                a0->mUnk_04[v9] =
                                    func_0203fb18(a0, (s32) NNS_FndGetArchiveFileByIndex((NNSFndArchive *) (&b4), v9));
                            }
                            ArchiveUnload((FSArchive *) (&b4));
                        }
                        ArchiveUnload((FSArchive *) b108);
                    }
                    ArchiveUnload((FSArchive *) (&b212));
                }
            }
            a0->mUnk_00 = 1;
        }
    }
    return a0->mUnk_00;
}

void func_0203fa74(struct Unk0203f8f4Z *a0) {
    s32 v1;
    struct Unk0203fb18Y *v2;
    struct Unk0203fb18Y *v3;
    struct Unk0203fb18Y **v4;

    for (v1 = 0; v1 < a0->mUnk_08; v1++) {
        v2 = a0->mUnk_04[v1];
        if (v2) {
            v2->mUnk_00->mUnk_10(v2);
            v3 = a0->mUnk_04[v1];
            if (v3) {
                if (v3) {
                    v3->mUnk_00->mUnk_08(v3);
                }
                a0->mUnk_04[v1] = 0;
            }
        }
    }
    v4 = a0->mUnk_04;
    if (v4) {
        func_020011b4(v4);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = 0;
    func_02002150((struct Unk02002150Z *) a0->mUnk_0c);
    a0->mUnk_00 = 0;
}

struct Unk0203fb18Y *func_0203fb18(struct Unk0203f8f4Z *a0, s32 a1) {
    struct Unk0203fb18Y *v1;
    s32 v2;
    struct Unk0203fb18Y *v3;
    struct Unk0203fb18Y *v4;
    struct Unk0203fb18Y *v5;
    struct Unk0203fb18Y *v6;
    struct Unk0203fb18Y *v7;
    struct Unk0203fb18Y *v8;
    struct Unk0203fb18Y *v9;
    struct Unk0203fb18Y *v10;
    struct Unk0203fb18Y *v11;
    struct Unk0203fb18Y *v12;
    s32 b0;

    v1 = 0;
    if (a1 != 0) {
        MIi_CpuCopyFast((void *) a1, &b0, 4);
        v2 = b0;
        switch (v2) {
            case 2:
                v1 = (struct Unk0203fb18Y *) func_02001164(0xc);
                if (v1) {
                    v1->mUnk_00 = &data_020a483c;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                    v1->mUnk_00 = &data_020a4990;
                }
                v3 = v1;
                ((UnkVirtuals *) v3)->func_v3(a1 + 4);
                break;
            case 1:
                v1 = (struct Unk0203fb18Y *) func_02001164(0xc);
                if (v1) {
                    v1->mUnk_00 = &data_020a483c;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                    v1->mUnk_00 = &data_020a49b8;
                }
                v4 = v1;
                ((UnkVirtuals *) v4)->func_v3(a1 + 4);
                break;
            case 3:
                v1 = (struct Unk0203fb18Y *) func_02001164(0xc);
                if (v1) {
                    v1->mUnk_00 = &data_020a483c;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                    v1->mUnk_00 = &data_020a4a1c;
                }
                v5 = v1;
                ((UnkVirtuals *) v5)->func_v3(a1 + 4);
                break;
            case 4:
                v1 = (struct Unk0203fb18Y *) func_02001164(0xc);
                if (v1) {
                    v1->mUnk_00 = &data_020a4a6c;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                }
                v6 = v1;
                ((UnkVirtuals *) v6)->func_v3(a1 + 4);
                break;
            case 5:
                v1 = (struct Unk0203fb18Y *) func_02001164(0xc);
                if (v1) {
                    v1->mUnk_00 = &data_020a483c;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                    v1->mUnk_00 = &data_020a4858;
                }
                v7 = v1;
                ((UnkVirtuals *) v7)->func_v3(a1 + 4);
                break;
            case 6:
                v8 = (struct Unk0203fb18Y *) func_02001164(0x10);
                v1 = v8;
                if (v1) {
                    v1 = (struct Unk0203fb18Y *) func_02040268((UnkStruct_02040268 *) v8);
                }
                v9 = v1;
                ((UnkVirtuals *) v9)->func_v3(a1 + 4);
                break;
            case 9:
                v1 = (struct Unk0203fb18Y *) func_02001164(0x18);
                if (v1) {
                    v1->mUnk_00 = &data_020a4aac;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                    v1->mUnk_0c = 0;
                    v1->mUnk_10 = 0;
                }
                v10 = v1;
                ((UnkVirtuals *) v10)->func_v3(a1 + 4);
                break;
            case 8:
                v1 = (struct Unk0203fb18Y *) func_02001164(0x1c);
                if (v1) {
                    v1->mUnk_00 = &data_020a4ad4;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                    v1->mUnk_0c = 0;
                    v1->mUnk_10 = 0;
                }
                v11 = v1;
                ((UnkVirtuals *) v11)->func_v3(a1 + 4);
                break;
            case 0xa:
                v1 = (struct Unk0203fb18Y *) func_02001164(0x18);
                if (v1) {
                    v1->mUnk_00 = &data_020a4aac;
                    v1->mUnk_04 = 0;
                    v1->mUnk_08 = 0;
                    v1->mUnk_0c = 0;
                    v1->mUnk_10 = 0;
                    v1->mUnk_00 = &data_020a4874;
                }
                v12 = v1;
                ((UnkVirtuals *) v12)->func_v3(a1 + 4);
                break;
        }
    }
    return v1;
}

void *func_0203fdd8(struct Unk0203f8f4Z *a0, s32 a1) {
    void *v1;
    s32 v2;
    struct Unk0203fb18Y *v3;

    v1 = 0;
    if (a0->mUnk_00 != 0) {
        for (v2 = 0; v2 < a0->mUnk_08; v2++) {
            v3 = a0->mUnk_04[v2];
            if (v3 != 0 && a1 == v3->mUnk_00->mUnk_00(v3)) {
                v1 = a0->mUnk_04[v2];
                break;
            }
        }
    }
    return v1;
}

s32 UnkStruct_0203ff08::func_v0() {
    return 0xa;
}

s32 UnkStruct_0203feb0::func_v0() {
    return 5;
}

struct Unk020a483c_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unk020a483c_2 **func_0203fe58(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

struct Unk020a483c_2 **func_0203fe88(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a483c_2 **func_0203feb0(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a483c_2 **func_0203fed8(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

struct Unk020a483c_2 **func_0203ff08(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a4aac);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a483c_2 **func_0203ff30(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a4aac);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

s32 UnkStruct_0203ff80::func_v3(struct Unk0203f5b8Y *a1) {
    func_0203f5b8(this, a1, &data_0209c358, 0xc);
}

s32 UnkStruct_0203ff80::func_v0() {
    return 2;
}

struct Unk020a483c_2 **func_0203ff80(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a483c_2 **func_0203ffa8(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

s32 UnkStruct_0203fff8::func_v3(struct Unk0203f5b8Y *a1) {
    func_0203f5b8(this, a1, &data_0209c370, 0xe);
}

s32 UnkStruct_0203fff8::func_v0() {
    return 1;
}

struct Unk020a483c_2 **func_0203fff8(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a483c_2 **func_02040020(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

s32 UnkStruct_02040534::func_v3(struct Unk0203f5b8Y *a1) {
    return func_0203f5b8(this, a1, &data_0209c38c, 0xb);
}

struct Unk02040068B *func_02040068(struct Unk02040068 *a0, s32 a1) {
    s32 v2;
    struct Unk02040068B *v4;
    struct Unk02040068B *v3;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_08;
        v4 = v3;
        do {
            if (a1 == v4->mUnk_0e) {
                return &v3[v2];
            }
            v2++;
            v4++;
        } while (v2 < v1);
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0x44 vs 0x48); 9 words differ (first +0x8)
struct Unk020400b0B *func_020400b0(struct Unk020400b0 *a0, s32 a1) {
    struct Unk020400b0B *v4;
    struct Unk020400b0B *v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_08;
        v4 = v3;
        do {
            if (a1 == v4->mUnk_0e) {
                return &v3[v2];
            }
            v2++;
            v4++;
        } while (v2 < v1);
    }
    return 0;
}

s32 func_020400f8(UnkStruct_02040268 *a0, s32 a1) {
    s32 v2;
    struct Unk020400f8B *v3;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_08;
        do {
            if (a1 == v3->mUnk_0e) {
                return v2;
            }
            v2++;
            v3++;
        } while (v2 < v1);
    }
    return -1;
}

s32 UnkStruct_02040268::func_v3(struct Unk0203f5b8Y *a1) {
    struct Unk020401acB *v1;
    s32 v2;

    if (UnkStruct_02040534::func_v3(a1) == 0) {
        return 0;
    }
    v1 = mUnk_0c;
    if (v1) {
        func_0200119c(v1);
        mUnk_0c = 0;
    }
    mUnk_0c = (struct Unk020401acB *) func_02001180(mUnk_04 * sizeof(struct Unk020401acB));
    for (v2 = 0; v2 < mUnk_04; v2++) {
        func_02040360(v2);
    }
    return 1;
}

s32 func_020401ac(UnkStruct_02040268 *a0, s32 a1) {
    s32 v1;
    struct Unk020401acB *v2;
    s32 v3;
    s32 v4;
    struct Unk020401acB *v6;

    v1 = func_020400f8(a0, a1);
    if (v1 < 0) {
        return -1;
    }
    v2 = a0->mUnk_0c;
    if (v2[v1].mUnk_00[0] == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = data_020c20bc_inline(8);
        v2 = a0->mUnk_0c;
        v6 = &a0->mUnk_0c[v1];
        do {
            if (v6->mUnk_00[v3 + 1] == 0) {
                v3++;
                break;
            }
            v3 = (v3 + 1) % 8;
            v4++;
        } while (v4 < 8);
        if (v4 >= 8) {
            v3 = -1;
        }
    }
    if (v3 >= 0) {
        v2[v1].mUnk_00[v3] = 1;
        return v3;
    }
    return -1;
}

struct Unk02040268 {
    /* 00 */ struct Unk020a483c_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern struct Unk020a483c_2 data_020a4a00;

struct Unk02040268 *func_02040268(struct Unk02040268 *a0) {
    a0->mUnk_00 = (Unk020a483c_2 *) (&data_020a483c);
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_020a4a00;
    a0->mUnk_0c = 0;
    return a0;
}

struct Unk02040290 {
    /* 00 */ struct Unk020a483c_2 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
};

struct Unk02040290 *func_02040290(struct Unk02040290 *a0) {
    s32 v1;

    a0->mUnk_00 = ((struct Unk020a483c_2 *) &data_020a4a00);
    v1 = a0->mUnk_0c;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_0c = 0;
    }
    a0->mUnk_00 = ((struct Unk020a483c_2 *) &data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020402e0 {
    /* 00 */ struct Unk020a483c_2 *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ s32 mUnk_0c;
};

struct Unk020402e0 *func_020402e0(struct Unk020402e0 *a0) {
    s32 v1;

    a0->mUnk_00 = ((struct Unk020a483c_2 *) &data_020a4a00);
    v1 = a0->mUnk_0c;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_0c = 0;
    }
    a0->mUnk_00 = ((struct Unk020a483c_2 *) &data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

void func_02040338(UnkStruct_02040268 *a0, s32 a1) {
    if (!a0->mUnk_0c) {
        return;
    }
    a0->func_02040360(func_020400f8(a0, a1));
}

void UnkStruct_02040268::func_02040360(s32 a1) {
    s32 v1;

    if (mUnk_0c == 0) {
        return;
    }
    if (a1 < 0) {
        return;
    }
    for (v1 = 0; v1 < 9; v1++) {
        mUnk_0c[a1].mUnk_00[v1] = 0;
    }
}

void func_020403a0(UnkStruct_02040268 *a0, s32 a1, s32 a2) {
    if (!a0->mUnk_0c) {
        return;
    }
    func_020403d0(a0, func_020400f8(a0, a1), a2);
}

void func_020403d0(UnkStruct_02040268 *a0, s32 a1, s32 a2) {
    struct Unk020401acB *v1;

    v1 = a0->mUnk_0c;
    if (!v1) {
        return;
    }
    if (a1 < 0) {
        return;
    }
    v1[a1].mUnk_00[a2] = 0;
}

// non-matching: size: 28 bytes larger (0x148 vs 0x12c); 30 words differ (first +0xbc)
void func_020403f8(struct Unk020400b0 *a0, s32 a1, s32 a2, s16 *a3, s16 *a4) {
    struct Unk020400b0B *v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk020403f8Y b0;

    v1 = func_020400b0(a0, a1);
    if (!v1) {
        return;
    }
    *a3 = v1->mUnk_00;
    *a4 = v1->mUnk_02;
    if (a2 == 0) {
        return;
    }
    v2 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    v3 = (a2 - 1) * 0x2d + (u16) ((u32) ((v2 >> 0x10) * 0x28) >> 0x10);
    v4 = data_0209cb44[(u16) ((v3 << 0x10) / 0x168) >> 4 << 1];
    v5 = data_0209cb44[((u16) ((v3 << 0x10) / 0x168) >> 4 << 1) + 1];
    data_020c20bc.mUnk_00 = v2;
    func_02070dfc(&b0, v4, v5);
    v6 = b0.mUnk_00;
    *a3 = *a3 +
          (((u32) ((v6 << 0x10) + 0x800) >> 0xc |
            (s32) ((((s64) ((v6 >> 0x1f << 0x10) | (u32) v6 >> 0x10) << 32 | (u32) 0x800) + (u64) (u32) (v6 << 0x10)) >>
                   32)
                << 0x14) >>
           0xc);
    v7 = b0.mUnk_04;
    *a4 = *a4 +
          (((u32) ((v7 << 0x10) + 0x800) >> 0xc |
            (s32) ((((s64) ((v7 >> 0x1f << 0x10) | (u32) v7 >> 0x10) << 32 | (u32) 0x800) + (u64) (u32) (v7 << 0x10)) >>
                   32)
                << 0x14) >>
           0xc);
}

s32 UnkStruct_02040268::func_v0() {
    return 6;
}

s32 UnkStruct_02040534::func_v0() {
    return 3;
}

struct Unk020a483c_2 **func_02040534(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    return a0;
}

struct Unk020a483c_2 **func_0204055c(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}
