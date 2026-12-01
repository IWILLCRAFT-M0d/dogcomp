#include "common.h"

#include "ThrowCat.h"
#include <stdio.h>
#include <eekernel.h>


INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", func_0026B2A8); // Throwcatch stack

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", func_0026B398); // unreferenced

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", func_0026B3B0); // unreferenced
/* "Throwcatch sanity seriously failed. Try section starts at %s %d" */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", func_0026B448); // unreferenced
/* "Throwcatch sanity count of %d failure at %s %d" */

#ifdef NON_MATCHING
Status ThrowCatch_InternalInitialise() {
    return Status(0xFFFFFFFF, "c:/coding/fgdk3/Code/Common/ThrowCat.cpp", 163);
}
#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", ThrowCatch_InternalInitialise__Fv);
#endif

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", ThrowCatch_InternalFinalise__Fv); /* D_004518F0 = 0; */

#ifdef NON_MATCHING

StdInit_ModuleDescription ThrowCatch_StdInit_Description = {
    0,
    &ThrowCatch_StdInit_UsedModules
};

void * const ThrowCatch_StdInit_UsedModules[] = {
    &ThrowCatch_InternalInitialise,
    &ThrowCatch_InternalFinalise,
    0,
    0,
};

Status ThrowCatch_Initialise() {
    return StdInit_InitialisationSequence(&ThrowCatch_StdInit_Description);
}

void ThrowCatch_Finalise() {
    StdInit_FinalisationSequence(&ThrowCatch_StdInit_Description);
}

#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", ThrowCatch_Initialise__Fv);
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", ThrowCatch_Finalise__Fv);
#endif

#ifdef NON_MATCHING
void ThrowCatch_DefiniteThrow(Status arg0) {
    char str[512];

    sprintf(str, "THROWN ERROR WAS NOT CAUGHT\n- ");
    //
    printf("%s\n", str);
    Exit(1);
}
#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/ThrowCat", ThrowCatch_DefiniteThrow); /* rct3 ThrowCatch_DefiniteThrow */
#endif
