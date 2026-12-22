/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd975212
 * RVA: 0xD75212
 * Ghidra symbol: FUN_1e5dd975212
 * Signature: undefined FUN_1e5dd975212(void)
 */

void FUN_1e5dd975212(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4)

{
  undefined8 unaff_R13;
  undefined8 uStackX_10;
  undefined8 auStackX_18 [2];
  
  *(undefined8 *)((longlong)auStackX_18 + CONCAT62((int6)((ulonglong)unaff_R13 >> 0x10),param_4)) =
       param_1;
  FUN_1e5dd974fa8(param_1,param_2,param_3,uStackX_10);
  return;
}

