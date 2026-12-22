/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee3d00
 * RVA: 0x2E3D00
 * Ghidra symbol: FUN_1e5dcee3d00
 * Signature: undefined FUN_1e5dcee3d00(void)
 */

void FUN_1e5dcee3d00(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    FUN_1e5dcc2a450(puVar1 + 2);
    thunk_FUN_1e5dcd2e250(puVar1,0x28);
    puVar1 = puVar2;
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x28);
  return;
}

