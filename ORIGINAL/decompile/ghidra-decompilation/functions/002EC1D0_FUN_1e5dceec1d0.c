/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceec1d0
 * RVA: 0x2EC1D0
 * Ghidra symbol: FUN_1e5dceec1d0
 * Signature: undefined FUN_1e5dceec1d0(void)
 */

void FUN_1e5dceec1d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *(undefined8 *)param_2[1] = 0;
  puVar2 = (undefined8 *)*param_2;
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_1e5dcc10ce0(puVar2 + 0xf);
    FUN_1e5dcc10ce0(puVar2 + 0xb);
    FUN_1e5dcc10ce0(puVar2 + 7);
    FUN_1e5dcc10ce0(puVar2 + 3);
    thunk_FUN_1e5dcd2e250(puVar2,0xa0);
    puVar2 = puVar1;
  }
  return;
}

