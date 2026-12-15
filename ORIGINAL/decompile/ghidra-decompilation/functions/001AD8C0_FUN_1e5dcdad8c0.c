/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad8c0
 * RVA: 0x1AD8C0
 * Ghidra symbol: FUN_1e5dcdad8c0
 * Signature: undefined FUN_1e5dcdad8c0(void)
 */

void FUN_1e5dcdad8c0(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    thunk_FUN_1e5dcd2e250(puVar1,0x28);
    puVar1 = puVar2;
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x28);
  return;
}

