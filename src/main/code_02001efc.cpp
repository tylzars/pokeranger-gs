#include "main/code_02001de8.h"
#include "main/code_0200191c.h"
#include "registers.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_0207f908.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_02073038.h"
#include "os_interrupt.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"
#include "main/code_02001000.h"
#include "unk_plain_types.h"
#include "code_020776b4.h"
#include "code_0207a20c.h"
#include "code_02079c48.h"
#include "code_020778d4.h"

CBinaryFileLoadManage *func_02001efc(CBinaryFileLoadManage *a0) {
    CBinaryFileLoadManage *v1;
    CBinaryFileLoadManage *v2;
    CBinaryFileLoadManage *v3;

    if (!a0) {
        return a0;
    }
    v1 = (CBinaryFileLoadManage *) (a0->mUnk_668 != a0->mUnk_66a);
    if (!v1) {
        return v1;
    }
    do {
        v2 = (CBinaryFileLoadManage *) (a0->func_v2());
        if (v2) {
            return v2;
        }
        v3 = (CBinaryFileLoadManage *) (a0->mUnk_668 != a0->mUnk_66a);
    } while (v3);
    return v3;
}

void func_02001f6c(struct Unk02001f6c *a0) {
    a0->mUnk_0c = FS_ReadFile(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
}

CBinaryFileBase::CBinaryFileBase() : mUnk_04(0), mUnk_08(0), mUnk_0c(0) {}

CBinaryFileBase::~CBinaryFileBase() {
    Release((struct Unk02002038Z *) this);
}

struct Unk0200bb78 **func_0200200c(struct Unk0200200cZ *a0, struct Unk0200bb78 **a1, s32 a2, s32 a3) {
    Release((struct Unk02002038Z *) a0);
    a0->mUnk_0c = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    return a0->mUnk_0c;
}

void Release(struct Unk02002038Z *a0) {
    void *v1;

    if (a0->mUnk_08 == 0 && (v1 = a0->mUnk_0c) != 0) {
        func_02001124(v1);
        a0->mUnk_0c = 0;
    }
    a0->mUnk_0c = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
}

CBinaryFile::CBinaryFile() : mUnk_10(0), mUnk_14(0) {}

CBinaryFile::~CBinaryFile() {
    func_02002150();
}

void CBinaryFile::func_02002150() {
    if ((u32) (mUnk_14 - 1) <= 3) {
        func_02002800((s32) data_020aa2d4, (s32) this);
    }
    mUnk_14 = 0;
    Release((struct Unk02002038Z *) this);
}

CBinaryFileLoadManage::CBinaryFileLoadManage() {
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_668 = 0;
    mUnk_66a = 0;
    E02002190 *p = mUnk_66c;
    do {
        p->mUnk_04 = 0;
        p++;
    } while (p < &mUnk_66c[256]);
    data_020aa2d4 = this;
}

CBinaryFileLoadManage::~CBinaryFileLoadManage() {
    func_0200236c();
    data_020aa2d4 = 0;
}

void CBinaryFileLoadManage::func_02002218() {
    MIi_CpuClearFast(0, mUnk_666c, 0xc0);
    mUnk_66d0 = 2;
    MIi_CpuClearFast(0, &mUnk_60[0], 0x3c0);
}

struct Unk02002218 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x58];
    /* 0060 */ struct Unk02002330 mUnk_60[12];
    /* 0600 */ u8 pad_600[0x68];
    /* 0668 */ u16 mUnk_668;
    /* 066a */ u16 mUnk_66a;
    /* 066c */ u8 pad_66c[0x6000];
    /* 666c */ u8 mUnk_666c[0x64];
    /* 66d0 */ s32 mUnk_66d0;
};

s32 func_02002254(struct Unk02002218 *a0, u32 a1, char *a2, s32 a3) {
    s32 v1;
    struct Unk02002330 *v2;
    s32 v3;

    v1 = a0->mUnk_668 != a0->mUnk_66a;
    if (v1 != 0) {
        return 0;
    }
    v2 = &a0->mUnk_60[a1];
    a0->mUnk_04 = 1;
    if ((s32) FS_ConvertPathToFileID((FSFileID *) v2, (const char *) a2) == 0) {
        return 0;
    }
    FS_InitFile((FSFile *) &v2->mUnk_08);
    FS_OpenFileFast((FSFile *) &v2->mUnk_08, *(FSFileID *) &v2->mUnk_00);
    FS_ReadFile((FSFile *) &v2->mUnk_08, (void *) v2->mUnk_50, 0x20);
    if (a3 != 0) {
        v3 = v2->mUnk_5c * func_020029a0((struct Unk020029a0 *) a0, a1);
        v2->mUnk_70 = func_020010ec(v3, 4);
        FS_SeekFile((FSFile *) &v2->mUnk_08, v2->mUnk_54, 0);
        FS_ReadFile((FSFile *) &v2->mUnk_08, v2->mUnk_70, v3);
    }
    v2->mUnk_74 = 1;
    return 1;
}

void CBinaryFileLoadManage::func_02002330(s32 a1) {
    void *v1;

    v1 = mUnk_60[a1].mUnk_70;
    if (v1 != 0) {
        func_02001124(v1);
    }
    MIi_CpuClearFast(0, &mUnk_60[a1], 0x78);
}

void CBinaryFileLoadManage::func_0200236c() {
    s32 v1;

    v1 = 0;
    mUnk_04 = v1;
    mUnk_0c = v1;
    mUnk_08 = v1;
    mUnk_668 = v1;
    mUnk_66a = v1;
    do {
        func_02002330(v1);
        v1++;
    } while (v1 < 8);
}

CBinaryFileLoadManage *volatile data_020aa2d4;

struct Unk020aa2e0 data_020aa2e0 __attribute__((aligned(32)));

struct Unk020023ac;
struct Unk02002a34B;

struct Unk020023acZ {
    /* 000 */ s32 pad_00[3];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[136];
    /* 230 */ s32 mUnk_230;
};

s32 func_020023ac(struct Unk020023ac *p0, struct Unk02001fa4_11 *p1, u32 a2, s32 a3, s32 a4) {
    CBinaryFileLoadManage *a0 = (CBinaryFileLoadManage *) p0;
    CBinaryFile *a1 = (CBinaryFile *) p1;
    s32 v1;
    u32 v3;
    struct Unk02002330 *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    CBinaryFile *v12;
    struct UnkS32x3 sp4;
    struct Unk020023acZ sp10;

    v1 = a2 >> 0x18;
    v2 = &a0->mUnk_60[v1];
    v3 = a2 & -0xff000001;
    v5 = a3;
    v6 = v5 != 0;
    v4 = v2->mUnk_60 & 1;
    v8 = func_020029a0((struct Unk020029a0 *) a0, v1);
    if (a0->mUnk_04 == 0) {
        return 0;
    }
    if (v3 >= v2->mUnk_5c) {
        return 0;
    }
    v9 = (s32) v2->mUnk_70;
    if (v9 != 0) {
        MIi_CpuCopyFast((const void *) (v9 + v3 * v8), &sp4, 0xc);
    } else {
        FS_SeekFile((FSFile *) &v2->mUnk_08, v3 * v8 + v2->mUnk_54, 0);
        FS_ReadFile((FSFile *) &v2->mUnk_08, (void *) &sp4, 0xc);
    }
    if (v4 == 0) {
        sp4.mUnk_08 = 0;
    }
    if (sp4.mUnk_08 != 0) {
        if (v5 == 0) {
            v5 = (a4 & 1) != 0 ? (s32) func_020010ec(sp4.mUnk_04, -4) : (s32) func_020010ec(sp4.mUnk_04, 4);
        }
        FS_SeekFile((FSFile *) &v2->mUnk_08, v2->mUnk_58 + sp4.mUnk_00, 0);
        func_02002ea8((struct Unk02002ea8Z *) &sp10, (FSFile *) &v2->mUnk_08, sp4.mUnk_08, (struct Unk0200bb78 **) v5,
                      0x400);
        switch (sp10.mUnk_0c) {
            case 0x10:
                while (sp10.mUnk_230 == 1) {
                    func_02002f38((struct Unk02002ea8Z *) &sp10);
                }
                break;
            case 0x20:
                while (sp10.mUnk_230 == 1) {
                    func_02002f8c((struct Unk02002ea8Z *) &sp10);
                }
                break;
            case 0x30:
                while (sp10.mUnk_230 == 1) {
                    func_02002fec((struct Unk02002ea8Z *) &sp10);
                }
                break;
        }
    } else {
        if (v5 == 0) {
            if ((a4 & 1) != 0) {
                v5 = (s32) func_020010ec(sp4.mUnk_04, -4);
            } else {
                v5 = (s32) func_020010ec(sp4.mUnk_04, 4);
            }
        }
        FS_SeekFile((FSFile *) &v2->mUnk_08, v2->mUnk_58 + sp4.mUnk_00, 0);
        FS_ReadFile((FSFile *) &v2->mUnk_08, (void *) v5, sp4.mUnk_04);
    }
    func_0200200c((struct Unk0200200cZ *) a1, (struct Unk0200bb78 **) v5, sp4.mUnk_04, v6);
    v12 = a1;
    v12->func_v2();
    a1->mUnk_14 = 5;
    return 1;
}

s32 CBinaryFile::func_v2() {
    return 1;
}

struct Unk02002618Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

static inline struct Unk02002330 *func_02002618_inline0(CBinaryFileLoadManage *a0, s32 a1) {
    return &a0->mUnk_60[a1];
}

static inline struct E02002190 *func_02002618_inline1(CBinaryFileLoadManage *a0, s32 a1) {
    return &a0->mUnk_66c[a1];
}

s32 CBinaryFileLoadManage::func_v0(void *p1, s32 p2, s32 a3, s32 a4) {
    CBinaryFile *a1 = (CBinaryFile *) p1;
    u32 a2 = p2;
    s32 v1;
    struct Unk02002330 *v2;
    s32 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct E02002190 *v9;
    s32 v10;
    struct Unk02002618Z spc;

    v1 = a2 >> 0x18;
    v2 = func_02002618_inline0(this, v1);
    v3 = a3;
    v4 = v3 != 0;
    v5 = a2 & -0xff000001;
    v6 = v2->mUnk_60 & 1;
    v7 = func_020029a0((struct Unk020029a0 *) this, v1);
    if (mUnk_04 == 0) {
        return 0;
    }
    if (v5 >= v2->mUnk_5c) {
        return 0;
    }
    if (mUnk_08 == 1) {
        v8 = mUnk_66a;
        if (mUnk_668 == ((v8 + 1) & 0xff)) {
            return 0;
        }
        v9 = func_02002618_inline1(this, v8);
        a1->func_02002150();
        v10 = (s32) v2->mUnk_70;
        if (v10 != 0) {
            MIi_CpuCopyFast((const void *) (v10 + v5 * v7), &spc, 0xc);
        } else {
            FS_SeekFile((FSFile *) &v2->mUnk_08, v5 * v7 + v2->mUnk_54, 0);
            FS_ReadFile((FSFile *) &v2->mUnk_08, (void *) &spc, 0xc);
        }
        if (v6 == 0) {
            spc.mUnk_08 = 0;
        }
        if (v3 == 0) {
            v3 = (a4 & 1) != 0 ? (s32) func_020010ec(spc.mUnk_04, -4) : (s32) func_020010ec(spc.mUnk_04, 4);
        }
        func_0200200c((struct Unk0200200cZ *) a1, (struct Unk0200bb78 **) v3, spc.mUnk_04, v4);
        MIi_CpuCopyFast(&spc, v9->mUnk_54, 0xc);
        v9->mUnk_00 = v5;
        v9->mUnk_08 = v2;
        v9->mUnk_04 = a1;
        MIi_CpuCopyFast(&v2->mUnk_08, v9->mUnk_0c, 0x48);
        a1->mUnk_14 = 1;
        a1->mUnk_10 = a2;
        mUnk_66a = mUnk_66a + 1;
        mUnk_66a = mUnk_66a & 0xff;
        return 1;
    }
    a1->mUnk_10 = a2;
    return func_020023ac((struct Unk020023ac *) this, (struct Unk02001fa4_11 *) a1, a2, v3, a4);
}

void func_02002800(s32 a0, s32 a1) {
    CBinaryFileLoadManage *obj = (CBinaryFileLoadManage *) a0;
    s32 v1;
    s32 v2;
    struct E02002190 *v4;
    s32 v91;

    v91 = (s32) obj->mUnk_66c[obj->mUnk_668].mUnk_04;

    if (v91 == a1) {
        obj->mUnk_0c = 1;
        OS_WakeupThreadDirect((OSThread *) obj->mUnk_666c);
        OS_JoinThread((OSThread *) obj->mUnk_666c);
        obj->mUnk_66c[obj->mUnk_668].mUnk_04 = 0;
        obj->mUnk_0c = 0;
    }
    v1 = obj->mUnk_668;
    v2 = obj->mUnk_66a;
    if (v1 == v2) {
        return;
    }
    do {
        v4 = &obj->mUnk_66c[v1];
        if ((s32) v4->mUnk_04 == a1) {
            v4->mUnk_04 = 0;
            return;
        }
        v1 = (u16) (v1 + 1) & 0xff;
    } while (v2 != (u16) v1);
}

void CBinaryFileLoadManage::func_020028bc() {
    u16 *v3;
    struct E02002190 *v2;
    s32 v1;

    if (OS_IsThreadTerminated((OSThread *) mUnk_666c) == 0) {
        mUnk_0c = 1;
        OS_WakeupThreadDirect((OSThread *) mUnk_666c);
        OS_JoinThread((OSThread *) mUnk_666c);
        mUnk_0c = 0;
    }
    v1 = mUnk_668;
    if (v1 == mUnk_66a) {
        return;
    }
    v2 = mUnk_66c;
    v3 = &mUnk_668;
    do {
        ((CBinaryFileLoadManage *) (((struct Unk020028bcY *) this)))->func_02002d14((struct Unk02002d14Y *) &v2[v1]);
        *v3 = *v3 + 1;
        *v3 = *v3 & 0xff;
        v1 = mUnk_668;
    } while (v1 != mUnk_66a);
}

s32 CBinaryFileLoadManage::func_02002960(s32 a1, const char *file, s32 line, const char *function) {
    s32 v1;

    if (a1 == 0) {
        v1 = mUnk_668 != mUnk_66a;
        if (v1 != 0) {
            return 0;
        }
    }
    mUnk_08 = a1;
    return 1;
}

s32 CBinaryFileLoadManage::func_v1() {
    return 1;
}

s32 func_020029a0(struct Unk020029a0 *a0, s32 a1) {
    CBinaryFileLoadManage *obj = (CBinaryFileLoadManage *) a0;
    return (obj->mUnk_60[a1].mUnk_60 & 1) != 0 ? 0xc : 8;
}

s32 func_020029bc(s32 a0, s32 a1, s32 a2, s32 a3) {
    CBinaryFileLoadManage *obj = (CBinaryFileLoadManage *) a0;
    struct UnkS32x4 *v1 __attribute__((aligned(4)));
    struct UnkS32x4 sp8;

    v1 = &sp8;
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_08 = 0;
    sp8.mUnk_00 = a1;
    sp8.mUnk_04 = a2;
    v1->mUnk_0c = 0;
    sp8.mUnk_08 = a3;
    OS_CreateThread((OSThread *) obj->mUnk_872c, (void (*)(void *)) func_02001f6c, (void *) v1,
                    (void *) (obj->mUnk_872c + 0x10c0), 0x1000, 0xf);
    OS_WakeupThreadDirect((OSThread *) obj->mUnk_872c);
    return sp8.mUnk_0c;
}

s32 CBinaryFileLoadManage::func_02002a34(struct Unk02002a34B *p1) {
    E02002190 *a1 = (E02002190 *) p1;
    s32 v2;
    struct Unk02002330 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    struct Unk0207d590 *v10;
    s32 v11;

    CBinaryFile *v1 = a1->mUnk_04;
    if (!v1) {
        return 1;
    }
    v2 = v1->mUnk_14;
    v3 = a1->mUnk_08;
    switch (v2) {
        case 1:
            MIi_CpuCopyFast(a1->mUnk_54, &mUnk_420, 0xc);
            if (mUnk_428 != 0) {
                FS_SeekFile((FSFile *) a1->mUnk_0c, v3->mUnk_58 + mUnk_420, 0);
                func_02002ea8((struct Unk02002ea8Z *) mUnk_434, (FSFile *) a1->mUnk_0c, mUnk_428,
                              (struct Unk0200bb78 **) v1->mUnk_0c, 0x80);
                v4 = 2;
            } else {
                mUnk_42c = mUnk_424;
                mUnk_430 = (s32) v1->mUnk_0c;
                FS_SeekFile((FSFile *) a1->mUnk_0c, v3->mUnk_58 + mUnk_420, 0);
                v4 = 4;
            }
            v1->mUnk_14 = v4;
            return 0;
        case 2:
            v5 = reg_GX_VCOUNT;
            if (v5 > 0xbc) {
                return 0;
            }
            v6 = ((struct Unk02002ea8Z *) mUnk_434)->mUnk_0c;
            switch (v6) {
                case 0x10:
                    OS_CreateThread((OSThread *) mUnk_872c, (void (*)(void *)) func_02002f80, mUnk_434,
                                    mUnk_872c + 0x10c0, 0x1000, 0xf);
                    OS_WakeupThreadDirect((OSThread *) mUnk_872c);
                    break;
                case 0x20:
                    OS_CreateThread((OSThread *) mUnk_872c, (void (*)(void *)) func_02002fe0, mUnk_434,
                                    mUnk_872c + 0x10c0, 0x1000, 0xf);
                    OS_WakeupThreadDirect((OSThread *) mUnk_872c);
                    break;
                case 0x30:
                    OS_CreateThread((OSThread *) mUnk_872c, (void (*)(void *)) func_02003034, mUnk_434,
                                    mUnk_872c + 0x10c0, 0x1000, 0xf);
                    OS_WakeupThreadDirect((OSThread *) mUnk_872c);
                    break;
                default:
                    return 0;
            }
            if (((struct Unk02002ea8Z *) mUnk_434)->mUnk_230 == 2) {
                v1->mUnk_14 = 3;
            }
            break;
        case 3:
            v1->func_v2();
            v1->mUnk_14 = 5;
            return 1;
        case 4:
            v7 = reg_GX_VCOUNT;
            if (v7 > 0xbc) {
                return 0;
            }
            v8 = mUnk_42c;
            v9 = mUnk_430;
            v10 = (struct Unk0207d590 *) a1->mUnk_0c;
            if (v8 > 0x80) {
                v11 = func_020029bc((s32) this, (s32) v10, v9, 0x80);
                if (v11 < 0) {
                    return 0;
                }
                mUnk_430 = mUnk_430 + v11;
                mUnk_42c = mUnk_42c - v11;
            } else {
                if (func_020029bc((s32) this, (s32) v10, v9, v8) < 0) {
                    return 0;
                }
                v1->func_v2();
                v1->mUnk_14 = 5;
                return 1;
            }
            return 0;
    }
    return 0;
}

s32 CBinaryFileLoadManage::func_02002d14(struct Unk02002d14Y *a1) {
    CBinaryFile *v1;
    s32 v2;

    v1 = a1->mUnk_04;
    if (!v1) {
        return 1;
    }
    a1->mUnk_04 = 0;
    v2 = v1->mUnk_14;
    switch (v2) {
        case 1:
            v1->mUnk_14 = 0;
            v1->func_02002150();
            return 1;
        case 2:
            v1->mUnk_14 = 0;
            v1->func_02002150();
            return 1;
        case 3:
            v1->mUnk_14 = 0;
            v1->func_02002150();
            return 1;
        case 4:
            v1->mUnk_14 = 0;
            v1->func_02002150();
            return 1;
    }
    return 0;
}

s32 CBinaryFileLoadManage::func_v2() {
    if (mUnk_0c != 0) {
        return 1;
    }
    if (func_02002a34((struct Unk02002a34B *) &mUnk_66c[mUnk_668]) != 0) {
        mUnk_668 = mUnk_668 + 1;
        mUnk_668 = mUnk_668 & 0xff;
    }
    return mUnk_668 == mUnk_66a;
}

s32 CBinaryFileLoadManage::func_02002e10() {
    if (mUnk_668 != mUnk_66a && OS_IsThreadTerminated((OSThread *) mUnk_666c) != 0) {
        OS_CreateThread((OSThread *) mUnk_666c, (void (*)(void *)) func_02001efc, (void *) this, mUnk_872c, 0x2000,
                        0x18);
        func_020778d4((struct Unk020778d4 *) mUnk_666c, 0x100);
        OS_WakeupThreadDirect((OSThread *) mUnk_666c);
    }
    return OS_IsThreadTerminated((OSThread *) mUnk_666c);
}

void CBinaryFileLoadManage::func_02002ea4() {}

void func_02002ea8(struct Unk02002ea8Z *a0, FSFile *a1, s32 a2, struct Unk0200bb78 **a3, s32 a4) {
    s32 v1;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a3;
    a0->mUnk_08 = a4;
    FS_ReadFile(a0->mUnk_00, &a0->mUnk_10, 4);
    v1 = a0->mUnk_10 & 0xf0;
    a0->mUnk_0c = v1;
    switch (v1) {
        case 0x10:
            func_0207a2a8((struct Unk0207a2a8 *) a0->mUnk_14, (s32) a0->mUnk_04, (struct Unk020aa2e0_3 *) &a0->mUnk_10);
            break;
        case 0x20:
            func_0207a2f0((struct Unk0207a2f0_3 *) a0->mUnk_14, a0->mUnk_04, (struct Unk020aa2e0_3 *) &a0->mUnk_10);
            break;
        case 0x30:
            func_0207a280((struct Unk0207a280 *) a0->mUnk_14, (s32) a0->mUnk_04, (struct Unk020aa2e0_3 *) &a0->mUnk_10);
            break;
    }
    a0->mUnk_230 = 1;
}

void func_02002f38(struct Unk02002ea8Z *a0) {
    s32 v1;

    v1 = FS_ReadFile(a0->mUnk_00, &data_020aa2e0, a0->mUnk_08);
    if (v1 <= 0) {
        a0->mUnk_230 = 0;
    }
    if (func_0207a3ec((struct Unk0207a3ecZ_2 *) a0->mUnk_14, (u8 *) (&data_020aa2e0), v1) == 0) {
        a0->mUnk_230 = 2;
    }
}

void func_02002f80(struct Unk02002ea8Z *a0) {
    func_02002f38(a0);
}

void func_02002f8c(struct Unk02002ea8Z *a0) {
    s32 v1;

    v1 = FS_ReadFile(a0->mUnk_00, &data_020aa2e0, a0->mUnk_08);
    if (v1 <= 0) {
        a0->mUnk_230 = 0;
        return;
    }
    if (func_0207a570(a0->mUnk_14, &data_020aa2e0, v1) == 0) {
        a0->mUnk_230 = 2;
    } else {
        a0->mUnk_230 = 1;
    }
}

void func_02002fe0(struct Unk02002ea8Z *a0) {
    func_02002f8c(a0);
}

void func_02002fec(struct Unk02002ea8Z *a0) {
    s32 v1;

    v1 = FS_ReadFile(a0->mUnk_00, &data_020aa2e0, a0->mUnk_08);
    if (v1 <= 0) {
        a0->mUnk_230 = 0;
    }
    if (func_0207a338(a0->mUnk_14, &data_020aa2e0, v1) == 0) {
        a0->mUnk_230 = 2;
    }
}

void func_02003034(struct Unk02002ea8Z *a0) {
    func_02002fec(a0);
}

s32 func_02003040(struct Unk02003040B **a0) {
    return ((*a0)->mUnk_10 & 1) != 0 ? 0xc : 8;
}

void func_02003058(struct Unk02003040B **a0, struct Unk02003040B *a1) {
    *a0 = a1;
}
