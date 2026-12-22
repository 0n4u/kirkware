/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0ec70
 * RVA: 0xEC70
 * Ghidra symbol: FUN_1e5dcc0ec70
 * Signature: undefined FUN_1e5dcc0ec70(void)
 */

void FUN_1e5dcc0ec70(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    thunk_FUN_1e5dcd2e250(puVar1,0x18);
    puVar1 = puVar2;
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x18);
  return;
}

