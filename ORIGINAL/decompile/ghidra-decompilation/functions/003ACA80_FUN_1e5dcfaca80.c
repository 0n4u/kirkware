/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfaca80
 * RVA: 0x3ACA80
 * Ghidra symbol: FUN_1e5dcfaca80
 * Signature: undefined FUN_1e5dcfaca80(void)
 */

undefined8 FUN_1e5dcfaca80(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcfacb10();
  if (lVar1 == 0) {
    return 6;
  }
  if (*(char *)(lVar1 + 8) != '\0') {
    *param_3 = 1;
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(lVar1 + 0x10);
    return 0;
  }
  *param_3 = 2;
  param_3[2] = *(undefined4 *)(lVar1 + 0x10);
  return 0;
}

