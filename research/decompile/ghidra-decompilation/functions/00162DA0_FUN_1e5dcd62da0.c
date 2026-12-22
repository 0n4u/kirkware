/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62da0
 * RVA: 0x162DA0
 * Ghidra symbol: FUN_1e5dcd62da0
 * Signature: undefined FUN_1e5dcd62da0(void)
 */

ulonglong FUN_1e5dcd62da0(longlong *param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  uVar1 = *(uint *)((longlong)param_1 + 0x14);
  pbVar3 = (byte *)*param_1;
  if (uVar1 < 3) {
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
    iVar4 = (int)param_1[1] + 1;
    *param_1 = (longlong)(pbVar3 + 1);
    *(int *)(param_1 + 1) = iVar4;
    if (iVar4 == *(int *)((longlong)param_1 + 0xc)) {
      FUN_1e5dcd62790(param_1);
    }
    return 0;
  }
  lVar10 = param_1[5];
  uVar7 = (uint)pbVar3[1] ^ *(uint *)((longlong)param_1 + (ulonglong)*pbVar3 * 4 + 0x8c);
  uVar5 = (ulonglong)(uVar7 & 0x3ff);
  uVar8 = (int)param_1[1] - *(int *)(lVar10 + uVar5 * 4);
  uVar6 = (ulonglong)((((uint)pbVar3[2] << 8 ^ uVar7) & *(uint *)(param_1 + 7)) + 0x400);
  uVar2 = *(undefined4 *)(lVar10 + uVar6 * 4);
  *(int *)(lVar10 + uVar6 * 4) = (int)param_1[1];
  uVar9 = 2;
  uVar7 = 2;
  *(undefined4 *)(param_1[5] + uVar5 * 4) = *(undefined4 *)(param_1[5] + uVar6 * 4);
  lVar10 = 0;
  if ((uVar8 < *(uint *)((longlong)param_1 + 0x1c)) && (pbVar3[-(ulonglong)uVar8] == *pbVar3)) {
    do {
      uVar7 = (uint)uVar9;
      if (pbVar3[uVar9 - uVar8] != pbVar3[uVar9]) break;
      uVar7 = uVar7 + 1;
      uVar9 = (ulonglong)uVar7;
    } while (uVar7 != uVar1);
    *param_2 = uVar7;
    param_2[1] = uVar8 - 1;
    lVar10 = 2;
    if (uVar7 == uVar1) {
      FUN_1e5dcd62ba0(uVar1,uVar2,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                      *(undefined4 *)((longlong)param_1 + 0x1c),
                      *(undefined4 *)((longlong)param_1 + 0x3c));
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      *param_1 = *param_1 + 1;
      if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) {
        FUN_1e5dcd62790(param_1);
      }
      return 2;
    }
  }
  lVar10 = FUN_1e5dcd62a30(uVar1,uVar2,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                           *(undefined4 *)((longlong)param_1 + 0x1c),
                           *(undefined4 *)((longlong)param_1 + 0x3c),param_2 + lVar10,uVar7);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  *param_1 = *param_1 + 1;
  if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) {
    FUN_1e5dcd62790(param_1);
  }
  return lVar10 - (longlong)param_2 >> 2 & 0xffffffff;
}

