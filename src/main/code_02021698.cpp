#include "main/code_02021698.h"
#include "main/code_02020bd4.h"
#include "code_02077c6c.h"
#include "code_020846d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "unk_virtuals.h"
#include "main/code_0203e000.h"
#include "code_02082198.h"
#include "main/code_0201f814.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02062d28.h"
#include "main/code_0201fd68.h"

s32 func_0203eb9c(...);

typedef s32 (*FN)(...);
extern u8 data_020a2ef8[];
extern u8 data_020a2f08[];

extern u8 data_020a2eec[];

CScriptData::CScriptData() {}

CScriptData::~CScriptData() {}

s32 CScriptData::func_v2() {
    return func_02021700(this) != 0;
}

ScriptBlock *func_02021700(CScriptData *a0) {
    ScriptBlock *v1;

    v1 = (ScriptBlock *) a0->mUnk_0c;
    if (v1 && v1->mUnk_00 < v1) {
        ((s32(*)(...)) func_0206588c)(v1);
    }
    return v1;
}

s32 func_02021af8(...);

UnkStruct_020b617c data_020b617c;
