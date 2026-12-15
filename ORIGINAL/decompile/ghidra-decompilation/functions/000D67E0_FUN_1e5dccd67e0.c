/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd67e0
 * RVA: 0xD67E0
 * Ghidra symbol: FUN_1e5dccd67e0
 * Signature: undefined FUN_1e5dccd67e0(void)
 */

DWORD FUN_1e5dccd67e0(LPCRITICAL_SECTION param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  
  BVar1 = InitializeCriticalSectionAndSpinCount(param_1,0x80000000);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}

