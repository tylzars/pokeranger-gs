#include "code_020790cc.h"

void MIi_CpuCopy16(const void *src, void *dest, u32 size);
void MI_CpuCopy8(const void *src, void *dest, u32 size);

// Copies the 6-byte MAC address from the fixed system block into macAddress.
void OS_GetMacAddress(void *macAddress) {
    MI_CpuCopy8(SYSTEM_WORK_PTR->mNvramUserInfo.mMacAddress, macAddress, 6);
}

// Fills info from the owner data block in the system area.
void OS_GetOwnerInfo(OSOwnerInfo *info) {
    volatile NvramUserInfo *src = (volatile NvramUserInfo *) HW_NVRAM_USER_INFO;
    info->language = ((u32) src->mOption << 29) >> 29;
    info->favoriteColor = ((u32) src->mFavoriteColor << 28) >> 28;
    info->birthMonth = src->mBirthdayMonth;
    info->birthDay = src->mBirthdayDay;
    info->nickNameLength = src->mNickNameLength;
    info->commentLength = src->mCommentLength;
    MIi_CpuCopy16((const void *) src->mNickName, info->nickName, 0x14);
    MIi_CpuCopy16((const void *) src->mComment, info->comment, 0x34);
    info->nickNameEnd = 0;
    info->commentEnd = 0;
}
