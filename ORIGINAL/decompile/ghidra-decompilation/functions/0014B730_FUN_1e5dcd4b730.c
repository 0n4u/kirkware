/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4b730
 * RVA: 0x14B730
 * Ghidra symbol: FUN_1e5dcd4b730
 * Signature: undefined FUN_1e5dcd4b730(void)
 */

bool FUN_1e5dcd4b730(undefined8 param_1)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 ****ppppuVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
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
  uVar2 = FUN_1e5dcc52e60(param_1,0xffffffff);
  FUN_1e5dcc55e80(param_1,1);
  puVar7 = &local_78;
  if (0xf < local_60) {
    puVar7 = (undefined1 *)CONCAT71(uStack_77,local_78);
  }
  if (0x7fffffffffffffff < local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (0xf < local_68) {
    uVar6 = local_68 | 0xf;
    if (uVar6 < 0x8000000000000000) {
      if (uVar6 < 0x16) {
        uVar6 = 0x16;
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    uVar4 = FUN_1e5dcc108e0(uVar6 + 1);
    FUN_1e5dd16b4d0(uVar4,puVar7,local_68 + 1);
  }
  ppppuVar5 = local_58;
  if (0xf < local_40) {
    ppppuVar5 = (undefined8 ****)local_58[0];
  }
  if (0x7fffffffffffffff < local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (0xf < local_48) {
    uVar3 = local_48 | 0xf;
    uVar6 = 0x7fffffffffffffff;
    if ((uVar3 < 0x8000000000000000) && (uVar6 = uVar3, uVar3 < 0x16)) {
      uVar6 = 0x16;
    }
    uVar4 = FUN_1e5dcc108e0(uVar6 + 1);
    FUN_1e5dd16b4d0(uVar4,ppppuVar5,local_48 + 1);
  }
  iVar1 = FUN_1e5dcd4c6f0(uVar2,param_1);
  if (iVar1 != 0) {
    FUN_1e5dcc55970(param_1,iVar1 != 0);
  }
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
  return iVar1 != 0;
}

