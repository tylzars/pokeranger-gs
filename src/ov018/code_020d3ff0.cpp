#include "ov018/code_020d3ff0.h"
#include "main/code_0201c000.h"
#include "main/code_02022000.h"
#include "types.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0201c47c.h"

void UnkStruct_ov018_020d00c0::func_ov018_020d3ff0() {
    data_020b4da4.func_0201d5b4();
    mUnk_2458 = 0;
    switch (mUnk_242c) {
        case 0:
            if (mUnk_2434 < 90) {
                mUnk_2434++;
                return;
            }
            mUnk_2434 = 0;
            mUnk_242c = 1;
            mUnk_2430 = 0;
            return;
        case 1:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 1, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                mUnk_30.func_02016d6c(0, 0x45, 1);
                mUnk_30.func_0201734c(0, 0x45, 122, 18);
                mUnk_30.func_02016c84(0, 0x45, 3);
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 2;
            mUnk_2430 = 0;
            return;
        case 2:
            if (mUnk_2434 < 60) {
                mUnk_2434++;
                return;
            }
            mUnk_2434 = 0;
            mUnk_242c = 3;
            mUnk_2430 = 0;
            return;
        case 3:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 2, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                mUnk_30.func_0201734c(0, 0x45, 208, 32);
                mUnk_30.func_02016c84(0, 0x45, 3);
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 4;
            mUnk_2430 = 0;
            return;
        case 4:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_02016d6c(0, 0x46, 1);
                    mUnk_30.func_0201734c(0, 0x46, 128, 96);
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 60);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 44, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 30) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 44, 10);
                    mUnk_2430 = 6;
                    return;
                case 6:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 10);
                    mUnk_2430 = 7;
                    return;
                case 7:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 8;
                    return;
                case 8:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 5;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x45, 0);
                    return;
            }
            break;
        case 5:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 3, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                mUnk_30.func_02016d6c(0, 0x45, 1);
                mUnk_30.func_0201734c(0, 0x45, 237, 32);
                mUnk_30.func_02016c84(0, 0x45, 3);
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 6;
            mUnk_2430 = 0;
            return;
        case 6:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 238, 40, 40);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 238, 44, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 238;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 238, 40, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 30) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 238, 44, 10);
                    mUnk_2430 = 6;
                    return;
                case 6:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 238;
                    mUnk_2460 = 44;
                    mUnk_30.func_020175b4(0, 0x46, 238, 40, 10);
                    mUnk_2430 = 7;
                    return;
                case 7:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 8;
                    return;
                case 8:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 7;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x45, 0);
                    return;
            }
            break;
        case 7:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 4, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 8;
            mUnk_2430 = 0;
            return;
        case 8:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 40);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 44, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 44;
                    mUnk_30.func_02016d6c(0, 0x45, 1);
                    mUnk_30.func_0201734c(0, 0x45, 184, 148);
                    mUnk_30.func_02016c84(0, 0x45, 3);
                    mUnk_30.func_020175b4(0, 0x46, 208, 40, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 40) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 56, 40);
                    mUnk_2430 = 6;
                    return;
                case 6:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 7;
                    return;
                case 7:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 208, 60, 10);
                    mUnk_2430 = 8;
                    return;
                case 8:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 208;
                    mUnk_2460 = 60;
                    mUnk_30.func_020175b4(0, 0x46, 208, 56, 10);
                    mUnk_2430 = 9;
                    return;
                case 9:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 10;
                    return;
                case 10:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 9;
                    mUnk_2430 = 0;
                    return;
            }
            break;
        case 9:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 184, 152, 120);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 184, 156, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 184;
                    mUnk_2460 = 156;
                    mUnk_30.func_020175b4(0, 0x46, 184, 152, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 10;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x45, 0);
                    return;
            }
            break;
        case 10:
            switch (mUnk_2430) {
                case 0:
                    mUnk_30.func_020175b4(0, 0x46, 48, 88, 120);
                    mUnk_2430 = 1;
                    return;
                case 1:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 2;
                    return;
                case 2:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_30.func_020175b4(0, 0x46, 48, 92, 10);
                    mUnk_2430 = 3;
                    return;
                case 3:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2458 = 1;
                    mUnk_245c = 48;
                    mUnk_2460 = 92;
                    mUnk_30.func_020175b4(0, 0x46, 48, 88, 10);
                    mUnk_2430 = 4;
                    return;
                case 4:
                    if (mUnk_30.func_02017a6c(0) != 0) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_2430 = 5;
                    return;
                case 5:
                    if (++mUnk_2434 != 60) {
                        return;
                    }
                    mUnk_2434 = 0;
                    mUnk_242c = 11;
                    mUnk_2430 = 0;
                    mUnk_30.func_02016d6c(0, 0x46, 0);
                    return;
            }
            break;
        case 11:
            if (mUnk_2434 == 0) {
                data_020b4da4.func_0201cccc(0x100003e, 5, 0, 1, 0, 0, 1, 0);
                mUnk_2434 = 1;
                return;
            }
            if (data_020b4da4.func_0201ceac() != 0) {
                return;
            }
            data_020b4da4.func_0201cec8();
            mUnk_2434 = 0;
            mUnk_242c = 12;
            mUnk_2430 = 0;
            return;
        case 12:
            if (mUnk_2434 < 60) {
                mUnk_2434++;
                return;
            }
            mUnk_23b8->func_0202208c(231);
            mUnk_30.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            mUnk_2434 = 0;
            mUnk_242c = 13;
            mUnk_2430 = 0;
            break;
        case 13:
            break;
    }
}
