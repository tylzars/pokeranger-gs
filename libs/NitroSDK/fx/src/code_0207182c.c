#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"

void func_0207182c(const Vec3 *a0, const Vec3 *a1, const Vec3 *a2, MtxFx43 *a3) {
    Vec3 *v1;
    Vec3 *v2;
    Vec3 b24;
    Vec3 b12;
    Vec3 b0;

    v1 = &b24;
    b24.x = a0->x - a2->x;
    b24.y = a0->y - a2->y;
    b24.z = a0->z - a2->z;
    VEC_Normalize(v1, v1);
    VEC_CrossProduct(a1, &b24, &b12);
    v2 = &b12;
    VEC_Normalize(v2, v2);
    VEC_CrossProduct(&b24, &b12, &b0);
    a3->mRows[0].x = b12.x;
    a3->mRows[0].y = b0.x;
    a3->mRows[0].z = b24.x;
    a3->mRows[1].x = b12.y;
    a3->mRows[1].y = b0.y;
    a3->mRows[1].z = b24.y;
    a3->mRows[2].x = b12.z;
    a3->mRows[2].y = b0.z;
    a3->mRows[2].z = b24.z;
    a3->mRows[3].x = -VEC_DotProduct(a0, &b12);
    a3->mRows[3].y = -VEC_DotProduct(a0, &b0);
    a3->mRows[3].z = -VEC_DotProduct(a0, &b24);
}
