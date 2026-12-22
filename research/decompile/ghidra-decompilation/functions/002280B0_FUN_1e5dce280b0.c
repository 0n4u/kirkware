/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce280b0
 * RVA: 0x2280B0
 * Ghidra symbol: FUN_1e5dce280b0
 * Signature: undefined FUN_1e5dce280b0(void)
 */

undefined8 FUN_1e5dce280b0(undefined8 param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong local_38;
  longlong local_30;
  longlong local_28;
  ulonglong local_20;
  int local_18;
  
  local_18 = 0;
  FUN_1e5dce28990(param_1,&local_38);
  if (local_18 == 1) {
    FUN_1e5dce2c760(&local_38,&local_38,*(undefined8 *)(local_38 + 8));
    uVar2 = 0x68;
  }
  else {
    if (local_18 == 2) {
      lVar1 = local_38;
      if (local_38 == 0) {
        return param_1;
      }
      for (; lVar1 != local_30; lVar1 = lVar1 + 0x28) {
        FUN_1e5dce27fc0(lVar1);
      }
      uVar2 = (local_28 - local_38 >> 3) * 8;
      if (uVar2 < 0x1000) goto LAB_1e5dce281d0;
      uVar2 = uVar2 + 0x27;
      lVar1 = local_38 - *(longlong *)(local_38 + -8);
      local_38 = *(longlong *)(local_38 + -8);
    }
    else {
      if (local_18 != 3) {
        return param_1;
      }
      if (local_20 < 0x10) {
        return param_1;
      }
      uVar2 = local_20 + 1;
      if (uVar2 < 0x1000) goto LAB_1e5dce281d0;
      uVar2 = local_20 + 0x28;
      lVar1 = local_38 - *(longlong *)(local_38 + -8);
      local_38 = *(longlong *)(local_38 + -8);
    }
    if (0x1f < lVar1 - 8U) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
LAB_1e5dce281d0:
  thunk_FUN_1e5dcd2e250(local_38,uVar2);
  return param_1;
}

