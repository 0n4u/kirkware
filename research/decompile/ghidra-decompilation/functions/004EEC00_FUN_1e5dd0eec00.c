/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0eec00
 * RVA: 0x4EEC00
 * Ghidra symbol: FUN_1e5dd0eec00
 * Signature: undefined FUN_1e5dd0eec00(void)
 */

uint FUN_1e5dd0eec00(void)

{
  uint uVar1;
  
  uVar1 = (((MXCSR & 0x3f) >> 2 & 8 | MXCSR & 0x10) >> 2 | MXCSR & 8) >> 1 |
          ((MXCSR & 2) << 3 | MXCSR & 4) * 2 | (MXCSR & 1) << 4;
  return uVar1 << 0x18 | uVar1;
}

