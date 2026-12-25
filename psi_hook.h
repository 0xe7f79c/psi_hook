// File: psi_hook.h
// Author: Sutinder S. Saini
// Website: https://github.com/0xe7f79c
#ifndef PSI_HOOK_LIBRARY_H
#define PSI_HOOK_LIBRARY_H
#include <stdint.h>

typedef struct
{
  uintptr_t baseAddress;
  uintptr_t *oFuncAddress;
} VmtInfo;

void PSI_EnableHook(VmtInfo *,void *,void *);

uintptr_t *PSI_SlideAddress(VmtInfo vmtInfo,uintptr_t offset);

#endif// PSI_HOOK_LIBRARY_H
