/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd15c40
 * RVA: 0x115C40
 * Ghidra symbol: FUN_1e5dcd15c40
 * Signature: undefined FUN_1e5dcd15c40(void)
 */

undefined8 FUN_1e5dcd15c40(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = 0;
  lVar4 = lVar3;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 0x28))();
    iVar1 = FUN_1e5dd0bddfc(lVar2 + 8,&DAT_1e5dd3d6ed8);
    if (iVar1 == 0) {
      lVar4 = *(longlong *)(param_1 + 0x20);
    }
  }
  if (*(longlong *)(param_2 + 0x20) != 0) {
    lVar2 = (*(code *)**(undefined8 **)(param_2 + 0x28))();
    iVar1 = FUN_1e5dd0bddfc(lVar2 + 8,&DAT_1e5dd3d6ed8);
    if (iVar1 == 0) {
      lVar3 = *(longlong *)(param_2 + 0x20);
    }
  }
  return CONCAT71((int7)((ulonglong)*(longlong *)(lVar3 + 8) >> 8),
                  *(longlong *)(lVar4 + 8) == *(longlong *)(lVar3 + 8));
}

