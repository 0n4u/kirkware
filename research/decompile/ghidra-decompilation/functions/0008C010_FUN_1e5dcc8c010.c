/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c010
 * RVA: 0x8C010
 * Ghidra symbol: FUN_1e5dcc8c010
 * Signature: undefined FUN_1e5dcc8c010(void)
 */

void FUN_1e5dcc8c010(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *puVar1 = &PTR_FUN_1e5dd263910;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[1] = 8;
  uVar2 = FUN_1e5dcc8a290(param_1 + 0x40,puVar1);
  FUN_1e5dcc89130(param_1);
  FUN_1e5dcc89390(param_1 + 0x40,uVar2);
  return;
}

