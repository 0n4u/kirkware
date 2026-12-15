/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd165780
 * RVA: 0x565780
 * Ghidra symbol: FUN_1e5dd165780
 * Signature: undefined FUN_1e5dd165780(void)
 */

ulonglong FUN_1e5dd165780(longlong param_1,undefined4 param_2,undefined8 param_3,ulonglong param_4,
                         undefined8 param_5,undefined8 param_6)

{
  ulonglong uVar1;
  
  if ((param_4 == 0) || (uVar1 = FUN_1e5dd10b1f0(), uVar1 < param_4)) {
    return 0xffffcf80;
  }
  uVar1 = FUN_1e5dd165090(param_1,param_2,param_5,param_6);
  if ((int)uVar1 == -0x3180) {
    return 0xffffcd80;
  }
  if (((int)uVar1 == 0) &&
     (uVar1 = FUN_1e5dd10b530(param_1 + 0x30,param_3,param_4), (int)uVar1 == 0)) {
    return uVar1;
  }
  if ((int)uVar1 < -0x7f) {
    return uVar1;
  }
  return (ulonglong)((int)uVar1 - 0x3280);
}

