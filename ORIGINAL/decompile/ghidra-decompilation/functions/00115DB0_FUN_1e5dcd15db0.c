/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd15db0
 * RVA: 0x115DB0
 * Ghidra symbol: FUN_1e5dcd15db0
 * Signature: undefined FUN_1e5dcd15db0(void)
 */

undefined8 FUN_1e5dcd15db0(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  int local_18 [2];
  undefined **local_10;
  
  uVar3 = *(ulonglong *)*param_1;
  LOCK();
  piVar1 = (int *)(*(longlong *)((uVar3 & 0xfffffffffffffffc) + 0x10) + 0x30);
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  local_18[0] = 0;
  local_10 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dccd73a0(*(undefined8 *)(*(longlong *)*param_1 + 0x10),local_18);
  if (local_18[0] == 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)((uVar3 & 0xfffffffffffffffc) + 0x10) + 0x30);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_1e5dccd7560();
    }
    FUN_1e5dd0a0428();
    thunk_FUN_1e5dcd2e250(param_1,8);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dccd62e0(local_18);
}

