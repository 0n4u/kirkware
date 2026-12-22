/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b92f0
 * RVA: 0x4B92F0
 * Ghidra symbol: FUN_1e5dd0b92f0
 * Signature: undefined FUN_1e5dd0b92f0(void)
 */

uint FUN_1e5dd0b92f0(int *param_1,byte param_2,byte param_3)

{
  uint uVar1;
  
  uVar1 = FUN_1e5dcf49d00(param_1 + 0x1002,-(uint)param_2,"1.3.1",0x58);
  if (uVar1 != 0) {
    return uVar1 & 0xffffff00;
  }
  *param_1 = param_3 + 2;
  return 1;
}

