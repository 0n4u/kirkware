/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055bf0
 * RVA: 0x455BF0
 * Ghidra symbol: thunk_FUN_1e5dd05f930
 * Signature: undefined thunk_FUN_1e5dd05f930(void)
 */

undefined8
thunk_FUN_1e5dd05f930
          (longlong param_1,ulonglong *param_2,longlong param_3,ulonglong param_4,undefined8 param_5
          )

{
  int iVar1;
  
  if ((0x3f < param_4) && (param_4 = param_4 - 0x40, param_4 < 0xffffffffffffffc0)) {
    iVar1 = FUN_1e5dd05f9d0(param_3,param_3 + 0x40,param_4,param_5);
    if (iVar1 == 0) {
      if (param_2 != (ulonglong *)0x0) {
        *param_2 = param_4;
      }
      if (param_1 != 0) {
        FUN_1e5dd16b4d0(param_1,param_3 + 0x40,param_4);
      }
      return 0;
    }
    if (param_1 != 0) {
      FUN_1e5dd16b110(param_1,0,param_4);
    }
  }
  if (param_2 != (ulonglong *)0x0) {
    *param_2 = 0;
  }
  return 0xffffffff;
}

