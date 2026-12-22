/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef07d0
 * RVA: 0x2F07D0
 * Ghidra symbol: FUN_1e5dcef07d0
 * Signature: undefined FUN_1e5dcef07d0(void)
 */

void FUN_1e5dcef07d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)param_2[1] = 0;
  puVar2 = (undefined8 *)*param_2;
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_1e5dcc20360(puVar2 + 6);
    FUN_1e5dcc2e490(puVar2 + 3);
    thunk_FUN_1e5dcd2e250(puVar2,0x50);
    puVar2 = puVar1;
  }
  return;
}

