/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd69b20
 * RVA: 0x169B20
 * Ghidra symbol: FUN_1e5dcd69b20
 * Signature: undefined FUN_1e5dcd69b20(void)
 */

void FUN_1e5dcd69b20(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3d2e8) == 0) {
    FUN_1e5dcd68570();
    FUN_1e5dcd68460(param_1);
  }
  iVar1 = *(int *)(param_1 + 0x32f70) + -1;
  *(int *)(param_1 + 0x3d2a0) = iVar1;
  *(int *)(param_1 + 0x38a58) = iVar1;
  FUN_1e5dcd663a0(param_1 + 0x34254,1 << ((byte)*(undefined4 *)(param_1 + 0x33bdc) & 0x1f),
                  param_1 + 0x324dc);
  FUN_1e5dcd663a0(param_1 + 0x38a9c,1 << ((byte)*(undefined4 *)(param_1 + 0x33bdc) & 0x1f),
                  param_1 + 0x324dc);
  return;
}

