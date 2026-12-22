/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd001fe0
 * RVA: 0x401FE0
 * Ghidra symbol: FUN_1e5dd001fe0
 * Signature: undefined FUN_1e5dd001fe0(void)
 */

void FUN_1e5dd001fe0(undefined8 param_1,longlong param_2,int param_3,longlong param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = param_2 + (longlong)param_3 * 8;
  uVar2 = *(undefined8 *)(lVar1 + 0x268);
  *(longlong *)(param_4 + 0x18) = param_2;
  *(int *)(param_4 + 0x20) = param_3;
  *(undefined8 *)(param_4 + 8) = uVar2;
  *(longlong *)(lVar1 + 0x268) = param_4;
  FUN_1e5dcfe91e0(param_1,param_4,"added");
  return;
}

