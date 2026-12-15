/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf76390
 * RVA: 0x376390
 * Ghidra symbol: FUN_1e5dcf76390
 * Signature: undefined FUN_1e5dcf76390(void)
 */

void FUN_1e5dcf76390(longlong *param_1)

{
  longlong lVar1;
  
  if (param_1 != (longlong *)0x0) {
    lVar1 = *param_1;
    FUN_1e5dcf76420();
    (**(code **)(lVar1 + 0x10))(lVar1,param_1);
  }
  return;
}

