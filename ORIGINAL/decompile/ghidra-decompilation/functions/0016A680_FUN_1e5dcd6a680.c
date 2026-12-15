/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd6a680
 * RVA: 0x16A680
 * Ghidra symbol: FUN_1e5dcd6a680
 * Signature: undefined FUN_1e5dcd6a680(void)
 */

void FUN_1e5dcd6a680(longlong param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  longlong *plVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  undefined8 ***local_88;
  longlong lStack_80;
  longlong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  ulonglong uStack_30;
  ulonglong local_28 [4];
  
  local_28[1] = 0;
  local_28[2] = 1;
  local_28[3] = 0xf;
  local_28[0] = 0x5b;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(param_1 + lVar4) != '\0');
  puVar1 = (ulonglong *)FUN_1e5dcc2a7f0(local_28,param_1);
  local_48 = *puVar1;
  uStack_40 = puVar1[1];
  local_38 = puVar1[2];
  uStack_30 = puVar1[3];
  puVar1[3] = 0xf;
  *(undefined1 *)puVar1 = 0;
  puVar1[2] = 0;
  puVar1 = (ulonglong *)FUN_1e5dcc2a7f0(&local_48,&DAT_1e5dd260060,2);
  local_68 = *puVar1;
  uStack_60 = puVar1[1];
  local_58 = puVar1[2];
  uStack_50 = puVar1[3];
  *(undefined1 *)puVar1 = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xf;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  plVar2 = (longlong *)FUN_1e5dcc2a7f0(&local_68,param_2);
  local_88 = (undefined8 ***)*plVar2;
  lStack_80 = plVar2[1];
  local_78 = plVar2[2];
  uStack_70 = plVar2[3];
  *(undefined1 *)plVar2 = 0;
  plVar2[2] = 0;
  plVar2[3] = 0xf;
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = local_68 & 0xffffffffffffff00;
  if (0xf < uStack_30) {
    if (0xfff < uStack_30 + 1) {
      if (0x1f < (local_48 - *(longlong *)(local_48 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = 0;
  uStack_30 = 0xf;
  local_48 = local_48 & 0xffffffffffffff00;
  if (0xf < local_28[3]) {
    if (0xfff < local_28[3] + 1) {
      if (0x1f < (local_28[0] - *(longlong *)(local_28[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_28[2] = 0;
  local_28[3] = 0xf;
  local_28[0] = local_28[0] & 0xffffffffffffff00;
  ppppuVar3 = &local_88;
  if (0xf < uStack_70) {
    ppppuVar3 = (undefined8 ****)local_88;
  }
  FUN_1e5dce7cd20(ppppuVar3,1);
  ppppuVar3 = &local_88;
  if (0xf < uStack_70) {
    ppppuVar3 = (undefined8 ****)local_88;
  }
  FUN_1e5dce826e0(ppppuVar3,1);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

