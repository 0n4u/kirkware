/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd03d40
 * RVA: 0x103D40
 * Ghidra symbol: FUN_1e5dcd03d40
 * Signature: undefined FUN_1e5dcd03d40(void)
 */

longlong FUN_1e5dcd03d40(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  local_38 = (undefined4)*param_2;
  uStack_34 = *(undefined4 *)((longlong)param_2 + 4);
  uStack_30 = (undefined4)param_2[1];
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0xc);
  local_28 = (undefined4)param_2[2];
  uStack_24 = *(undefined4 *)((longlong)param_2 + 0x14);
  uStack_20 = (undefined4)param_2[3];
  uStack_1c = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  FUN_1e5dccddc10(param_1 + 8,&local_38);
  if (0xf < (ulonglong)param_2[3]) {
    lVar1 = *param_2;
    lVar2 = lVar1;
    if ((0xfff < param_2[3] + 1U) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if (0xf < (ulonglong)param_3[3]) {
    lVar1 = *param_3;
    lVar2 = lVar1;
    if ((0xfff < param_3[3] + 1U) &&
       (lVar2 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar2);
  }
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  return param_1;
}

