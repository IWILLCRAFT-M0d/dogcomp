#include "common.h"

#include "Inpdev.h"

#ifdef NON_MATCHING

Status InputDevice_InternalInitialise() {
  return Status(0xFFFFFFFF, "c:/coding/fgdk3/Code/Common/Inpdev.cpp", 43);
}

#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", InputDevice_InternalInitialise__Fv);
#endif

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", InputDevice_InternalFinalise__Fv);

#ifdef NON_MATCHING

StdInit_ModuleDescription InputDevice_StdInit_Description = {
    0,
    &InputDevice_StdInit_UsedModules
};

void * const InputDevice_StdInit_UsedModules[] = {
    &InputDevice_InternalInitialise,
    &InputDevice_InternalFinalise,
    0,
    0,
};

Status InputDevice_Initialise() {
    return StdInit_InitialisationSequence(&InputDevice_StdInit_Description);
}

void InputDevice_Finalise() {
    StdInit_FinalisationSequence(&InputDevice_StdInit_Description);
}

#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", InputDevice_Initialise__Fv);
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", InputDevice_Finalise__Fv);
#endif


INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FB980);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FB9B0); /* InputDevice_Device */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", _$_18InputDevice_Device);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBAA8);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBAD0);

void InputDevice_Device::func_002FBB70() {
    return;
}

void InputDevice_Device::func_002FBB78() {
    return;
}

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBB80); // unreferenced

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBC20);

INCLUDE_RODATA("asm/nonmatchings/FGDK3/Code/Common/Inpdev", _vt$18InputDevice_Device);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", __tf18InputDevice_Device);

void InputDevice_Device::func_002FBCA0() {
    return;
}

void InputDevice_Device::func_002FBCA8() {
    return;
}

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCB0); // unreferenced

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCB8); // unreferenced
/* return a0->unk4 */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCC0); // unreferenced
/* return a0->unk8 */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCC8); // unreferenced
/* return a0->unkC */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCD0); // unreferenced
/* return a0->unk10 */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCD8); // unreferenced
/* return a0->unk14 */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCE0); // unreferenced

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBCE8); // unreferenced

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/Inpdev", func_002FBD20);
