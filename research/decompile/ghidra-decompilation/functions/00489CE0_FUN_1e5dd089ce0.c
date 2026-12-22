/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd089ce0
 * RVA: 0x489CE0
 * Ghidra symbol: FUN_1e5dd089ce0
 * Signature: undefined FUN_1e5dd089ce0(void)
 */

void FUN_1e5dd089ce0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != (longlong *)0x0) {
    lVar1 = *param_1;
    for (lVar2 = 0; (lVar1 != -1 && (lVar2 != 4)); lVar2 = lVar2 + 1) {
      FUN_1e5dd087a50(param_1[1],param_2);
      param_1[1] = 0;
      *param_1 = -1;
      param_1 = param_1 + 2;
      lVar1 = *param_1;
    }
  }
  return;
}

