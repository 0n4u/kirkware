/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce12c00
 * RVA: 0x212C00
 * Ghidra symbol: FUN_1e5dce12c00
 * Signature: undefined FUN_1e5dce12c00(void)
 */

float FUN_1e5dce12c00(longlong *param_1,int param_2,int param_3)

{
  ushort uVar1;
  longlong lVar2;
  int *piVar3;
  
  uVar1 = *(ushort *)(param_1[4] + (longlong)(param_2 + param_3) * 2);
  if (uVar1 == 10) {
    return -1.0;
  }
  lVar2 = *param_1;
  piVar3 = *(int **)(lVar2 + 0x3d78);
  if ((int)(uint)uVar1 < *piVar3) {
    return (*(float *)(lVar2 + 0x3d80) / (float)piVar3[5]) *
           *(float *)(*(longlong *)(piVar3 + 2) + (ulonglong)uVar1 * 4);
  }
  return (*(float *)(lVar2 + 0x3d80) / (float)piVar3[5]) * (float)piVar3[4];
}

