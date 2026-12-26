#include "ov016/code_020d0ae0.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02060010.h"
#include "ov016/code_020d00c0_ov016.h"

void CFieldMenuScene::ReleaseResource() {
    ((UnkStruct_02016094 *) (((s32) this + 0x14)))->func_02017d5c();
    func_02060010((u8 *) ((s32) this + 0x239c));
    func_02009094(&data_020aa770);
}
