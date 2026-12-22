/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd4380
 * RVA: 0x3D4380
 * Ghidra symbol: FUN_1e5dcfd4380
 * Signature: undefined FUN_1e5dcfd4380(void)
 */

undefined8 FUN_1e5dcfd4380(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  FUN_1e5dcfd5940(param_2,(iVar1 << 2) >> 8,(iVar2 << 2) >> 8);
  *(int *)(param_2 + 0x4c) = iVar2 << 2;
  *(int *)(param_2 + 0x48) = iVar1 << 2;
  return 0;
}

