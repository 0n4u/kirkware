/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc490b0
 * RVA: 0x490B0
 * Ghidra symbol: FUN_1e5dcc490b0
 * Signature: undefined FUN_1e5dcc490b0(void)
 */

void FUN_1e5dcc490b0(undefined8 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  puVar1 = (undefined1 *)param_1[1];
  puVar2 = (undefined1 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      FUN_1e5dcc454c0(puVar2 + 8,*puVar2);
      puVar2 = puVar2 + 0x10;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
  }
  return;
}

