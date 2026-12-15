/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1658f0
 * RVA: 0x5658F0
 * Ghidra symbol: FUN_1e5dd1658f0
 * Signature: undefined FUN_1e5dd1658f0(void)
 */

ulonglong FUN_1e5dd1658f0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1e5dd1054c0();
  if ((int)uVar1 == 0) {
    uVar1 = FUN_1e5dd1054c0(param_1 + 0x10,param_3);
    if ((int)uVar1 == 0) {
      return uVar1;
    }
  }
  return (ulonglong)((int)uVar1 - 0x3580);
}

