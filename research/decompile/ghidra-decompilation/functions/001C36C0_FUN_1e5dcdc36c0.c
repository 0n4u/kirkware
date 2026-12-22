/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc36c0
 * RVA: 0x1C36C0
 * Ghidra symbol: FUN_1e5dcdc36c0
 * Signature: undefined FUN_1e5dcdc36c0(void)
 */

void FUN_1e5dcdc36c0(undefined8 param_1,int *param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined8 ****ppppuVar4;
  undefined8 ***local_48;
  longlong lStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  undefined7 uStack_27;
  undefined8 local_18;
  ulonglong uStack_10;
  
  if ((*param_2 == 1) && (param_3 == '\0')) {
    puVar1 = (undefined8 *)FUN_1e5dcc28fc0(&local_28,*(undefined8 *)(param_2 + 2));
    if (0xf < (ulonglong)puVar1[3]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
      (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),puVar1);
    }
    if (0xf < uStack_10) {
      if (0xfff < uStack_10 + 1) {
        if (0x1f < (CONCAT71(uStack_27,local_28) - *(longlong *)(CONCAT71(uStack_27,local_28) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    FUN_1e5dce826e0("copied Lua file ID to clipboard!",0);
    return;
  }
  uVar2 = FUN_1e5dcc17160(&local_28,*param_2);
  plVar3 = (longlong *)FUN_1e5dcc20e50(uVar2,0);
  local_48 = (undefined8 ***)*plVar3;
  lStack_40 = plVar3[1];
  local_38 = (undefined4)plVar3[2];
  uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_30 = (undefined4)plVar3[3];
  uStack_2c = *(undefined4 *)((longlong)plVar3 + 0x1c);
  *(undefined1 *)plVar3 = 0;
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if (0x1f < (CONCAT71(uStack_27,local_28) - *(longlong *)(CONCAT71(uStack_27,local_28) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_18 = 0;
  uStack_10 = 0xf;
  local_28 = 0;
  ppppuVar4 = &local_48;
  if (0xf < CONCAT44(uStack_2c,uStack_30)) {
    ppppuVar4 = (undefined8 ****)local_48;
  }
  FUN_1e5dce826e0(ppppuVar4,2);
  if (0xf < CONCAT44(uStack_2c,uStack_30)) {
    if (0xfff < CONCAT44(uStack_2c,uStack_30) + 1) {
      if (0x1f < (ulonglong)((longlong)local_48 + (-8 - (longlong)local_48[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
    return;
  }
  return;
}

