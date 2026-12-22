/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd026170
 * RVA: 0x426170
 * Ghidra symbol: FUN_1e5dd026170
 * Signature: undefined FUN_1e5dd026170(void)
 */

undefined8 FUN_1e5dd026170(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  FUN_1e5dd004d60(param_2,0);
  if (*(char *)(param_1 + 0x1350) == '\x1f') {
    uVar1 = FUN_1e5dd038850(param_1,param_2);
    return uVar1;
  }
  return 0;
}

