/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7e320
 * RVA: 0x7E320
 * Ghidra symbol: FUN_1e5dcc7e320
 * Signature: undefined FUN_1e5dcc7e320(void)
 */

undefined8 * FUN_1e5dcc7e320(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  *param_1 = &PTR_FUN_1e5dd263598;
  puVar2 = (undefined8 *)param_1[4];
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)puVar2[2];
    puVar2[2] = 0;
    (**(code **)*puVar2)(puVar2,1);
    puVar2 = puVar1;
  }
  *param_1 = &PTR_FUN_1e5dd263910;
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x28);
  }
  return param_1;
}

