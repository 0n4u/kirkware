/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cf280
 * RVA: 0x4CF280
 * Ghidra symbol: FUN_1e5dd0cf280
 * Signature: undefined FUN_1e5dd0cf280(void)
 */

ulonglong FUN_1e5dd0cf280(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  
  if (param_1 == 0) {
    *(undefined1 *)(param_2 + 0x30) = 1;
    *(undefined4 *)(param_2 + 0x2c) = 0x16;
    FUN_1e5dd0c1f1c(0,0,0,0,0,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    FUN_1e5dd0cc078();
    uVar1 = FUN_1e5dd0cf37c(param_1,param_2);
    if (0x7fffffff < (longlong)uVar1) {
      *(undefined1 *)(param_2 + 0x30) = 1;
      *(undefined4 *)(param_2 + 0x2c) = 0x16;
      uVar1 = 0xffffffff;
    }
    FUN_1e5dd0cc084(param_1);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

