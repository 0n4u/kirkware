/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1c4c0
 * RVA: 0x11C4C0
 * Ghidra symbol: FUN_1e5dcd1c4c0
 * Signature: undefined FUN_1e5dcd1c4c0(void)
 */

void FUN_1e5dcd1c4c0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 0x28))();
    iVar1 = FUN_1e5dd0bddfc(lVar2 + 8,&DAT_1e5dd3d6f48);
    if (iVar1 == 0) {
      FUN_1e5dcd183a0(*(undefined8 *)(param_1 + 0x20),param_2);
      return;
    }
  }
  FUN_1e5dcd183a0(0,param_2);
  return;
}

