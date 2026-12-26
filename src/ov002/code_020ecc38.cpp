#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d6408_types.h"
#include "fixed_arctangent.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02001000.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_020e457c.h"

Unkov002_020ecc38::Unkov002_020ecc38() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
}

Unkov002_020ecc38::~Unkov002_020ecc38() {}

void Unkov002_020ecc38::func_ov002_020ecc58(s32 a1) {
    void *v1;

    v1 = mUnk_00;
    if (v1 != 0) {
        operator delete[](v1);
        mUnk_00 = 0;
    }
    mUnk_04 = a1;
    if (a1 != 0) {
        mUnk_00 = (CFieldButtonable **) operator new[](a1 << 2);
        mUnk_08 = 0;
        mUnk_0c = a1 - 1;
    }
    mUnk_10 = 0;
}

Unkov002_020ecc38 data_ov002_021298dc;
