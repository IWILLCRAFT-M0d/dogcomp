#include "common.h"
#include "Playstation2/Thread.h"
#include "ThrowCat.h"
#include "mem.h"

#include "unk.h"

// Beginning of StdMem.cpp
#ifdef NON_MATCHING

Status StdMem_InternalInitialise() {
    return Status(0xFFFFFFFF, "c:/coding/fgdk3/Code/Common/StdMem.cpp", 986);
}

#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", StdMem_InternalInitialise__Fv);
#endif

void StdMem_InternalFinalise() {
    return;
}

#ifdef NON_MATCHING

StdInit_ModuleDescription StdMem_StdInit_Description = {
    0,
    &StdMem_StdInit_UsedModules
};

void * const StdMem_StdInit_UsedModules[] = {
    &StdMem_InternalInitialise,
    &StdMem_InternalFinalise,
    0,
    0,
};

Status StdMem_Initialise() {
    return StdInit_InitialisationSequence(&StdMem_StdInit_Description);
}

void StdMem_Finalise() {
    StdInit_FinalisationSequence(&StdMem_StdInit_Description);
}

#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", StdMem_Initialise__Fv);
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", StdMem_Finalise__Fv);
#endif

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C668);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C698);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C708);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C728);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C780);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C818);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C900);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026C9C8); // unreferenced

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", StdInit_InitialisationSequence__FP25StdInit_ModuleDescription); // stdinit.cpp?

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", StdInit_FinalisationSequence__FP25StdInit_ModuleDescription);


#ifdef NON_MATCHING
void StdInit_ClientBase::CheckError(Status status) {
  //SStack_20.m_unk0 = *param_2;
  if (status.m_unk0 != 0xffffffff) {
    status.m_file = "";
    ThrowCatch_DefiniteThrow(status);
  }
}
#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", CheckError__18StdInit_ClientBaseG6Status);
#endif

// status.cpp?
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", PrepareReport__6StatusPci); /* Status::PrepareReport(char*, int) */

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026CED0);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", __tf6Status);


Status func_0026CF60(void) {
    return Status(0xFFFFFFFF, 0x0, -1);
}


Status func_0026CF98(void) {
    return Status(0xFFFFFFFF, 0x0, -1);
}


#ifdef NON_MATCHING
Status func_0026CFD0(unsigned int arg0, char* file, int line) {
    return Status(arg0, file, line);
}
#else
INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026CFD0);
#endif

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026CFF8);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026D068);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026D108);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026D110);

extern "C"
int func_0026D120() { // unreferenced
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026D128); // unreferenced

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026D138);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026D148);

INCLUDE_ASM("asm/nonmatchings/FGDK3/Code/Common/StdMem", func_0026D158);

INCLUDE_RODATA("asm/nonmatchings/FGDK3/Code/Common/StdMem", _vt$6Status);
