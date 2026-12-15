/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd023040
 * RVA: 0x423040
 * Ghidra symbol: FUN_1e5dd023040
 * Signature: undefined FUN_1e5dd023040(void)
 */

ulonglong FUN_1e5dd023040(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  if ((*(int *)(*(longlong *)(param_1 + 0x1c8) + 0x10) != 0) &&
     (*(longlong *)(param_2 + 0x750) != 0)) {
    uVar1 = FUN_1e5dd03e590(param_1,param_2 + 0x698,"REST %d",0);
    if ((int)uVar1 == 0) {
      FUN_1e5dd0211d0(param_1,0x1a);
      uVar1 = uVar1 & 0xffffffff;
    }
    return uVar1;
  }
  uVar1 = FUN_1e5dd022be0();
  return uVar1;
}

