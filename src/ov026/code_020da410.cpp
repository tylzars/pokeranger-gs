#include "ov026/code_020d98fc.h"

UnkStruct_ov026_020e6d70 data_ov026_020e6d70;

void UnkStruct_ov026_020e6d70::func_ov026_020da410() {}

void UnkStruct_ov026_020e6d70::func_ov026_020da414() {
    mUnk_00.Unload();
}

void UnkStruct_ov026_020e6d70::func_ov026_020da420(s32 a1) {
    gBinaryFileLoadManage->Load(this, a1, 0, 0);
}

struct Unkov026_020d7db0Z *UnkStruct_ov026_020e6d70::func_ov026_020da454(s32 a1) {
    return (struct Unkov026_020d7db0Z *) ((CCsv2BinData *) this)->func_02022754(a1);
}
