# psi_hook

A minimal caller-enforced VMT Hooking library.

Example usage:

```c++
VmtInfo hook = { 0 };
hook.baseAddress = *(uintptr_t *)targetObject; // Obtain vtable

uintptr_t *slot = PSI_SlideAddress(hook, 0);
PSI_EnableHook(&hook, slot, (void *)Hooked);
```
