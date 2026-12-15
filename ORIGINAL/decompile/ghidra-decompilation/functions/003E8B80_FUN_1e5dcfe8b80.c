/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8b80
 * RVA: 0x3E8B80
 * Ghidra symbol: FUN_1e5dcfe8b80
 * Signature: undefined FUN_1e5dcfe8b80(void)
 */

void FUN_1e5dcfe8b80(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)*param_1;
  while (puVar1 != (undefined8 *)0x0) {
    *param_1 = *puVar1;
    *puVar1 = param_1[2];
    param_1[2] = puVar1;
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = 0;
  return;
}

