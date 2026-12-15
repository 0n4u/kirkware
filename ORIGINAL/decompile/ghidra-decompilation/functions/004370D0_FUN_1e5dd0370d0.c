/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0370d0
 * RVA: 0x4370D0
 * Ghidra symbol: FUN_1e5dd0370d0
 * Signature: undefined FUN_1e5dd0370d0(void)
 */

bool FUN_1e5dd0370d0(undefined8 *param_1)

{
  DWORD DVar1;
  
  DVar1 = WaitForSingleObjectEx((HANDLE)*param_1,0xffffffff,0);
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
  }
  *param_1 = 0;
  return DVar1 == 0;
}

