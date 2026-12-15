/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1e680
 * RVA: 0x1E680
 * Ghidra symbol: FUN_1e5dcc1e680
 * Signature: undefined FUN_1e5dcc1e680(void)
 */

undefined8 *
FUN_1e5dcc1e680(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3,ulonglong param_4,
               int param_5,undefined4 param_6)

{
  ulonglong uVar1;
  char *pcVar2;
  longlong lVar3;
  
  uVar1 = param_4;
  if ((longlong)param_4 < 0) {
    if (param_2 == param_3) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
    uVar1 = param_4 & 0x7fffffffffffffff;
  }
  if ((uVar1 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    if ((uVar1 & 0xfffffffffffff) == 0) {
      pcVar2 = "inf";
      lVar3 = 3;
    }
    else if (((longlong)param_4 < 0) && ((uVar1 & 0xfffffffffffff) == 0x8000000000000)) {
      pcVar2 = "nan(ind)";
      lVar3 = 8;
    }
    else if ((uVar1 & 0x8000000000000) == 0) {
      pcVar2 = "nan(snan)";
      lVar3 = 9;
    }
    else {
      pcVar2 = "nan";
      lVar3 = 3;
    }
    if ((longlong)param_3 - (longlong)param_2 < lVar3) {
      *param_1 = param_3;
      *(undefined4 *)(param_1 + 1) = 0x84;
      return param_1;
    }
    FUN_1e5dd16b4d0(param_2,pcVar2,lVar3);
    *(undefined4 *)(param_1 + 1) = 0;
    *param_1 = param_2 + lVar3;
    return param_1;
  }
  if (param_5 == 1) {
    FUN_1e5dcc1f5c0(param_1,param_2,param_3,0x7ff0000000000000,param_6);
    return param_1;
  }
  if (param_5 != 2) {
    if (param_5 != 3) {
      FUN_1e5dcc1f9a0();
      return param_1;
    }
    FUN_1e5dcc1f680(param_1);
    return param_1;
  }
  FUN_1e5dcc1f620(param_1);
  return param_1;
}

