/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce87ac0
 * RVA: 0x287AC0
 * Ghidra symbol: FUN_1e5dce87ac0
 * Signature: undefined FUN_1e5dce87ac0(void)
 */

void FUN_1e5dce87ac0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  undefined8 local_res10;
  undefined8 local_res18;
  longlong local_res20;
  undefined1 local_68 [16];
  undefined8 ***local_58 [2];
  longlong local_48;
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  
  local_res10 = param_2;
  plVar2 = (longlong *)FUN_1e5dcee6950(param_1,local_68,&local_res10);
  lVar1 = *plVar2;
  uVar3 = FUN_1e5dce86330(local_38,param_1);
  FUN_1e5dcc1eb30(lVar1 + 0x18,uVar3);
  if (0xf < local_20) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar3 = FUN_1e5dce86330(local_38,param_1);
  FUN_1e5dcc1eb30(lVar1 + 0x38,uVar3);
  if (0xf < local_20) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar3 = FUN_1e5dce86330(local_38,param_1);
  FUN_1e5dcc1eb30(lVar1 + 0x58,uVar3);
  if (0xf < local_20) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce872b0(local_58,param_1);
  if ((local_48 != 0) && ((undefined8 ****)(lVar1 + 0x78) != local_58)) {
    ppppuVar4 = local_58;
    if (0xf < local_40) {
      ppppuVar4 = (undefined8 ****)local_58[0];
    }
    FUN_1e5dcc2a700((undefined8 ****)(lVar1 + 0x78),ppppuVar4);
  }
  *(undefined1 *)(lVar1 + 0x9c) = 1;
  local_res18 = local_res10;
  FUN_1e5dcee4460();
  if ((((local_res20 != DAT_1e5dd76b868) && (DAT_1e5dd3ea8b8 != (undefined4 *)0x0)) &&
      (*(char *)(local_res20 + 0x9c) != '\0')) && (*(char *)(local_res20 + 0x9d) != '\0')) {
    *(undefined4 *)(local_res20 + 0x98) = *DAT_1e5dd3ea8b8;
  }
  if (0xf < local_40) {
    if (0xfff < local_40 + 1) {
      if (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

