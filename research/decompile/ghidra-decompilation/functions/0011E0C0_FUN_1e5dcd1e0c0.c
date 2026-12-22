/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e0c0
 * RVA: 0x11E0C0
 * Ghidra symbol: FUN_1e5dcd1e0c0
 * Signature: undefined FUN_1e5dcd1e0c0(void)
 */

undefined8 FUN_1e5dcd1e0c0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = 0;
  lVar4 = lVar3;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 0x28))();
    iVar1 = FUN_1e5dd0bddfc(lVar2 + 8,&DAT_1e5dd3d7cd8);
    if (iVar1 == 0) {
      lVar4 = *(longlong *)(param_1 + 0x20);
    }
  }
  if (*(longlong *)(param_2 + 0x20) != 0) {
    lVar2 = (*(code *)**(undefined8 **)(param_2 + 0x28))();
    iVar1 = FUN_1e5dd0bddfc(lVar2 + 8,&DAT_1e5dd3d7cd8);
    if (iVar1 == 0) {
      lVar3 = *(longlong *)(param_2 + 0x20);
    }
  }
  return CONCAT71((int7)((ulonglong)*(longlong *)(lVar3 + 0x38) >> 8),
                  *(longlong *)(lVar4 + 0x38) == *(longlong *)(lVar3 + 0x38));
}

