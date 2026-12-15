/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0060
 * RVA: 0x4F0060
 * Ghidra symbol: FUN_1e5dd0f0060
 * Signature: undefined FUN_1e5dd0f0060(void)
 */

undefined8 * FUN_1e5dd0f0060(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  puVar1 = (undefined8 *)FUN_1e5dd09bee4(0x18);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar1 + 1) = 1;
    *(undefined4 *)((longlong)puVar1 + 0xc) = 1;
    *puVar1 = &PTR_FUN_1e5dd2008d0;
    puVar1[2] = param_2;
  }
  *param_1 = puVar1;
  return param_1;
}

