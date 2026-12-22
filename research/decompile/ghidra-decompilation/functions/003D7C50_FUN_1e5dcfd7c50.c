/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd7c50
 * RVA: 0x3D7C50
 * Ghidra symbol: FUN_1e5dcfd7c50
 * Signature: undefined FUN_1e5dcfd7c50(void)
 */

undefined4 FUN_1e5dcfd7c50(longlong param_1,char *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,"spread");
  if (iVar1 == 0) {
    *param_3 = *(uint *)(param_1 + 0x78);
    return 0;
  }
  iVar1 = strcmp(param_2,"flip_sign");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 0x7c);
    return 0;
  }
  iVar1 = strcmp(param_2,"flip_y");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 0x7d);
    return 0;
  }
  iVar1 = strcmp(param_2,"overlaps");
  if (iVar1 == 0) {
    *param_3 = (uint)*(byte *)(param_1 + 0x7e);
    return 0;
  }
  return 0xc;
}

