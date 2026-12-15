/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a02d0
 * RVA: 0x4A02D0
 * Ghidra symbol: FUN_1e5dd0a02d0
 * Signature: undefined FUN_1e5dd0a02d0(void)
 */

undefined8 FUN_1e5dd0a02d0(longlong param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x4c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x10));
  }
  return 0;
}

