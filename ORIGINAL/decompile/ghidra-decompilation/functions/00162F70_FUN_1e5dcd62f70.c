/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62f70
 * RVA: 0x162F70
 * Ghidra symbol: FUN_1e5dcd62f70
 * Signature: undefined FUN_1e5dcd62f70(void)
 */

ulonglong FUN_1e5dcd62f70(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar2 = *(uint *)((longlong)param_1 + 0x14);
  pbVar4 = (byte *)*param_1;
  if (uVar2 < 4) {
    *(int *)(param_1 + 3) = (int)param_1[3] + 1;
    iVar6 = (int)param_1[1] + 1;
    *param_1 = (longlong)(pbVar4 + 1);
    *(int *)(param_1 + 1) = iVar6;
    if (iVar6 == *(int *)((longlong)param_1 + 0xc)) {
      FUN_1e5dcd62790(param_1);
    }
    return 0;
  }
  lVar5 = param_1[5];
  iVar6 = (int)param_1[1];
  uVar9 = (uint)pbVar4[1] ^ *(uint *)((longlong)param_1 + (ulonglong)*pbVar4 * 4 + 0x8c);
  lVar7 = (ulonglong)(uVar9 & 0x3ff) * 4;
  uVar12 = iVar6 - *(int *)(lVar5 + lVar7);
  lVar1 = (ulonglong)((((uint)pbVar4[2] << 8 ^ uVar9) & 0xffff) + 0x400) * 4;
  uVar11 = iVar6 - *(int *)(lVar1 + lVar5);
  uVar10 = 1;
  uVar8 = (ulonglong)
          (((((uint)pbVar4[2] * 8 ^ *(uint *)((longlong)param_1 + (ulonglong)pbVar4[3] * 4 + 0x8c))
             << 5 ^ uVar9) & *(uint *)(param_1 + 7)) + 0x10400);
  uVar3 = *(undefined4 *)(lVar5 + uVar8 * 4);
  *(int *)(lVar5 + uVar8 * 4) = iVar6;
  *(undefined4 *)(lVar1 + param_1[5]) = *(undefined4 *)(param_1[5] + uVar8 * 4);
  *(undefined4 *)(param_1[5] + lVar7) = *(undefined4 *)(lVar1 + param_1[5]);
  uVar9 = 0;
  if ((uVar12 < *(uint *)((longlong)param_1 + 0x1c)) &&
     (uVar9 = 0, pbVar4[-(ulonglong)uVar12] == *pbVar4)) {
    uVar10 = 2;
    *param_2 = 2;
    uVar9 = 2;
    param_2[1] = uVar12 - 1;
  }
  if (((uVar12 != uVar11) && (uVar11 < *(uint *)((longlong)param_1 + 0x1c))) &&
     (pbVar4[-(ulonglong)uVar11] == *pbVar4)) {
    uVar12 = uVar9 + 1;
    uVar10 = 3;
    uVar9 = uVar9 + 2;
    param_2[uVar12] = uVar11 - 1;
    uVar12 = uVar11;
  }
  if (uVar9 != 0) {
    if (uVar10 != uVar2) {
      do {
        if (pbVar4[(ulonglong)uVar10 - (ulonglong)uVar12] != pbVar4[uVar10]) break;
        uVar10 = uVar10 + 1;
      } while (uVar10 != uVar2);
    }
    param_2[uVar9 - 2] = uVar10;
    if (uVar10 == uVar2) {
      FUN_1e5dcd62ba0(uVar2,uVar3,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                      *(undefined4 *)((longlong)param_1 + 0x1c),
                      *(undefined4 *)((longlong)param_1 + 0x3c));
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      *(int *)(param_1 + 3) = (int)param_1[3] + 1;
      *param_1 = *param_1 + 1;
      if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) {
        FUN_1e5dcd62790(param_1);
      }
      return (ulonglong)uVar9;
    }
  }
  if (uVar10 < 3) {
    uVar10 = 3;
  }
  lVar7 = FUN_1e5dcd62a30(uVar2,uVar3,(int)param_1[1],*param_1,param_1[6],(int)param_1[3],
                          *(undefined4 *)((longlong)param_1 + 0x1c),
                          *(undefined4 *)((longlong)param_1 + 0x3c),param_2 + uVar9,uVar10);
  *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  *param_1 = *param_1 + 1;
  if ((int)param_1[1] == *(int *)((longlong)param_1 + 0xc)) {
    FUN_1e5dcd62790(param_1);
  }
  return lVar7 - (longlong)param_2 >> 2 & 0xffffffff;
}

