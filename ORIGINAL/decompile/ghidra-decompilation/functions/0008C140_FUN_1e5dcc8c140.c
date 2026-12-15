/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c140
 * RVA: 0x8C140
 * Ghidra symbol: FUN_1e5dcc8c140
 * Signature: undefined FUN_1e5dcc8c140(void)
 */

void FUN_1e5dcc8c140(undefined8 param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x50);
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR_FUN_1e5dd263778;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  *(undefined2 *)(puVar1 + 8) = 0;
  puVar1[9] = 0;
  puVar1[1] = 7;
  FUN_1e5dcc8a290(param_1,puVar1);
  return;
}

