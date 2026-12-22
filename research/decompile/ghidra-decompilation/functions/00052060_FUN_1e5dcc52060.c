/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc52060
 * RVA: 0x52060
 * Ghidra symbol: FUN_1e5dcc52060
 * Signature: undefined FUN_1e5dcc52060(void)
 */

void FUN_1e5dcc52060(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  *(undefined8 *)param_2[1] = 0;
  puVar3 = (undefined8 *)*param_2;
  while (puVar3 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar3;
    FUN_1e5dcc525a0(puVar3 + 3);
    uVar2 = puVar3[3];
    puVar3[3] = 0;
    thunk_FUN_1e5dcd2e250(uVar2,0x10);
    thunk_FUN_1e5dcd2e250(puVar3,0x40);
    puVar3 = puVar1;
  }
  return;
}

