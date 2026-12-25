#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"

void func_0207182c(struct Unk0207182cZ *a0, void *a1, struct Unk0207182cY *a2, struct Unk0207182cX *a3) {
    struct Unk0207182cW *v1;
    struct Unk0207182cW *v2;
    struct Unk0207182cW b24;
    struct Unk0207182cW b12;
    struct Unk0207182cW b0;

    v1 = &b24;
    b24.mUnk_00 = a0->mUnk_00 - a2->mUnk_00;
    b24.mUnk_04 = a0->mUnk_04 - a2->mUnk_04;
    b24.mUnk_08 = a0->mUnk_08 - a2->mUnk_08;
    VEC_Normalize((Vec3 *) v1, (Vec3 *) v1);
    VEC_CrossProduct((Vec3 *) a1, (Vec3 *) (&b24), (Vec3 *) (&b12));
    v2 = &b12;
    VEC_Normalize((Vec3 *) v2, (Vec3 *) v2);
    VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b12), (Vec3 *) (&b0));
    a3->mUnk_00 = b12.mUnk_00;
    a3->mUnk_04 = b0.mUnk_00;
    a3->mUnk_08 = b24.mUnk_00;
    a3->mUnk_0c = b12.mUnk_04;
    a3->mUnk_10 = b0.mUnk_04;
    a3->mUnk_14 = b24.mUnk_04;
    a3->mUnk_18 = b12.mUnk_08;
    a3->mUnk_1c = b0.mUnk_08;
    a3->mUnk_20 = b24.mUnk_08;
    a3->mUnk_24 = -VEC_DotProduct((Vec3 *) a0, (Vec3 *) (&b12));
    a3->mUnk_28 = -VEC_DotProduct((Vec3 *) a0, (Vec3 *) (&b0));
    a3->mUnk_2c = -VEC_DotProduct((Vec3 *) a0, (Vec3 *) (&b24));
}
