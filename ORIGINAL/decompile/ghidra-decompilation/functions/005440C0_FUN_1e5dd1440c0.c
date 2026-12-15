/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1440c0
 * RVA: 0x5440C0
 * Ghidra symbol: FUN_1e5dd1440c0
 * Signature: undefined FUN_1e5dd1440c0(void)
 */

undefined8
FUN_1e5dd1440c0(longlong param_1,longlong *param_2,longlong param_3,undefined1 param_4,
               ulonglong param_5)

{
  longlong lVar1;
  
  lVar1 = *param_2;
  if (param_3 != 0) {
    *(undefined1 *)(lVar1 + param_1) = param_4;
    lVar1 = lVar1 + 1;
    if (param_5 <= param_3 - 1U) {
      FUN_1e5dd16b110(param_1 + lVar1,0,param_5);
      *param_2 = lVar1 + param_5;
      return 0;
    }
  }
  return 0xffffffff;
}

