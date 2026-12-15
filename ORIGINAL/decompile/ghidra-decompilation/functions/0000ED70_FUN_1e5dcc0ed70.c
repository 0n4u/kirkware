/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0ed70
 * RVA: 0xED70
 * Ghidra symbol: FUN_1e5dcc0ed70
 * Signature: undefined FUN_1e5dcc0ed70(void)
 */

void FUN_1e5dcc0ed70(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    FUN_1e5dcc10ce0(puVar1 + 2);
    thunk_FUN_1e5dcd2e250(puVar1,0x30);
    puVar1 = puVar2;
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x30);
  return;
}

