/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0020b0
 * RVA: 0x4020B0
 * Ghidra symbol: FUN_1e5dd0020b0
 * Signature: undefined FUN_1e5dd0020b0(void)
 */

ulonglong FUN_1e5dd0020b0(longlong *param_1,undefined8 param_2,char param_3,undefined4 param_4,
                         undefined4 param_5,undefined8 param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (param_1 == (longlong *)0x0) {
    return 0;
  }
  do {
    if (*(code **)(*param_1 + 0x58) != FUN_1e5dcc15a70) {
      uVar1 = (**(code **)(*param_1 + 0x58))(param_1,param_2,param_4,param_5,param_6);
      uVar2 = uVar1 & 0xffffffff;
      if ((param_3 == '\0') && ((int)uVar1 != 0)) {
        return uVar1;
      }
    }
    param_1 = (longlong *)param_1[1];
    if (param_1 == (longlong *)0x0) {
      return uVar2;
    }
  } while( true );
}

