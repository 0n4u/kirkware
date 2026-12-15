/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1896c8
 * RVA: 0x5896C8
 * Ghidra symbol: FUN_1e5dd1896c8
 * Signature: undefined FUN_1e5dd1896c8(void)
 */

undefined4 FUN_1e5dd1896c8(undefined8 *param_1,longlong param_2)

{
  int iVar1;
  
  *(undefined8 **)(param_2 + 0x28) = param_1;
  iVar1 = *(int *)*param_1;
  *(int *)(param_2 + 0x24) = iVar1;
  *(uint *)(param_2 + 0x20) = (uint)(iVar1 == -0x1f928c9d);
  return *(undefined4 *)(param_2 + 0x20);
}

