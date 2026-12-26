#include "ov002/code_0210dc4c.h"
#include "main/code_02000b98.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210f3c8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"

void CFieldContext::func_ov002_0210dc4c(UnkStruct_020422a4 *a1) {
    func_ov002_020ed57c((Unkov002_020ed510 *) mUnk_1f3c, (struct Unk01ff8050B **) a1);
    func_ov002_020ed7fc((Unkov002_020ed510 *) mUnk_1f3c, (s32) &mUnk_b0);
}

void CCommuContext::func_v3() {
    CActorManage *v1;

    data_ov002_0212c838.func_02012868();
    ((CBinaryFile *) &mUnk_56a0)->func_02002150();
    v1 = mUnk_237c;
    if (v1) {
        v1->func_02012868();
    }
    func_ov002_020d4f3c();
    mUnk_128 = 0;
}
