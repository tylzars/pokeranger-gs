#include "unk_plain_types.h"
#include "main/code_0203f3b8.h"
#include "main/code_0203ed84.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"

CFieldMapDataManage::CFieldMapDataManage() : mUnk_04(0), mUnk_08(0) {}

CFieldMapDataManage::~CFieldMapDataManage() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void CFieldMapDataManage::Load() {
    gBinaryFileLoadManage->Load(&mUnk_0c, 0x9b2, NULL, 0);
    mUnk_04 = mUnk_0c.func_02022740();
    mUnk_08 = mUnk_0c.func_0202272c();
}

struct Unk0203f478 *CFieldMapDataManage::GetRow(s32 mapId) {
    if (mUnk_04 != 0 && mapId < mUnk_08) {
        return (struct Unk0203f478 *) mUnk_0c.func_02022754(mapId);
    }
    return NULL;
}

void CFieldMapDataManage::ReadMapData(s32 mapId, s32 startPointNo, struct Unk0203f4a8 *data) {
    struct Unk0203f478 *record;
    BOOL isFlagSet;
    s32 screenNo;
    s32 screenFileId;

    record = GetRow(mapId);
    data->mUnk_54 = mapId;
    data->mUnk_56 = record->mUnk_00;
    data->mUnk_57 = record->mUnk_01;
    data->mUnk_58 = record->mUnk_02;
    data->mUnk_60 = record->mUnk_08;
    data->mUnk_62 = record->mUnk_08;
    data->mUnk_64 = record->mUnk_0a;
    data->mUnk_66 = record->mUnk_0c;
    data->mUnk_68 = record->mUnk_0e;
    data->mUnk_6a = record->mUnk_10;
    data->mUnk_6c = record->mUnk_14;
    data->mUnk_6e = record->mUnk_18;
    data->mUnk_70 = record->mUnk_16;
    data->mUnk_72 = record->mUnk_05;
    data->mUnk_74 = record->mUnk_06;
    data->mUnk_76 = record->mUnk_1a;
    data->mUnk_78 = record->mUnk_1c;
    data->mUnk_7a = record->mUnk_03;
    isFlagSet = (record->mUnk_04 & 1) != 0;
    data->mUnk_7b = isFlagSet;
    screenNo = record->mUnk_12;
    screenFileId = screenNo != 0xffff ? screenNo + 0x234e : 0x234e;
    data->mUnk_50 = screenFileId;
    data->mUnk_59 = startPointNo;
    data->mUnk_a4 = record;
}

CFieldMapDataManage gFieldMapDataManage;
