#include "Field/Party/FieldFollowTrail.h"

FieldButtonManage::FieldButtonManage() {
    mButtonables = NULL;
    mCapacity = 0;
    mFrontCount = 0;
    mBackIndex = 0;
    mListHead = NULL;
}

FieldButtonManage::~FieldButtonManage() {}

void FieldButtonManage::Init(s32 capacity) {
    if (mButtonables != NULL) {
        delete[] mButtonables;
        mButtonables = NULL;
    }
    mCapacity = capacity;
    if (capacity != 0) {
        mButtonables = new CFieldButtonable *[capacity];
        mFrontCount = 0;
        mBackIndex = capacity - 1;
    }
    mListHead = NULL;
}

FieldButtonManage gFieldButtonManage;
