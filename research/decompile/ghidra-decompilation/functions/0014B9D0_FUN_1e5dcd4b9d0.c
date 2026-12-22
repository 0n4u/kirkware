/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4b9d0
 * RVA: 0x14B9D0
 * Ghidra symbol: FUN_1e5dcd4b9d0
 * Signature: undefined FUN_1e5dcd4b9d0(void)
 */

undefined8 FUN_1e5dcd4b9d0(undefined8 param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined1 local_78;
  undefined7 uStack_77;
  ulonglong local_68;
  ulonglong local_60;
  undefined8 ***local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  
  FUN_1e5dcc52d50(local_58,param_1,1);
  FUN_1e5dcc52d50(&local_78,param_1,2);
  (*DAT_1e5dd3ea168)(param_1,0xffffd8ed);
  uVar1 = FUN_1e5dcc52e60(param_1,0xffffffff);
  FUN_1e5dcc55e80(param_1,1);
  puVar6 = &local_78;
  if (0xf < local_60) {
    puVar6 = (undefined1 *)CONCAT71(uStack_77,local_78);
  }
  if (0x7fffffffffffffff < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (0xf < local_68) {
    uVar5 = local_68 | 0xf;
    if (uVar5 < 0x8000000000000000) {
      if (uVar5 < 0x16) {
        uVar5 = 0x16;
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
    }
    uVar3 = FUN_1e5dcc108e0(uVar5 + 1);
    FUN_1e5dd16b4d0(uVar3,puVar6,local_68 + 1);
  }
  ppppuVar4 = local_58;
  if (0xf < local_40) {
    ppppuVar4 = (undefined8 ****)local_58[0];
  }
  if (0x7fffffffffffffff < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (0xf < local_48) {
    uVar2 = local_48 | 0xf;
    uVar5 = 0x7fffffffffffffff;
    if ((uVar2 < 0x8000000000000000) && (uVar5 = uVar2, uVar2 < 0x16)) {
      uVar5 = 0x16;
    }
    uVar3 = FUN_1e5dcc108e0(uVar5 + 1);
    FUN_1e5dd16b4d0(uVar3,ppppuVar4,local_48 + 1);
  }
  FUN_1e5dcd4c900(uVar1,param_1);
  if (0xf < local_60) {
    if ((0xfff < local_60 + 1) &&
       (0x1f < (CONCAT71(uStack_77,local_78) - *(longlong *)(CONCAT71(uStack_77,local_78) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  local_60 = 0xf;
  local_78 = 0;
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return 0;
}

