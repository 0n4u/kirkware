/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd15d20
 * RVA: 0x115D20
 * Ghidra symbol: FUN_1e5dcd15d20
 * Signature: undefined FUN_1e5dcd15d20(void)
 */

undefined8 * FUN_1e5dcd15d20(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x60);
  FUN_1e5dcc0f400(puVar1 + 4,param_3);
  FUN_1e5dcc0f400(puVar1 + 8,param_3 + 0x20);
  *puVar1 = param_2;
  puVar1[1] = param_2;
  puVar1[2] = param_2;
  *(undefined2 *)(puVar1 + 3) = 0;
  return puVar1;
}

