/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162e90
 * RVA: 0x562E90
 * Ghidra symbol: FUN_1e5dd162e90
 * Signature: undefined FUN_1e5dd162e90(void)
 */

int FUN_1e5dd162e90(longlong *param_1,longlong param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  longlong local_res8;
  
  if (param_2 - *param_1 < 1) {
    return -0x24e0;
  }
  bVar1 = *(byte *)*param_1;
  iVar2 = FUN_1e5dd11e4a0(param_1,param_2,&local_res8);
  if (iVar2 != 0) {
    return iVar2 + -0x2480;
  }
  *param_3 = (uint)bVar1;
  *(longlong *)(param_3 + 2) = local_res8;
  *(longlong *)(param_3 + 4) = *param_1;
  *param_1 = *param_1 + local_res8;
  return 0;
}

