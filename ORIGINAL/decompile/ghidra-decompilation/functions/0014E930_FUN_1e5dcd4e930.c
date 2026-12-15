/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4e930
 * RVA: 0x14E930
 * Ghidra symbol: FUN_1e5dcd4e930
 * Signature: undefined FUN_1e5dcd4e930(void)
 */

void FUN_1e5dcd4e930(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)*param_1;
  *(undefined8 *)puVar1[1] = 0;
  puVar1 = (undefined8 *)*puVar1;
  while (puVar1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar1;
    FUN_1e5dccf3f70(puVar1 + 3);
    thunk_FUN_1e5dcd2e250(puVar1,0x58);
    puVar1 = puVar2;
  }
  thunk_FUN_1e5dcd2e250(*param_1,0x58);
  return;
}

