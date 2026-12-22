/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd123f0
 * RVA: 0x1123F0
 * Ghidra symbol: FUN_1e5dcd123f0
 * Signature: undefined FUN_1e5dcd123f0(void)
 */

undefined8 * FUN_1e5dcd123f0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x128) + 0x18);
  puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0x128) + 0x10);
  uVar3 = FUN_1e5dcd0e510(*puVar2);
  *param_2 = uVar3;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0xffffffffffffffff;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[0xd] = &PTR_LAB_1e5dd2676a8;
  param_2[0xb] = &PTR__guard_check_icall_1e5dd2678d8;
  param_2[9] = puVar2;
  param_2[0xc] = param_2 + 8;
  param_2[0xe] = &PTR_LAB_1e5dd267240;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  param_2[0xf] = uVar1;
  return param_2;
}

