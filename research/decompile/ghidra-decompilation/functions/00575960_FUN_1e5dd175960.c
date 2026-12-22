/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd175960
 * RVA: 0x575960
 * Ghidra symbol: FUN_1e5dd175960
 * Signature: undefined FUN_1e5dd175960(void)
 */

undefined8 FUN_1e5dd175960(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = **(undefined8 **)(param_2 + 0xb0);
  *(undefined8 *)(param_2 + 0x20) = uVar1;
  *(undefined2 *)(param_2 + 0x28) = 0x3f3;
  FUN_1e5dcd0ea60(param_1,param_2,param_2 + 0x20);
  FUN_1e5dcd0cd10(uVar1);
  return 0;
}

