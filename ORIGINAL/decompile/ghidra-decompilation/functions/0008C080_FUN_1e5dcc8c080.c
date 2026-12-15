/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8c080
 * RVA: 0x8C080
 * Ghidra symbol: FUN_1e5dcc8c080
 * Signature: undefined FUN_1e5dcc8c080(void)
 */

void FUN_1e5dcc8c080(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x28);
  *(uint *)(puVar1 + 1) = (param_2 & 0xff) + 10;
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR_FUN_1e5dd263598;
  puVar1[4] = 0;
  puVar2 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *puVar2 = &PTR_FUN_1e5dd263910;
  puVar2[1] = 1;
  puVar2[2] = 0;
  puVar2[3] = 0;
  FUN_1e5dcc8a290(param_1 + 0x40,puVar1);
  puVar1[4] = puVar2;
  puVar2[3] = puVar1;
  *(undefined8 **)(param_1 + 0x48) = puVar2;
  FUN_1e5dcc89130(param_1);
  FUN_1e5dcc89390(param_1 + 0x40,puVar1);
  *(undefined8 **)(param_1 + 0x48) = puVar1;
  return;
}

