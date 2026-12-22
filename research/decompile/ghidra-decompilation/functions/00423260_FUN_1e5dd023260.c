/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd023260
 * RVA: 0x423260
 * Ghidra symbol: FUN_1e5dd023260
 * Signature: undefined FUN_1e5dd023260(void)
 */

ulonglong FUN_1e5dd023260(longlong param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x1c8) + 0x10);
  if ((iVar1 == 1) && (*(longlong *)(param_2 + 0x750) != 0)) {
    uVar3 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"SIZE %s");
    if ((int)uVar3 == 0) {
      FUN_1e5dd0211d0(param_1,0x17);
      return uVar3 & 0xffffffff;
    }
  }
  else {
    if ((iVar1 == 0) || (*(longlong *)(param_2 + 0x750) == 0)) {
      uVar2 = FUN_1e5dd022be0(param_1);
    }
    else {
      uVar2 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"REST %d",0);
      if (uVar2 == 0) {
        FUN_1e5dd0211d0(param_1,0x1a);
        return 0;
      }
    }
    uVar3 = (ulonglong)uVar2;
  }
  return uVar3;
}

