/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ccd0
 * RVA: 0x49CCD0
 * Ghidra symbol: FUN_1e5dd09ccd0
 * Signature: undefined FUN_1e5dd09ccd0(void)
 */

void FUN_1e5dd09ccd0(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  FUN_1e5dd09c940(param_2,param_4,lVar1 + 4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    FUN_1e5dd0bd868(param_1,param_2,param_3,param_4);
  }
  return;
}

