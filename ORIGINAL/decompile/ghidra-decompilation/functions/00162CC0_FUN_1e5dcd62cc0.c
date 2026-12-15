/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62cc0
 * RVA: 0x162CC0
 * Ghidra symbol: FUN_1e5dcd62cc0
 * Signature: undefined FUN_1e5dcd62cc0(void)
 */

ulonglong FUN_1e5dcd62cc0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(uint *)((longlong)param_1 + 0x14);
  if (uVar1 < 2) {
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
    iVar3 = (int)param_1[1] + 1;
    *param_1 = *param_1 + 1;
    *(int *)(param_1 + 1) = iVar3;
    if (iVar3 == *(int *)((longlong)param_1 + 0xc)) {
      FUN_1e5dcd62790(param_1);
    }
    return 0;
  }
  uVar5 = (ulonglong)*(ushort *)*param_1;
  uVar2 = *(undefined4 *)(param_1[5] + uVar5 * 4);
  *(int *)(param_1[5] + uVar5 * 4) = (int)param_1[1];
  lVar4 = FUN_1e5dcd62a30(uVar1,uVar2,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                          *(undefined4 *)((longlong)param_1 + 0x1c),
                          *(undefined4 *)((longlong)param_1 + 0x3c),param_2,1);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  *param_1 = *param_1 + 1;
  if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) {
    FUN_1e5dcd62790(param_1);
  }
  return lVar4 - param_2 >> 2 & 0xffffffff;
}

