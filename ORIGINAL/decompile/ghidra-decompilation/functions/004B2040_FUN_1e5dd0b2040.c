/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2040
 * RVA: 0x4B2040
 * Ghidra symbol: FUN_1e5dd0b2040
 * Signature: undefined FUN_1e5dd0b2040(void)
 */

undefined8 FUN_1e5dd0b2040(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = (**(code **)(**(longlong **)(param_1 + 0x60) + 0x28))();
  if (iVar1 == -1) {
    lVar2 = (**(code **)(**(longlong **)(param_1 + 0x60) + 0x30))();
    if (lVar2 == 0) {
      return 0;
    }
  }
  return 1;
}

