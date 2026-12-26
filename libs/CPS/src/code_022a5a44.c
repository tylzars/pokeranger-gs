#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a9900.h"
#include "code_0208e2f0.h"

struct Unkov004_02291f80_6 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06[1];
};

struct Unkov004_022afdecB_7 {
    /* 00 */ struct UsbScanEntry *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
};

struct Unkov004_02291ae4_7 {
    /* 00 */ struct Unkov004_022afdecB_7 mUnk_00;
};

struct Unk02078118_7 {
    /* 000 */ u8 pad_00[0x300];
    /* 300 */ struct Unkov004_02291f80_6 mUnk_300;
    /* 307 */ u8 pad_307[0x69];
    /* 370 */ s32 (*mUnk_370)();
    /* 374 */ struct Unkov004_02291ae4_7 mUnk_374;
    /* 384 */ u8 pad_384[0x4];
    /* 388 */ u8 mUnk_388[0x9];
    /* 391 */ u8 mUnk_391;
    /* 392 */ u8 pad_392[0x2];
    /* 394 */ u8 mUnk_394[0x24];
    /* 3b8 */ u16 mUnk_3b8;
    /* 3ba */ u8 pad_3ba[0x7ce];
    /* b88 */ s64 mUnk_b88;
    /* b90 */ s32 mUnk_b90;
    /* b94 */ u8 mUnk_b94;
    /* b95 */ u8 mUnk_b95;
    /* b96 */ u8 pad_b96[0x2];
};

s32 CheckTransformedBytesHoldPaddedDigest(HttpsState *httpsState, CPSCaInfo *authority) {
    u16 *result;
    s32 digitCount;
    u16 *v3;
    u16 *exponent;
    u16 *modulus;
    s32 savedPriority;
    s32 status;
    enum { UNK_0 } padIndex;

    if (httpsState->mCheckedBytes == 0 || httpsState->mCheckedBytesLength == 0 || authority->mExponent == 0 ||
        authority->mExponentLen == 0 || authority->mModulus == 0 || authority->mModulusLen == 0) {
        return 2;
    }
    digitCount = authority->mModulusLen * 2;
    digitCount = digitCount / 2;
    result = data_ov004_022f2c90(digitCount * 8);
    if (result == 0) {
        return 2;
    }
    v3 = result + digitCount;
    exponent = v3 + digitCount;
    modulus = exponent + digitCount;
    CPSi_big_from_char(v3, httpsState->mCheckedBytes, httpsState->mCheckedBytesLength, digitCount);
    CPSi_big_from_char(exponent, authority->mExponent, authority->mExponentLen, digitCount);
    CPSi_big_from_char(modulus, authority->mModulus, authority->mModulusLen, digitCount);
    savedPriority = LowerSslThreadPriority();
    CPSi_big_power(result, v3, exponent, digitCount, modulus);
    RestoreSslThreadPriority(savedPriority);
    CPSi_char_from_big(v3, result, authority->mModulusLen, digitCount);
    status = 0;
    if (((u8 *) v3)[0] != 0 || ((u8 *) v3)[1] != 1) {
        status = 2;
    } else {
        for (padIndex = 2; padIndex < authority->mModulusLen; padIndex++) {
            if (((u8 *) v3)[padIndex] != 0xff) {
                break;
            }
        }
        if (padIndex + 1 >= authority->mModulusLen || ((u8 *) v3)[padIndex] != 0 || ((u8 *) v3)[padIndex + 1] != 0x30 ||
            memcmp(httpsState->mRangeDigest, (u8 *) v3 + authority->mModulusLen - httpsState->mRangeDigestLength,
                   httpsState->mRangeDigestLength) != 0) {
            status = 2;
        }
    }
    data_ov004_022f2cbc(result);
    return status;
}
