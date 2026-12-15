/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce92030
 * RVA: 0x292030
 * Ghidra symbol: FUN_1e5dce92030
 * Signature: undefined FUN_1e5dce92030(void)
 */

void FUN_1e5dce92030(void)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong *local_28;
  longlong *local_20;
  longlong local_18;
  
  FUN_1e5dcd46240(&local_28);
  iVar3 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa9f0);
  lVar2 = local_18;
  plVar1 = local_20;
  plVar4 = local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2faa3c != 0x7fffffff) {
    local_28 = DAT_1e5dd76b7f8;
    DAT_1e5dd76b7f8 = plVar4;
    local_20 = DAT_1e5dd76b800;
    DAT_1e5dd76b800 = plVar1;
    local_18 = DAT_1e5dd76b808;
    DAT_1e5dd76b808 = lVar2;
    FUN_1e5dd0a02d0();
    plVar1 = local_20;
    for (plVar4 = local_28; plVar4 != plVar1; plVar4 = plVar4 + 1) {
      if ((longlong *)*plVar4 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar4 + 0x10))();
      }
    }
    if (local_28 != (longlong *)0x0) {
      plVar4 = local_28;
      if ((0xfff < (local_18 - (longlong)local_28 & 0xfffffffffffffff8U)) &&
         (plVar4 = (longlong *)local_28[-1],
         0x1f < (ulonglong)((longlong)local_28 + (-8 - (longlong)plVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(plVar4);
    }
    return;
  }
  DAT_1e5dd2faa3c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

