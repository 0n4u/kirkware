/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8fd20
 * RVA: 0x18FD20
 * Ghidra symbol: FUN_1e5dcd8fd20
 * Signature: undefined FUN_1e5dcd8fd20(void)
 */

undefined8 * FUN_1e5dcd8fd20(undefined8 *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1e5dd76bc88 + 4;
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(lVar1 + lVar2) != '\0');
  FUN_1e5dcc0ca90(param_1);
  return param_1;
}

