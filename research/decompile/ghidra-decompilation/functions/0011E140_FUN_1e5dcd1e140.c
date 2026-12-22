/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e140
 * RVA: 0x11E140
 * Ghidra symbol: FUN_1e5dcd1e140
 * Signature: undefined FUN_1e5dcd1e140(void)
 */

void FUN_1e5dcd1e140(longlong param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  undefined1 local_res8 [8];
  
  if (*(longlong *)(param_1 + 0x20) != 0) {
    lVar2 = (*(code *)**(undefined8 **)(param_1 + 0x28))();
    iVar1 = FUN_1e5dd0bddfc(lVar2 + 8,&DAT_1e5dd3d7cd8);
    if (iVar1 == 0) {
      lVar2 = *(longlong *)(param_1 + 0x20);
      goto LAB_1e5dcd1e179;
    }
  }
  lVar2 = 0;
LAB_1e5dcd1e179:
  FUN_1e5dcd20350(lVar2 + 0x38,lVar2,param_2,local_res8);
  return;
}

