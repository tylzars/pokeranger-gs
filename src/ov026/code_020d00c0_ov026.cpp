#include "ov026/code_020d00c0_ov026.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0206149c.h"
#include "ov002/code_02108724.h"
#include "ov015/code_020d0c0c.h"

struct Unkov026_020d00c0 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x23c0];
    /* 23c4 */ s32 mUnk_23c4;
};

extern u8 data_ov026_020e60f0[];
struct Unkov026_020d00c0 *func_ov026_020d00c0(struct Unkov026_020d00c0 *a0, s32 a1) {
    func_02061d18((struct Unk02061d18Z *) a0, 1);
    a0->mUnk_00 = data_ov026_020e60f0;
    a0->mUnk_23c4 = a1;
    return a0;
}

UnkStruct_ov026_020d00c0::~UnkStruct_ov026_020d00c0() {}

void UnkStruct_ov026_020d00c0::func_v20() {
    if (mUnk_23c4 == 1) {
        func_020094f8(1, 0);
        func_020094f8(2, 1);
        func_020094f8(0, 2);
        func_020094f8(3, 3);
    } else {
        func_020094f8(1, 1);
        func_020094f8(0, 2);
        func_020094f8(2, 2);
        func_020094f8(3, 3);
    }
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
}

void UnkStruct_ov026_020d00c0::func_v27(s32 a1) {
    func_02017c64((struct Unk02017c64Y *) ((s32) this + 0x10), 0);
    UnkStruct_02061d18::func_v27(a1);
}

void func_ov026_020d0204(s32 a0) {
    struct Unk02017ca0 *v1;

    v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) (a0 + 0x10));
    if (!v1) {
        return;
    }
    do {
        v1->mUnk_00 = -1;
        v1->mUnk_04 = -1;
        v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) (a0 + 0x10));
    } while (v1);
}

s32 func_ov026_020d023c(s32 a0) {
    return func_02017a6c(a0 + 0x10, 0);
}

void UnkStruct_ov026_020d00c0::func_v25() {
    func_02017c64((struct Unk02017c64Y *) ((s32) this + 0x10), 1);
}

struct Unkov026_020d0264 {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ u8 pad_04[0x23c0];
    /* 23c4 */ s32 mUnk_23c4;
};

extern u8 data_ov026_020e6198[];

struct Unkov026_020d0264 *func_ov026_020d0264(struct Unkov026_020d0264 *a0, s32 a1) {
    func_02061d18((struct Unk02061d18Z *) a0, 1);
    a0->mUnk_00 = data_ov026_020e6198;
    a0->mUnk_23c4 = a1;
    return a0;
}

UnkStruct_ov026_020d0264::~UnkStruct_ov026_020d0264() {}

s32 UnkStruct_ov026_020d0264::func_v2() {
    s32 v1;
    UnkStruct_020422a4 *v2;

    v1 = UnkStruct_02061d18::func_v2();
    v2 = data_020b99f8;
    if (v2 != 0 && func_020449d8(v2) != 0) {
        data_020b974c.mUnk_194 = mUnk_23c4;
    }
    return v1;
}

struct Unkov026_020d0324 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

extern u8 data_ov026_020e6260[];

struct Unkov026_020d0324 *func_ov026_020d0324(struct Unkov026_020d0324 *a0) {
    a0->mUnk_00 = data_ov026_020e6260;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    return a0;
}

UnkStruct_020d0324::~UnkStruct_020d0324() {}

void func_ov026_020d036c(struct Unkov026_020d036cZ *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
    a0->mUnk_0c = a3;
    a0->mUnk_10 = a4;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
}

void func_ov026_020d0390(struct Unkov026_020d0390Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_ov026_020d036c((struct Unkov026_020d036cZ *) a0, a1, a2, a3, a4);
    a0->mUnk_18 = a5;
    a0->mUnk_1c = a6;
    a0->mUnk_14 = 1;
}

void func_ov026_020d03c8(struct Unkov026_020d036c *a0, s32 a1) {
    if (a0->mUnk_14 != 0 && a1 >= a0->mUnk_18) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_1c);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10 + a1);
}

void func_ov026_020d040c(struct Unkov026_020d036c *a0, s32 a1) {
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a1);
}

void func_ov026_020d0424(struct Unkov026_020d036c *a0, s32 a1) {
    func_ov026_020d040c(a0, 1);
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a1);
}

struct Unkov026_020d0448_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

extern u8 data_ov026_020e6270[];

void func_ov026_020d0448(struct Unkov026_020d0448_2 *a0) {
    a0->mUnk_00 = data_ov026_020e6270;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
}

struct Unkov026_020d0470_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov026_020d0470_2 *func_ov026_020d0470(struct Unkov026_020d0470_2 *a0) {
    a0->mUnk_00 = data_ov026_020e6270;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    return a0;
}

void func_ov026_020d0498(struct Unkov026_020d0498Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    UnkStruct_020d0324 *v1;
    UnkStruct_020d0324 *v2;

    v1 = (UnkStruct_020d0324 *) func_02001164(0x20);
    if (v1 != 0) {
        v1 = func_ov026_020d0324(v1);
    }
    a0->mUnk_04 = (struct Unkov026_020d036cZ *) v1;
    func_ov026_020d036c(a0->mUnk_04, a1, a2, a3, a5);
    v2 = (UnkStruct_020d0324 *) func_02001164(0x20);
    if (v2 != 0) {
        v2 = func_ov026_020d0324(v2);
    }
    a0->mUnk_08 = (struct Unkov026_020d036cZ *) v2;
    func_ov026_020d036c(a0->mUnk_08, a1, a2, a4, a5);
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
}

struct Unkov026_020d0528_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d0528_2 *func_ov026_020d0528(struct Unkov026_020d0528_2 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e6270;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    return a0;
}

struct Unkov026_020d058c {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d058c *func_ov026_020d058c(struct Unkov026_020d058c *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e6270;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    func_0200119c(a0);
    return a0;
}

void UnkStruct_ov026_020d0448::func_ov026_020d065c(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    if (mUnk_0c != 0 && a1 >= mUnk_10) {
        func_ov026_020d040c((struct Unkov026_020d036c *) mUnk_08, 0);
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_04, 0xa);
        return;
    }
    func_ov026_020d070c(1);
    v1 = (s32) a1 / 0xa;
    v2 = (s32) a1 % 0xa;
    if (a2 != 0 && v1 == 0) {
        func_ov026_020d040c((struct Unkov026_020d036c *) mUnk_04, 0);
    } else {
        func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_04, v1);
    }
    func_ov026_020d03c8((struct Unkov026_020d036c *) mUnk_08, v2);
}

void UnkStruct_ov026_020d0448::func_ov026_020d070c(s32 a1) {
    func_ov026_020d040c((struct Unkov026_020d036c *) mUnk_04, a1);
    func_ov026_020d040c((struct Unkov026_020d036c *) mUnk_08, a1);
}

void func_ov026_020d0730(s32 a0, s32 a1) {
    func_ov026_020d0424((struct Unkov026_020d036c *) ((struct Unkov026_020d0498Z *) a0)->mUnk_04, a1);
    func_ov026_020d0424((struct Unkov026_020d036c *) ((struct Unkov026_020d0498Z *) a0)->mUnk_08, a1);
}

struct Unkov026_020d0754 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov026_020e62e0[];

struct Unkov026_020d0754 *func_ov026_020d0754(struct Unkov026_020d0754 *a0) {
    a0->mUnk_00 = data_ov026_020e62e0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    return a0;
}

struct Unkov026_020d0770 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d0770 *func_ov026_020d0770(struct Unkov026_020d0770 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e62e0;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    return a0;
}

struct Unkov026_020d07d4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d07d4 *func_ov026_020d07d4(struct Unkov026_020d07d4 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e62e0;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    func_0200119c(a0);
    return a0;
}

void func_ov026_020d0840(struct Unkov026_020d0840Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    UnkStruct_020d0324 *v1;
    UnkStruct_ov026_020d0448 *v2;

    v1 = (UnkStruct_020d0324 *) func_02001164(0x20);
    if (v1 != 0) {
        v1 = func_ov026_020d0324(v1);
    }
    a0->mUnk_04 = (struct Unkov026_020d036cZ *) v1;
    func_ov026_020d036c(a0->mUnk_04, a1, a2, a3, a6);
    v2 = (UnkStruct_ov026_020d0448 *) func_02001164(0x18);
    if (v2 != 0) {
        v2 = func_ov026_020d0470(v2);
    }
    a0->mUnk_08 = (struct Unkov026_020d0498Z *) v2;
    func_ov026_020d0498(a0->mUnk_08, a1, a2, a4, a5, a6);
}

void func_ov026_020d08d0(struct Unkov026_020d0840 *a0, s32 a1, s32 a2) {
    struct Unkov026_020d036c *v3;
    s32 v2;
    s32 v1;

    v1 = a1 % 0x64;
    v2 = a1 / 0x64;
    func_ov026_020d0978(a0, 1);
    if (a2 != 0) {
        v3 = a0->mUnk_04;
        if (v2 == 0) {
            func_ov026_020d040c(v3, 0);
            a0->mUnk_08->func_ov026_020d065c(v1, 1);
            return;
        }
        func_ov026_020d03c8(v3, v2);
        a0->mUnk_08->func_ov026_020d065c(v1, 0);
        return;
    }
    func_ov026_020d03c8(a0->mUnk_04, v2);
    a0->mUnk_08->func_ov026_020d065c(v1, 0);
}

void func_ov026_020d0978(struct Unkov026_020d0840 *a0, s32 a1) {
    func_ov026_020d040c(a0->mUnk_04, a1);
    a0->mUnk_08->func_ov026_020d070c(a1);
}

extern u8 data_ov026_020e6290[];

struct Unkov026_020d09b8 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov026_020d099c(struct Unkov026_020d09b8 *a0) {
    a0->mUnk_00 = data_ov026_020e6290;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
}

struct Unkov026_020d09b8 *func_ov026_020d09b8(struct Unkov026_020d09b8 *a0) {
    a0->mUnk_00 = data_ov026_020e6290;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    return a0;
}

struct Unkov026_020d09d4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d09d4 *func_ov026_020d09d4(struct Unkov026_020d09d4 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e6290;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    return a0;
}

struct Unkov026_020d0a38 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d0a38 *func_ov026_020d0a38(struct Unkov026_020d0a38 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e6290;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    func_0200119c(a0);
    return a0;
}

void func_ov026_020d0b08(struct Unkov026_020d0b08Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    UnkStruct_ov026_020d0448 *v1;
    UnkStruct_ov026_020d0448 *v2;

    v1 = (UnkStruct_ov026_020d0448 *) func_02001164(0x18);
    if (v1 != 0) {
        v1 = func_ov026_020d0470(v1);
    }
    a0->mUnk_04 = (struct Unkov026_020d0498Z *) v1;
    func_ov026_020d0498(a0->mUnk_04, a1, a2, a3, a4, a7);
    v2 = (UnkStruct_ov026_020d0448 *) func_02001164(0x18);
    if (v2 != 0) {
        v2 = func_ov026_020d0470(v2);
    }
    a0->mUnk_08 = (struct Unkov026_020d0498Z *) v2;
    func_ov026_020d0498(a0->mUnk_08, a1, a2, a5, a6, a7);
}

void UnkStruct_020d099c::func_ov026_020d0ba0(s32 a1, s32 a2) {
    UnkStruct_ov026_020d0448 *v3;
    s32 v2;
    s32 v1;

    v1 = a1 % 0x64;
    v2 = a1 / 0x64;
    func_ov026_020d0c50(1);
    if (a2 != 0) {
        v3 = mUnk_04;
        if (v2 == 0) {
            v3->func_ov026_020d070c(0);
            mUnk_08->func_ov026_020d065c(v1, 1);
            return;
        }
        v3->func_ov026_020d065c(v2, 1);
        mUnk_08->func_ov026_020d065c(v1, 0);
        return;
    }
    mUnk_04->func_ov026_020d065c(v2, 0);
    mUnk_08->func_ov026_020d065c(v1, 0);
}

void UnkStruct_020d099c::func_ov026_020d0c50(s32 a1) {
    mUnk_04->func_ov026_020d070c(a1);
    mUnk_08->func_ov026_020d070c(a1);
}

void func_ov026_020d0c74(struct Unkov026_020d0c74Z *a0, s32 a1) {
    func_ov026_020d0730(a0->mUnk_04, a1);
    func_ov026_020d0730(a0->mUnk_08, a1);
}

struct Unkov026_020d0c98 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov026_020e62a0[];

void *func_ov026_020d0c98(struct Unkov026_020d0c98 *a0) {
    a0->mUnk_00 = data_ov026_020e62a0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    return a0;
}

struct Unkov026_020d0cb4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d0cb4 *func_ov026_020d0cb4(struct Unkov026_020d0cb4 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e62a0;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    return a0;
}

struct Unkov026_020d0d18 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk01ff8050B **mUnk_04;
    /* 08 */ struct Unk01ff8050B **mUnk_08;
};

struct Unkov026_020d0d18 *func_ov026_020d0d18(struct Unkov026_020d0d18 *a0) {
    struct Unk01ff8050B **v1;
    struct Unk01ff8050B **v2;

    a0->mUnk_00 = data_ov026_020e62a0;
    v1 = a0->mUnk_04;
    if (v1) {
        if (v1) {
            (*v1)->mUnk_04(v1);
        }
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2) {
        if (v2) {
            (*v2)->mUnk_04(v2);
        }
        a0->mUnk_08 = 0;
    }
    func_0200119c(a0);
    return a0;
}
