#ifndef RELRECV_H
#define RELRECV_H

#include "Playstation2/Thread.h"

extern void * const RelRecv_StdInit_UsedModules[];

Status RelRecv_InternalInitialise();
void RelRecv_InternalFinalise();
Status RelRecv_Initialise();
void RelRecv_Finalise();

#endif
