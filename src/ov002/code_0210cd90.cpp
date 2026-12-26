#include "ov002/code_0210c5e8.h"
#include "ov002/code_020da1d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02043bdc.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020fb254.h"
#include "ov002/code_020fe19c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204b960.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_0210b420.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02012fe8.h"
#include "ov002/code_0210d3ec.h"

typedef s32 (*FN)(...);

struct Unk020127bc_2 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

static inline void func_ov002_0210cd90_inline(CCommuIcon *a) {
    if (a) {
        a->~CCommuIcon();
        FreeObject(a);
    }
}

CCommuContext::~CCommuContext() {
    if (mUnk_5698) {
        delete mUnk_5698;
        mUnk_5698 = 0;
    }
    if (mUnk_569c) {
        func_ov002_0210cd90_inline(mUnk_569c);
        mUnk_569c = 0;
    }
}
