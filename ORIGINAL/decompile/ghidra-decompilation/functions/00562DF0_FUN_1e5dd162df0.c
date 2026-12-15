/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd162df0
 * RVA: 0x562DF0
 * Ghidra symbol: FUN_1e5dd162df0
 * Signature: undefined FUN_1e5dd162df0(void)
 */

int FUN_1e5dd162df0(longlong *param_1,longlong param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  
  if (param_2 - *param_1 < 1) {
    return -0x22e0;
  }
  bVar1 = *(byte *)*param_1;
  if ((bVar1 - 2 & 0x7f) != 0) {
    return -0x22e2;
  }
  *param_3 = (uint)bVar1;
  *param_1 = *param_1 + 1;
  iVar2 = FUN_1e5dd11e5d0(param_1,param_2,param_3 + 2);
  if (iVar2 != 0) {
    return iVar2 + -0x2280;
  }
  *(longlong *)(param_3 + 4) = *param_1;
  *param_1 = *param_1 + *(longlong *)(param_3 + 2);
  return 0;
}

