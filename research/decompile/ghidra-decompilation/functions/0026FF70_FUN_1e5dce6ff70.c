/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6ff70
 * RVA: 0x26FF70
 * Ghidra symbol: FUN_1e5dce6ff70
 * Signature: undefined FUN_1e5dce6ff70(void)
 */

void FUN_1e5dce6ff70(longlong *param_1,int param_2,longlong param_3,undefined8 param_4,
                    longlong param_5)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 ****ppppuVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 ***local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  
  if (*(int *)(*param_1 + 0x2c) == 0) {
    *(int *)(*param_1 + 0x2c) = param_2;
  }
  param_1[0x10] = param_1[0xf];
  if (param_5 == param_3) {
    param_5 = 0;
    if (0 < param_3 + -10) {
      param_5 = param_3 + -10;
    }
  }
  lVar1 = param_1[0xf] - param_1[0xe];
  lVar5 = param_3 + 10;
  if (lVar1 < param_3 + 10) {
    lVar5 = lVar1;
  }
  if (param_2 != 0x11) {
    if ((param_5 == 0) && (lVar5 == lVar1)) {
      uVar4 = 0x3c;
      pcVar2 = "  The error occurred while parsing the regular expression: \'";
    }
    else {
      uVar4 = 0x45;
      pcVar2 = "  The error occurred while parsing the regular expression fragment: \'";
    }
    FUN_1e5dcc2a7f0(param_4,pcVar2,uVar4);
    if (param_5 != lVar5) {
      lVar1 = param_1[0xe] + param_3;
      param_5 = param_1[0xe] + param_5;
      local_58 = (undefined8 ****)0x0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      if (param_5 == lVar1) {
        local_48 = 0;
        uStack_40 = 0xf;
        local_58 = (undefined8 ****)0x0;
      }
      else {
        FUN_1e5dcc0ca90(&local_58,param_5,lVar1 - param_5);
      }
      ppppuVar3 = &local_58;
      if (0xf < uStack_40) {
        ppppuVar3 = (undefined8 ****)local_58;
      }
      FUN_1e5dcc2a7f0(param_4,ppppuVar3);
      if (0xf < uStack_40) {
        if (0xfff < uStack_40 + 1) {
          if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))
          goto LAB_1e5dce701b2;
        }
        thunk_FUN_1e5dcd2e250();
      }
      FUN_1e5dcc2a7f0(param_4,">>>HERE>>>",10);
      lVar5 = param_1[0xe] + lVar5;
      lVar1 = param_1[0xe] + param_3;
      local_58 = (undefined8 ****)0x0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      if (lVar1 == lVar5) {
        local_48 = 0;
        uStack_40 = 0xf;
        local_58 = (undefined8 ****)0x0;
      }
      else {
        FUN_1e5dcc0ca90(&local_58,lVar1,lVar5 - lVar1);
      }
      ppppuVar3 = &local_58;
      if (0xf < uStack_40) {
        ppppuVar3 = (undefined8 ****)local_58;
      }
      FUN_1e5dcc2a7f0(param_4,ppppuVar3);
      if (0xf < uStack_40) {
        if (0xfff < uStack_40 + 1) {
          if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
LAB_1e5dce701b2:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    FUN_1e5dcc2a7f0(param_4,&DAT_1e5dd276d4c,2);
  }
  if ((*(uint *)(*param_1 + 0x28) & 0x40000) != 0) {
    FUN_1e5dcc10ce0(param_4);
    return;
  }
  FUN_1e5dce44da0(&local_58,param_4,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  FUN_1e5dce44e20(&local_58);
}

