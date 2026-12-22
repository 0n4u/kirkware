/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc4d20
 * RVA: 0xC4D20
 * Ghidra symbol: FUN_1e5dccc4d20
 * Signature: undefined FUN_1e5dccc4d20(void)
 */

undefined8 FUN_1e5dccc4d20(undefined8 param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  double dVar3;
  
  puVar2 = (undefined8 *)FUN_1e5dcc52eb0(param_1,1);
  piVar1 = (int *)*puVar2;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  *piVar1 = (int)dVar3;
  return 0;
}

