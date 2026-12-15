/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01ad50
 * RVA: 0x41AD50
 * Ghidra symbol: FUN_1e5dd01ad50
 * Signature: undefined FUN_1e5dd01ad50(void)
 */

void FUN_1e5dd01ad50(undefined8 param_1,longlong param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *(int *)(param_2 + 0x790);
  while ((iVar1 != 0 && (iVar2 == 0))) {
    iVar2 = FUN_1e5dd03e790(param_1,param_2 + 0x698,1,param_3);
    iVar1 = *(int *)(param_2 + 0x790);
  }
  return;
}

