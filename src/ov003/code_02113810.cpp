#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201ab68.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021159bc.h"
#include "registers.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_02006ae4.h"

void CSkyUpperFreeFlight::func_ov003_02113810() {
    s32 v1;
    s32 v3;
    u32 v4;
    ObjFiles *v2;

    DC_StoreAll();
    mUnk_580[1].UploadChars(0, 0, 0);
    mUnk_580[1].UploadScreenMap(0, 0, 0);
    mUnk_580[1].UploadPalette(0, 0, 0);
    mUnk_580[1].UnloadCharFile();
    mUnk_580[1].UnloadScreenFile();
    mUnk_580[1].UnloadPaletteFile();
    mUnk_580[0].UploadScreenMap(0, 0, 0);
    mUnk_580[0].UnloadScreenFile();
    v1 = 0;
    v2 = mUnk_0c;
    v3 = 0;
    for (v4 = 0; v4 < 3; v4++) {
        v1 += v2->UploadChars(1, 0, v1, 0);
        v3 += v2->UploadPalette(1, 0, v3, 0x20);
        v2->UnloadCharFile();
        v2->UnloadPaletteFile();
        v2++;
    }
}

CSkyUpperEventFlight::CSkyUpperEventFlight() {}

static inline void setup02113940(CG2DCell *cell, ObjFiles *res) {
    cell->mFiles = res;
    cell->SetAnimation(0, 0x1000, 0);
}
s32 CSkyUpperEventFlight::LoadScreen() {
    switch (mUnk_630) {
        case 0:
            func_ov003_02113450(0x2524);
            mUnk_630 = 1;
        case 1:
            if (func_ov003_02113568() == 0) {
                break;
            }
            func_ov003_02113688();
            func_ov003_02113810();
            mUnk_174[0].mUnk_00 = 1;
            setup02113940(&mUnk_174[0].mUnk_04, &mUnk_0c[0]);
            CSkyContext *data = gCurrentSkyContext;
            Vec2 pos = data->mFirstMarkerPos;
            mUnk_174[0].mUnk_8c = pos;
            for (s32 i = 0; i < 4; i++) {
                setup02113940(&mUnk_174[i + 3].mUnk_04, &mUnk_0c[2]);
                Vec2 next = data->mMarkerPositions[i];
                mUnk_174[i + 3].mUnk_8c = next;
                if (mUnk_174[i + 3].mUnk_8c.mX > 0) {
                    mUnk_174[i + 3].mUnk_00 = 1;
                }
            }
            mUnk_630 = 2;
        case 2:
            return 1;
    }
    return 0;
}

s32 CSkyUpperEventFlight::UpdateScreen() {
    for (s32 v3 = 0; v3 < 7; v3++) {
        if (mUnk_174[v3].mUnk_00 == 1) {
            mUnk_174[v3].mUnk_04.AdvanceAnimation();
        }
    }
    return 0;
}

CSkyUpperEventFlight::~CSkyUpperEventFlight() {}
