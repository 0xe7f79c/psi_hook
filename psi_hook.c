// File: psi_hook.c
// Author: Sutinder S. Saini
// Website: https://github.com/0xe7f79c
#include "psi_hook.h"
#include <windows.h>
#include <ctype.h>

/**
 * @param vmtInfo The struct containing the base address of the Vtable.
 * @param offset The slot index in which the vtable entry resides in. (0 indexed).
 *
 * @warning Caller must ensure the slot index is correct. This method does not verify wrongful addresses.
 *
 * @return A pointer to the entry in the Vtable.
 */
uintptr_t *PSI_SlideAddress(const VmtInfo vmtInfo,const uintptr_t offset)
{
  return (uintptr_t *)vmtInfo.baseAddress+offset;
}

/**
 * Overwrites the function pointer with the provided callback. This function will handle the original protection
 * flags. That is, there is no need to use VirtualProtect before and after usage of this function.
 *
 * The original function pointer is both resolved and saved in the oFuncAddress field of VmtInfo.
 *
 * @param info The struct containing the Vtable information.
 * @param slidedAddress The address of the entry in the vtable.
 * @param callback The callback to jump to and execute.
 *
 * @warning This function does not account for edge cases in which VirtualProtect fails.
 *
 * @see PSI_SlideAddress
 * @see VmtInfo
 */
void PSI_EnableHook(VmtInfo *info,void *slidedAddress,void *callback)
{
  void *oFunc=NULL;
  memcpy(&oFunc,slidedAddress,sizeof(void *));

  info->oFuncAddress=oFunc;

  DWORD protectionBoi;

  VirtualProtect(slidedAddress,sizeof(callback),PAGE_READWRITE,&protectionBoi);
  memcpy(slidedAddress,&callback,sizeof(void *));
  VirtualProtect(slidedAddress,sizeof(void *),protectionBoi,&protectionBoi);
}
