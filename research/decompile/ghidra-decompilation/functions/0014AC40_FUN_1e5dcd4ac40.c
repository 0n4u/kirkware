/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4ac40
 * RVA: 0x14AC40
 * Ghidra symbol: FUN_1e5dcd4ac40
 * Signature: undefined FUN_1e5dcd4ac40(void)
 */

void FUN_1e5dcd4ac40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)param_2[1] = 0;
  puVar2 = (undefined8 *)*param_2;
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_1e5dcd3d1e0(puVar2 + 6);
    FUN_1e5dcc10ce0(puVar2 + 2);
    thunk_FUN_1e5dcd2e250(puVar2,0xd0);
    puVar2 = puVar1;
  }
  return;
}

