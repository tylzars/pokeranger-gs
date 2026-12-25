#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"
#include "code_022a9a94.h"
#include "code_022a9448.h"
#include "code_022a9720.h"
#include "code_022a9be0.h"

// non-matching: size, frame: 36 bytes larger (0x230 vs 0x20c); 99 words differ (first +0x0)
void func_ov004_022a9d08(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;

    v1 = a3 * 0x16;
    v2 = a1;
    v3 = a2;
    v4 = (*(s32(**)())((u8 *) &data_ov004_022f2c90))(v1, a1, a2);
    v5 = v4;
    if (v4 == 0) {
        return;
    }
    MI_CpuFill8(v4, 0, v1);
    v6 = v5 + (a3 << 1) + (a3 << 1);
    v7 = v5 + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1);
    v8 = v5 + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1);
    v9 = count_digits(a4, a3);
    *(u16 *) ((u8 *) v5 + (v9 << 1)) = 1;
    func_ov004_022a9a94(v5 + (a3 << 1), v5, a4, a3, v6);
    func_ov004_022a947c(v5 + (a3 << 1) + (a3 << 1) + (a3 << 1), v5, v5 + (a3 << 1), a3);
    CPSi_big_sub_small(v5 + (a3 << 1), v5 + (a3 << 1) + (a3 << 1) + (a3 << 1), 1, a3);
    func_ov004_022a9720(v5 + (a3 << 1), v5 + (a3 << 1), a4, 0, a3, v8);
    func_ov004_022a947c(v6, v2, v5, a3);
    v10 = v6;
    func_ov004_022a9720(0, v10, a4, v10, a3, v8);
    func_ov004_022a9720(0, v5, a4, a0, a3, v8);
    v11 = v9 << 4;
    v12 = 0;
    v13 = v11;
    if (v11 != 0) {
        do {
            CPSi_big_montmult(a0, v7, 1, a3, v9, a4, v5 + (a3 << 1), v5 + (a3 << 1) + (a3 << 1) + (a3 << 1),
                              v5 + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1));
            if ((*(u16 *) ((u8 *) v3 + (v9 - (v12 >> 4) << 1) - 2) & (0x8000 >> (v12 & 0xf))) != 0) {
                CPSi_big_montmult(a0, v7, v6, a3, v9, a4, v5 + (a3 << 1), v5 + (a3 << 1) + (a3 << 1) + (a3 << 1),
                                  v5 + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1));
            }
            v12++;
        } while ((u32) v12 < v13);
    }
    CPSi_big_montmult(a0, v7, 0, a3, v9, a4, v5 + (a3 << 1), v5 + (a3 << 1) + (a3 << 1) + (a3 << 1),
                      v5 + (a3 << 1) + (a3 << 1) + (a3 << 1) + (a3 << 1));
    (*(s32(**)())((u8 *) &data_ov004_022f2cbc))(v5);
}
