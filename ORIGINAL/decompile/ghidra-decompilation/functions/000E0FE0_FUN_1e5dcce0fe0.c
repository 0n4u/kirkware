/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce0fe0
 * RVA: 0xE0FE0
 * Ghidra symbol: FUN_1e5dcce0fe0
 * Signature: undefined FUN_1e5dcce0fe0(void)
 */

undefined8 * FUN_1e5dcce0fe0(undefined8 *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = &PTR_FUN_1e5dd267480;
  uVar1 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar3;
  param_1[3] = uVar2;
  return param_1;
}

