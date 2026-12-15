/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89410
 * RVA: 0x89410
 * Ghidra symbol: FUN_1e5dcc89410
 * Signature: undefined FUN_1e5dcc89410(void)
 */

void FUN_1e5dcc89410(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  param_1 = (undefined8 *)*param_1;
  if (param_1 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*param_1;
    while (puVar2 != (undefined8 *)0x0) {
      puVar1 = (undefined8 *)puVar2[2];
      puVar2[2] = 0;
      (**(code **)*puVar2)(puVar2,1);
      puVar2 = puVar1;
    }
    *param_1 = 0;
  }
  return;
}

