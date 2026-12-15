/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e43d0
 * RVA: 0x4E43D0
 * Ghidra symbol: FUN_1e5dd0e43d0
 * Signature: undefined FUN_1e5dd0e43d0(void)
 */

uint FUN_1e5dd0e43d0(void)

{
  uint uVar1;
  
  uVar1 = MXCSR;
  MXCSR = MXCSR & 0xffffffc0;
  return uVar1 & 0x3f;
}

