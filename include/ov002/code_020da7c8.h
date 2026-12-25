#pragma once

#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020f88ac.h"

inline UnkStruct_020dabec::~UnkStruct_020dabec() {}

inline UnkStruct_020db248::~UnkStruct_020db248() {}

inline UnkStruct_020d3fe4::~UnkStruct_020d3fe4() {
    if (mUnk_1df4) {
        delete mUnk_1df4;
        mUnk_1df4 = 0;
    }
}
