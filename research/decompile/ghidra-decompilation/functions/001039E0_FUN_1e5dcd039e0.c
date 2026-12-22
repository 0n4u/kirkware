/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd039e0
 * RVA: 0x1039E0
 * Ghidra symbol: FUN_1e5dcd039e0
 * Signature: undefined FUN_1e5dcd039e0(void)
 */

ulonglong FUN_1e5dcd039e0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong local_res8;
  
  if (*(longlong *)(param_1 + 0x18) == *(longlong *)(param_1 + 0x20)) {
    return param_2 & 0xffffffff;
  }
  FUN_1e5dccd6c60(&local_res8);
  lVar1 = **(longlong **)(param_1 + 0x18);
  if ((lVar1 == 0) || (-1 < lVar1)) {
    if ((local_res8 < 0) &&
       ((local_res8 == -0x8000000000000000 || (0x7fffffffffffffff - lVar1 < -local_res8)))) {
      uVar2 = 0x8637bd05af6;
      goto LAB_1e5dcd03a78;
    }
  }
  else if (-1 < local_res8) {
    if (lVar1 == -0x8000000000000000) {
      return 0;
    }
    if ((0x7fffffffffffffff - local_res8 != -lVar1) && (0x7fffffffffffffff - local_res8 < -lVar1)) {
      return 0;
    }
  }
  if (lVar1 - local_res8 < 1) {
    return 0;
  }
  uVar2 = (lVar1 - local_res8) / 1000000;
  if (uVar2 == 0) {
    return 1;
  }
LAB_1e5dcd03a78:
  if ((longlong)(int)param_2 < (longlong)uVar2) {
    uVar2 = param_2;
  }
  return uVar2 & 0xffffffff;
}

