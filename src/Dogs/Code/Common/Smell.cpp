#include "common.h"

#include "Smell.h"

#ifdef NON_MATCHING
Smell::Smell(ClassInfo* arg1, SimObj_Universe* arg2, int arg3, short arg4) : SimObject(arg1 = 0, arg2, arg3, arg4) {
    if (arg1 != 0) {
        s_classInfo = arg1;
    }
    this->unk110 = 0xFFFF;
    this->unk114 = 0;
    this->unk118 = 0;
    this->unk134 = 0;

    if (arg1 == NULL) {
        s_classInfo->unk4 = 1;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", __5SmellP9ClassInfoP15SimObj_Universeis);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", _$_5Smell);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_00171470); // Smell member

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_00171490);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_00171548);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_001715C0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_00171AC8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_001721A8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_00172870);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_00172890);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", __tf5Smell);

ClassInfo* Smell::func_00172A28() {
    return s_classInfo;
}

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Smell", func_00172A30);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Smell", D_003C5C38);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Smell", D_003C5C50);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Smell", D_003C5C68);

