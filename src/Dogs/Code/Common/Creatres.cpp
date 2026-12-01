// TODO: Rename to CreatRes.cpp?
#include "common.h"
#include "unk.h"

#include "Creatres.h"
#include "Common/ThrowCat.h"
#include "Common/RelRecv.h"


INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Creatres", D_003DAF80); /* "Creature" */

#ifdef NON_MATCHING

Status Creatres_InternalInitialise() {
  return Status(0xffffffff, "c:/coding/dogs/Code/Common/Creatres.cpp", 44);
}

#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", Creatres_InternalInitialise__Fv);
#endif

void Creatres_InternalFinalise() {
	return;
}

#ifdef NON_MATCHING

StdInit_ModuleDescription Creatres_StdInit_Description = {
    0,
    &Creatres_StdInit_UsedModules
};


void * const Creatres_StdInit_UsedModules[] = {
    &Creatres_InternalInitialise,
    &Creatres_InternalFinalise,
    &ThrowCatch_Initialise,
    &ThrowCatch_Finalise,
	&RelRecv_Initialise,
	&RelRecv_Finalise,
    0,
    0,
};

Status Creatres_Initialise() {
    return StdInit_InitialisationSequence(&Creatres_StdInit_Description);
}

void Creatres_Finalise() {
    StdInit_FinalisationSequence(&Creatres_StdInit_Description);
}

#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", Creatres_Initialise__Fv);
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", Creatres_Finalise__Fv);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", func_001AD1D8); /* load? */

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", func_001AD298); /* unload */

INCLUDE_RODATA("asm/nonmatchings/Dogs/Code/Common/Creatres", _vt$18Creature_Resources);

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", __tf18Creature_Resources);

#ifdef NON_MATCHING

char * func_001AD308() {
    return "Creature";
}

char * func_001AD318() {
    return "Creature";
}

#else
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", func_001AD308);
INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", func_001AD318);
#endif

INCLUDE_ASM("asm/nonmatchings/Dogs/Code/Common/Creatres", __tft8Resource1Z24Creature_TypeDescription);
