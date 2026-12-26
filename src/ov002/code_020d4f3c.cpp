#include "ov002/code_020d4f3c.h"
#include "main/code_02000b98.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204e55c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_020596a0.h"
#include "main/code_0205787c.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d4140.h"
#include "ov003/code_021018e4.h"

void CFieldContext::func_ov002_020d4f3c() {
    CActorManage *v1;
    CActorManage *v2;
    CActorManage *v3;
    CFieldPokemon *v4;
    CActorManage *v5;
    CPlayerGauge *v6;
    CPlayerGauge *v7;
    CActorManage *v8;

    func_v10();
    v1 = (CActorManage *) &mUnk_22fc;
    v1->func_02012868();
    func_0200e588((struct Unk0200e724Z *) &mUnk_22c4);
    mUnk_130.func_ov002_020ea354();
    v2 = mUnk_1f3c;
    v2->func_02012868();
    v3 = mUnk_1f38;
    v3->func_02012868();
    v4 = mUnk_12c;
    if (v4) {
        delete v4;
        mUnk_12c = 0;
    }
    v5 = mUnk_1f44;
    if (v5) {
        v5->func_02012868();
    }
    data_ov002_021298b0.func_ov002_020ec834();
    func_ov002_020eccb0((void **) data_ov002_021298dc);
    func_ov002_020d8744();
    ((CActorManage *) &data_ov002_0212981c)->func_02012868();
    data_ov002_02129858.func_02012868();
    func_0200e588((struct Unk0200e724Z *) &mUnk_1dfc);
    func_0200e588((struct Unk0200e724Z *) &mUnk_1e34);
    func_0200e588((struct Unk0200e724Z *) &mUnk_1ea4);
    func_0200e588((struct Unk0200e724Z *) &mUnk_1e6c);
    func_0200e588((struct Unk0200e724Z *) &mUnk_1edc);
    v6 = mUnk_2184;
    if (v6) {
        v6->func_02058584();
        v7 = mUnk_2184;
        if (v7) {
            delete v7;
            mUnk_2184 = 0;
        }
    }
    func_0200e588((struct Unk0200e724Z *) &mUnk_22c4);
    v8 = (CActorManage *) &mUnk_22fc;
    v8->func_02012868();
    func_0200e588((struct Unk0200e724Z *) &data_ov002_021260f0);
    func_ov002_020ffbe0((CFieldPokemonScriptManage *) &mUnk_22bc);
    ((CBinaryFile *) &mUnk_1fa0)->func_02002150();
    ((CBinaryFile *) &mUnk_1fb8)->func_02002150();
    ((CBinaryFile *) &mUnk_1fd0)->func_02002150();
    ((CBinaryFile *) &mUnk_1fe8)->func_02002150();
    ((CBinaryFile *) &mUnk_2000)->func_02002150();
    ((CBinaryFile *) &mUnk_2018)->func_02002150();
    ((CBinaryFile *) &mUnk_2030)->func_02002150();
    ((UnkStruct_02105938 *) &mUnk_1f98)->func_ov002_02105978();
}

void CFieldContext::func_ov002_020d5170(s32 a1) {
    if ((mUnk_1f24 & 1) == 0) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ec92c((CFieldContext *) this);
    func_ov002_020ecd9c((struct Unkov002_020ecd9cX *) data_ov002_021298dc, (this));
}
