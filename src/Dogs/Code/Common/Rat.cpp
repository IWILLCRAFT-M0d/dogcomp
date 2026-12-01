#include "common.h"

#include "Rat.h"

extern ClassInfo* D_0044D3F0;

#ifdef NON_MATCHING
Rat::Rat(ClassInfo* arg1, SimObj_Universe* arg2, int arg3, short arg4) : SmallThing(arg1 = 0, arg2, arg3, arg4) {
    if (arg1 != 0) {
        D_0044D3F0 = arg1;
    }

    this->unk71C = -1.0f;
    this->unk700 = 0;
    this->unk704 = 0;
    this->unk708 = 0;
    this->unk70C = 0;
    this->unk710 = 0;
    this->unk714 = 0;
    this->unk718 = -1.0f;
    //
}
#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", __3RatP9ClassInfoP15SimObj_Universeis);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_0014F7A8__3Rat);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_0014F7C8);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_0014F818); // Rat member

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_0014F9B0); // Rat member

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_0014FAE0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150120);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_001503B0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_001505D8);

int Rat::func_00150648() {
    return 0x64;
}

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150650); // Rat member

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150660__3Rat); /* return this->unk70C */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150668);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150B78);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7DD0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7DE8);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7E10);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7E30);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7E48);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7E60);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7E78);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B7E90);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B90B0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B90F0);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B9108);

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Rat", D_003B9120);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150D08);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", _$_3Rat);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", __tf3Rat);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150E68);

ClassInfo* Rat::func_00150EE8() {
    return D_0044D3F0;
}

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150EF0);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Rat", func_00150F10);
