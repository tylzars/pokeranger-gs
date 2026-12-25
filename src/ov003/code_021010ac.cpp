#include "types.h"
#include "ov003/code_02114138.h"
#include "ov003/code_02114dc4.h"
#include "unk_virtuals.h"
#include "ov003/code_02113810.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210b67c.h"

struct Unkov003_02114090_2 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02114090C *mUnk_1d4;
};

struct Unkov003_02101ef8_3 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov003_02115114_2 {
    /* 000 */ struct Unkov003_02115114B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_02115114G *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x578];
    /* 750 */ struct Unkov003_02115114H *mUnk_750;
    /* 754 */ u8 pad_754[0x1d0];
    /* 924 */ struct Unkov003_02115114I *mUnk_924;
    /* 928 */ u8 pad_928[0x1d0];
    /* af8 */ struct Unkov003_02115114J *mUnk_af8;
    /* afc */ u8 pad_afc[0x1d8];
    /* cd4 */ s32 mUnk_cd4;
};

struct Unkov003_021010ac {
    /* 0000 */ u8 pad_00[0xcfc];
    /* 0cfc */ struct Unkov003_02101ef8_3 mUnk_cfc;
    /* 0d0c */ u8 pad_d0c[0x148];
    /* 0e54 */ struct Unkov003_021010acF **mUnk_e54;
    /* 0e58 */ struct Unkov003_021010acG **mUnk_e58;
    /* 0e5c */ struct Unkov003_021010acH **mUnk_e5c;
    /* 0e60 */ struct Unkov003_02114090_2 mUnk_e60;
    /* 1038 */ u8 pad_1038[0x254];
    /* 128c */ struct Unkov003_02115114_2 mUnk_128c;
    /* 1f64 */ u8 pad_1f64[0x2c8];
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x180];
    /* 23b0 */ struct Unkov003_021010acI **mUnk_23b0;
};

struct Unkov003_021010acF {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_021010acG {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_021010acH {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov003_021010acI {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void CSkyContext::func_v7() {
    struct Unkov003_021010ac *a0 = (struct Unkov003_021010ac *) this;
    struct Unkov003_021010acF **v1;
    struct Unkov003_021010acG **v2;
    struct Unkov003_021010acH **v3;
    struct Unkov003_021010acI **v4;

    if ((a0->mUnk_222c & 0x80) != 0) {
        v1 = a0->mUnk_e54;
        (*v1)->mUnk_1c(v1);
    }
    if ((a0->mUnk_222c & 0x20) != 0) {
        v2 = a0->mUnk_e58;
        (*v2)->mUnk_1c(v2);
    }
    if ((a0->mUnk_222c & 8) != 0) {
        v3 = a0->mUnk_e5c;
        (*v3)->mUnk_1c(v3);
    }
    if ((a0->mUnk_222c & 0x8000) != 0) {
        ((UnkStruct_ov003_02114138 *) &a0->mUnk_128c)->func_ov003_02115114();
    }
    if ((a0->mUnk_222c & 0x2000) != 0) {
        func_ov003_02114090((struct Unkov003_02114090 *) &a0->mUnk_e60);
    }
    v4 = a0->mUnk_23b0;
    if (v4) {
        (*v4)->mUnk_20(v4);
    }
    func_ov003_02101ef8((struct Unkov003_02101ef8 *) &a0->mUnk_cfc);
}

struct Unkov003_02101174 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ struct Unkov003_02101174C *mUnk_df4;
};

struct Unkov003_02101174C {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

void CSkyContext::func_v3() {
    struct Unkov003_02101174 *a0 = (struct Unkov003_02101174 *) this;
    struct Unkov003_02101174C **v1;

    v1 = &a0->mUnk_df4;
    ((UnkVirtuals *) v1)->func_v6();
}

struct Unkov003_0210bcb4_3 {
    /* 00 */ struct Unkov003_0210bcb4B *mUnk_00;
    /* 04 */ u8 pad_04[0xc8];
    /* cc */ s32 mUnk_cc;
};

struct Unkov003_02101190 {
    /* 0000 */ u8 pad_00[0xd24];
    /* 0d24 */ struct Unkov003_0210bcb4_3 mUnk_d24;
    /* 0df4 */ struct Unkov003_02101190C *mUnk_df4;
    /* 0df8 */ u8 pad_df8[0x68];
    /* 0e60 */ u8 mUnk_e60[0x13cc];
    /* 222c */ s32 mUnk_222c;
};

struct Unkov003_02101190C {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 (*mUnk_20)(...);
};

void CSkyContext::func_v4() {
    struct Unkov003_02101190 *a0 = (struct Unkov003_02101190 *) this;
    struct Unkov003_02101190C **v1;

    if ((a0->mUnk_222c & 0x2000) != 0) {
        func_ov003_021140a8((s32) a0->mUnk_e60);
    }
    func_ov003_0210bcb4((struct Unkov003_0210bcb4_2 *) &a0->mUnk_d24);
    v1 = &a0->mUnk_df4;
    ((UnkVirtuals *) v1)->func_v8();
}
