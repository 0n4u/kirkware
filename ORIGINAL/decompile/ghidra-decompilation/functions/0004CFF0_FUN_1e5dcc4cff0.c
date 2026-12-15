/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4cff0
 * RVA: 0x4CFF0
 * Ghidra symbol: FUN_1e5dcc4cff0
 * Signature: undefined FUN_1e5dcc4cff0(void)
 */

void FUN_1e5dcc4cff0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)param_1[1];
  for (puVar2 = (undefined1 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x10) {
    FUN_1e5dcc454c0(puVar2 + 8,*puVar2);
  }
  return;
}

