/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0ea30
 * RVA: 0xEA30
 * Ghidra symbol: FUN_1e5dcc0ea30
 * Signature: undefined FUN_1e5dcc0ea30(void)
 */

void FUN_1e5dcc0ea30(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    FUN_1e5dcc10ce0(puVar1 + 3);
    thunk_FUN_1e5dcd2e250(puVar1,0x40);
    puVar1 = puVar2;
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x40);
  return;
}

