#include "ov004/code_0228756c.h"
#include "ov004/edit_addr.h"
#include "ov004/code_02288738.h"
#include "ov004/code_0229030c.h"
#include "types.h"

extern struct EditAddr *gEditAddr;
void ReleaseEditAddr(void);
void func_ov004_02281bbc(s32 *first, s32 *second);
BOOL func_ov004_0229254c(void);
void UpdateEditAddrFadeIn(void);
void func_ov004_02281b5c(void (*callback)(void));
void StartSoundSeq(u32 index);
int GetMessageBoxResult(void);
void CloseMessageBox(void);

void UpdateEditAddrMessageResult(void) {
    gEditAddr->mResult = GetMessageBoxResult();
    switch (gEditAddr->mResult) {
        case EDIT_RESULT_CANCELED:
            StartSoundSeq(7);
            break;
        case EDIT_RESULT_CONFIRMED:
            StartSoundSeq(0xe);
            break;
        default:
            return;
    }
    CloseMessageBox();
    func_ov004_02281b5c(UpdateEditAddrMessageClose);
}

void UpdateEditAddrMessageClose(void) {
    EditAddrTextFuncs storeFuncs = {{(void (*)(u8 *)) StoreApWorkIpText, (void (*)(u8 *)) StoreApWorkNetmaskText,
                                     (void (*)(u8 *)) StoreApWorkGatewayText, (void (*)(u8 *)) StoreApWorkDnsFirstText,
                                     (void (*)(u8 *)) StoreApWorkDnsSecondText}};
    s32 secondaryPairFirst;
    if (func_ov004_0229254c() == 0) {
        if (gEditAddr->mResult == EDIT_RESULT_CANCELED) {
            gEditAddr->mOamEntry->mAttr01 = gEditAddr->mOamEntry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
            func_ov004_02281b5c(UpdateEditAddrFadeIn);
            return;
        }
        func_ov004_02281bbc(&secondaryPairFirst, NULL);
        storeFuncs.mUnk_00[secondaryPairFirst](gEditAddr->mText);
        func_ov004_02281b5c(ReleaseEditAddr);
    }
}
