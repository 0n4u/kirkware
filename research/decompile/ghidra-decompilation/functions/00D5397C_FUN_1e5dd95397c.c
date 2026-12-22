/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95397c
 * RVA: 0xD5397C
 * Ghidra symbol: FUN_1e5dd95397c
 * Signature: undefined FUN_1e5dd95397c(void)
 */

void FUN_1e5dd95397c(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(param_1 + 8);
  *plVar1 = param_4 + 0x29040260;
  *plVar1 = *plVar1 + -0x6ffb4cb9;
  FUN_1e5dd953cc2();
  return;
}

