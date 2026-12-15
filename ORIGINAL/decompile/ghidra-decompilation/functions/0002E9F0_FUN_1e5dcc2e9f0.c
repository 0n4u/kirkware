/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2e9f0
 * RVA: 0x2E9F0
 * Ghidra symbol: FUN_1e5dcc2e9f0
 * Signature: undefined FUN_1e5dcc2e9f0(void)
 */

undefined8 * FUN_1e5dcc2e9f0(undefined8 *param_1,ulonglong *param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 ****ppppuVar4;
  undefined8 ***local_78;
  undefined1 local_70;
  ulonglong local_60;
  undefined8 ***local_58;
  longlong lStack_50;
  longlong local_48;
  ulonglong uStack_40;
  undefined1 local_38 [48];
  
  plVar3 = (longlong *)FUN_1e5dcc0f400(local_38,param_3);
  uVar1 = *param_2;
  plVar2 = (longlong *)param_2[1];
  if (plVar3[2] != 0) {
    FUN_1e5dcc2a7f0(plVar3,&DAT_1e5dd2477b0,2);
  }
  (**(code **)(*plVar2 + 0x10))(plVar2,&local_78,uVar1 & 0xffffffff);
  ppppuVar4 = &local_78;
  if (0xf < local_60) {
    ppppuVar4 = (undefined8 ****)local_78;
  }
  FUN_1e5dcc2a7f0(plVar3,ppppuVar4);
  if (0xf < local_60) {
    if (0xfff < local_60 + 1) {
      if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = (undefined8 ***)*plVar3;
  lStack_50 = plVar3[1];
  local_48 = plVar3[2];
  uStack_40 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  local_78 = &local_58;
  if (0xf < uStack_40) {
    local_78 = local_58;
  }
  *param_1 = &PTR_FUN_1e5dd190d98;
  param_1[1] = 0;
  param_1[2] = 0;
  local_70 = 1;
  FUN_1e5dd0bd930(&local_78);
  *param_1 = &PTR_FUN_1e5dd190e30;
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  *param_1 = &PTR_FUN_1e5dd190e48;
  param_1[3] = uVar1;
  param_1[4] = plVar2;
  return param_1;
}

