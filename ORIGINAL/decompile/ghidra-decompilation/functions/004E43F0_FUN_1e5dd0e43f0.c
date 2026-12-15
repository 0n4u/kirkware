/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e43f0
 * RVA: 0x4E43F0
 * Ghidra symbol: FUN_1e5dd0e43f0
 * Signature: undefined FUN_1e5dd0e43f0(void)
 */

uint FUN_1e5dd0e43f0(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = MXCSR;
  MXCSR = (~param_2 | 0xffff807f) & MXCSR | param_1 & param_2;
  if ((DAT_1e5dd2f9458 != '\0') && ((MXCSR & 0x40) != 0)) {
    return uVar1;
  }
  MXCSR = MXCSR & 0xffffffbf;
  return uVar1;
}

