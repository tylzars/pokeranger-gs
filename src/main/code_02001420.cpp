#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_02073038.h"
#include "os_interrupt.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"

s32 func_02000dec(...);

UnkStruct_020aa0f4::UnkStruct_020aa0f4() {
    mUnk_94 = 0;
}

UnkStruct_020aa0f4::~UnkStruct_020aa0f4() {}

void UnkStruct_020aa0f4::func_02001474() {
    mUnk_00.func_02001294();
    mUnk_30.func_02001294();
}

CPadKey *UnkStruct_020aa0f4::func_0200148c() {
    s32 v1;

    v1 = mUnk_94;
    switch (v1) {
        case 0:
            return &mUnk_00;
        default:
            return &mUnk_00;
        case 1:
            return &mUnk_30;
        case 2:
            return &mUnk_64;
    }
}

struct Unk020015b8F {
    u8 b0 : 1;
    u8 b1 : 1;
};

extern Unk020a1e78 data_020a1e9c;

UnkStruct_020aa0f4 gChapterProgress;
