/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3e3c0
 * RVA: 0x3E3C0
 * Ghidra symbol: FUN_1e5dcc3e3c0
 * Signature: undefined FUN_1e5dcc3e3c0(void)
 */

undefined8 * FUN_1e5dcc3e3c0(undefined8 *param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 ****ppppuVar3;
  char *pcVar4;
  undefined8 ***local_90;
  undefined8 uStack_88;
  longlong local_80;
  ulonglong uStack_78;
  undefined8 ***local_70;
  undefined8 uStack_68;
  longlong local_60;
  ulonglong uStack_58;
  char local_3c [24];
  char local_24 [12];
  
  pcVar4 = local_3c + 1;
  uVar1 = *(ulonglong *)(param_2 + 8);
  do {
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar1 / 10;
    *pcVar4 = (char)uVar1 + (char)uVar2 * -10 + '0';
    uVar1 = uVar2;
  } while (uVar2 != 0);
  local_70 = (undefined8 ****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  if (pcVar4 == local_3c + 1) {
    local_60 = 0;
    uStack_58 = 0xf;
    local_70 = (undefined8 ****)0x0;
  }
  else {
    FUN_1e5dcc0ca90(&local_70,pcVar4,local_3c + (1 - (longlong)pcVar4));
  }
  pcVar4 = local_24 + 1;
  uVar1 = *(longlong *)(param_2 + 0x10) + 1;
  do {
    pcVar4 = pcVar4 + -1;
    uVar2 = uVar1 / 10;
    *pcVar4 = (char)uVar1 + (char)uVar2 * -10 + '0';
    uVar1 = uVar2;
  } while (uVar2 != 0);
  local_90 = (undefined8 ****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  if (pcVar4 == local_24 + 1) {
    local_80 = 0;
    uStack_78 = 0xf;
    local_90 = (undefined8 ****)0x0;
  }
  else {
    FUN_1e5dcc0ca90(&local_90,pcVar4,local_24 + (1 - (longlong)pcVar4));
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  FUN_1e5dcc1e9f0(param_1,local_60 + 0x12 + local_80);
  FUN_1e5dcc2a7f0(param_1," at line ",9);
  ppppuVar3 = &local_90;
  if (0xf < uStack_78) {
    ppppuVar3 = (undefined8 ****)local_90;
  }
  FUN_1e5dcc2a7f0(param_1,ppppuVar3,local_80);
  FUN_1e5dcc2a7f0(param_1,", column ",9);
  ppppuVar3 = &local_70;
  if (0xf < uStack_58) {
    ppppuVar3 = (undefined8 ****)local_70;
  }
  FUN_1e5dcc2a7f0(param_1,ppppuVar3);
  if (0xf < uStack_78) {
    if (0xfff < uStack_78 + 1) {
      if (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_58) {
    if (0xfff < uStack_58 + 1) {
      if (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

