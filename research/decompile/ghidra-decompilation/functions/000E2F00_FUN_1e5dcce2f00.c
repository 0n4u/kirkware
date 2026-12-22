/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce2f00
 * RVA: 0xE2F00
 * Ghidra symbol: FUN_1e5dcce2f00
 * Signature: undefined FUN_1e5dcce2f00(void)
 */

undefined8 * FUN_1e5dcce2f00(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x28);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 1) = 1;
  *(undefined4 *)((longlong)puVar1 + 0xc) = 1;
  *puVar1 = &PTR_FUN_1e5dd2676d0;
  FUN_1e5dccd7e20(puVar1 + 2);
  *param_1 = puVar1 + 2;
  param_1[1] = puVar1;
  return param_1;
}

