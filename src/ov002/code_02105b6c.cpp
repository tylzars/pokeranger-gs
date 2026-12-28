#include "ov002/code_02105b6c.h"
#include "main/code_02052d68.h"
#include "main/code_020646d4.h"
#include "main/script_block.h"
#include "ov002/code_020d6408_types.h"
#include "screen_data_unpack.h"

u8 gLeaveFunctionName[6] = "Leave";

s32 FieldMapScript::RunLeave() {
    BOOL isLoaded;

    isLoaded = mScript.mFileLoadState == FILE_LOAD_LOADED;
    if (isLoaded == FALSE) {
        return 1;
    }
    mRunner.Init(mStack, 0x40);
    return mRunner.RunNamedFunction((mScript.GetScriptBlock()), gLeaveFunctionName, 0);
}
