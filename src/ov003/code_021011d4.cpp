#include "ov003/code_021011d4.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_0205787c.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "main/code_02062d28.h"
#include "main/code_02063a0c.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210ef20.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02112084.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02116654.h"

const s32 data_ov003_02119788[2] = {0x18dd, 0x252c};
const s32 data_ov003_02119790[2] = {0x100011b, 0x18d7};
u8 data_ov003_0211c928[12] = "InitBase";
s8 data_ov003_0211c970[8] = "start";
u8 data_ov003_0211c978[16] = "SkyContext.cpp";

void UnkStruct_0211c94c::func_v8(s32 a1) {
    func_02057a94(0);
    func_020567d0(&data_020bd2c4);
    mUnk_23b0 = new UnkStruct_0211db2c();
    mUnk_23b0->func_v2(a1);
    func_02022f5c(&data_020b6468);
    ((UnkStruct_02062ee0 *) &data_020c15a8)->func_02012fe4();
    mUnk_d24.mUnk_00 = (s32) data_ov003_02122cd8;
    struct Unkov003_0211e4dc *v5 = (struct Unkov003_0211e4dc *) &mUnk_e08;
    func_ov003_0210ec64((struct Unkov003_0210ec64 *) mUnk_e54, (struct Unkov003_0211e4dc *) v5);
    data_020bd31c->func_02058300(1, (struct UnkStruct_020dad98 *) &mUnk_e08, 0);
    func_020586c8((struct Unk020586c8Z *) data_020bd31c);
    func_0205a4dc((UnkStruct_0205a4dc *) data_020bd31c, 0, 0);
    func_0205a6a4((struct Unk020b617c_3 *) data_020bd31c, 1, 0);
    func_0205a6a4((struct Unk020b617c_3 *) data_020bd31c, 2, 0);
    struct Unk020bd31c *v2 = (struct Unk020bd31c *) data_020bd31c;
    s32 v4 = mUnk_18.mUnk_2b0;
    v2->mUnk_1000.mUnk_638 = v4;
    ((UnkStruct_0205aec4 *) &v2->mUnk_1c44)->func_0205b2d0(v4, 1);
    func_0205a2a8(data_020bd31c, mUnk_18.mUnk_2ac, 0);
    struct Unk020bd31c *v6 = (struct Unk020bd31c *) data_020bd31c;
    v6->mUnk_1650 = mUnk_18.mUnk_2b8;
    func_0205a38c((struct Unk0205a38cZ *) data_020bd31c, mUnk_18.mUnk_2b4);
    struct Unk020bd31c *v3 = (struct Unk020bd31c *) data_020bd31c;
    v3->mUnk_1000.mUnk_618 = 0;
    func_0205a3a4((struct Unk0205a3a4Z *) v3, 1);
    func_0205a828((struct Unk0205a828_2 *) v3, 1);
    func_0205a400(data_020bd31c, 0x2000);
    func_ov003_02101bc8(this);
    func_ov003_02101c00(this);
    func_ov003_0210be70(data_ov003_02126308);
    for (u32 i = 0; i < 2; i++) {
        func_0200e724((struct Unk0200e724Z *) v5, data_ov003_02119788[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_2250 == 0) {
        func_ov003_0210d70c(&mUnk_18, &data_ov003_02122cd8[0], (struct Unkov003_0211e4dc *) &mUnk_e08);
        func_ov003_0210f6e0((struct Unkov003_0210f6e0Z *) mUnk_e58,
                            (struct Unkov003_02122cd8 *) &data_ov003_02122cd8[0]);
        func_ov003_02113f38((struct Unkov003_02113f38 *) &mUnk_e60);
        func_ov003_02113f84((struct Unkov003_02113f94 *) &mUnk_e60, (struct Unkov003_0211e4dc *) &mUnk_e08);
        func_ov003_02114a88((struct Unkov003_02114a88 *) &mUnk_128c);
        func_ov003_02114ab0((struct Unkov003_02114a88 *) &mUnk_128c, 0x1f, (struct Unkov003_0211e4dc *) &mUnk_e08);
        func_02023648(&data_020b6468, 5);
        func_020266bc(&data_020b6468, 5, -1);
        func_02026408(&data_020b6468, 5, 0, -1);
        func_02026428(&data_020b6468, 5, 0, -1);
        func_02026448(&data_020b6468, 5, 0, -1);
        func_ov003_021161a0(mUnk_2228, 0x40);
        func_ov003_021056ac(&mUnk_1fd0, data_020bd508.mUnk_00 + 0x533);
        func_ov003_02105720((u8 *) &mUnk_1fd0);
        if (data_020bd508.mUnk_0c == 1) {
            func_ov003_0210576c((u8 *) &mUnk_1fd0, data_ov003_0211c970);
        }
        func_ov003_0210f150((struct Unkov003_0210eda8 *) mUnk_e54);
        mUnk_df4.func_v2();
        mUnk_df4.func_v3();
        func_ov003_02112be4(&mUnk_df4, 1);
    } else {
        func_ov003_02100378(data_ov003_02122cd8, 2, 0, 0);
        func_ov003_0210d70c(&mUnk_18, &data_ov003_02122cd8[2], (struct Unkov003_0211e4dc *) &mUnk_e08);
        func_ov003_02100378(data_ov003_02122cd8, 3, 0, 0);
        struct Unkov003_02122cd8 *v2 = &data_ov003_02122cd8[3];
        v2->mUnk_00 |= 0xa;
        func_ov003_0210f6e0((struct Unkov003_0210f6e0Z *) mUnk_e58, (struct Unkov003_02122cd8 *) v2);
        func_ov003_02111d68((struct Unkov003_02111d68Z *) mUnk_e5c);
        func_ov003_021156e8((struct Unkov003_021156e8 *) &mUnk_1f70);
        mUnk_2330 = 0;
        if (mUnk_2250 == 1) {
            func_ov003_021056ac(&mUnk_1fd0, data_020bd508.mUnk_00 + 0x514);
        } else {
            func_ov003_021056ac(&mUnk_1fd0, data_020bd508.mUnk_00 + 0x534);
        }
        func_ov003_02105720((u8 *) &mUnk_1fd0);
        func_ov003_0210f150((struct Unkov003_0210eda8 *) mUnk_e54);
        if (mUnk_2330 != 0) {
            func_ov003_02112be4(&mUnk_df4, 3);
        } else {
            func_ov003_02112be4(&mUnk_df4, 2);
        }
        func_02023648(&data_020b6468, 7);
        func_02023648(&data_020b6468, 0xb);
    }
    func_ov003_0210bb3c((struct Unkov003_0210bb3c_2 *) &mUnk_d24);
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 1, data_ov003_0211c978, 0x2a1, data_ov003_0211c928);
    for (s32 i = 0; i <= 10; i++) {
        func_0200e9cc(v5, i + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    for (u32 i = 0; i < 2; i++) {
        func_ov003_02101b48(this, data_ov003_02119790[i]);
    }
    for (s32 i = 0; i < mUnk_2304; i++) {
        func_0200e9cc(v5, mUnk_2284[i], -1, 5, 0, 0, 0, 0, 0, 0);
    }
    if (mUnk_23b0 != NULL) {
        func_ov003_02117150(mUnk_23b0);
        mUnk_e48 |= 2;
    }
    mUnk_e48 |= 0x100;
}
