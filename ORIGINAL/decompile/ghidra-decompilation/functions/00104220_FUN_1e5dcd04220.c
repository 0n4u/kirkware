/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd04220
 * RVA: 0x104220
 * Ghidra symbol: FUN_1e5dcd04220
 * Signature: undefined FUN_1e5dcd04220(void)
 */

void FUN_1e5dcd04220(undefined8 *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = (LPCRITICAL_SECTION)*param_1;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(lpCriticalSection);
    thunk_FUN_1e5dcd2e250(lpCriticalSection,0x28);
    return;
  }
  return;
}

