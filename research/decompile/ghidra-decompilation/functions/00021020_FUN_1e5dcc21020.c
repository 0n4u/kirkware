/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc21020
 * RVA: 0x21020
 * Ghidra symbol: FUN_1e5dcc21020
 * Signature: undefined FUN_1e5dcc21020(void)
 */

longlong *
FUN_1e5dcc21020(longlong *param_1,longlong param_2,longlong param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined1 auVar2 [16];
  sbyte sVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong local_38 [2];
  uint local_28 [4];
  
  uVar12 = param_5 + 0x37 >> 5;
  uVar13 = uVar12 - 1;
  uVar11 = (ulonglong)uVar13;
  sVar3 = (sbyte)(param_5 & 0x1f);
  uVar5 = param_4 << sVar3;
  local_38[0] = 0;
  local_38[1] = 0;
  if (8 < (param_5 & 0x1f)) {
    *(uint *)((longlong)local_38 + (ulonglong)(uVar12 - 2) * 4) = uVar5;
    uVar5 = param_4 >> (0x20U - sVar3 & 0x1f);
  }
  iVar8 = 0;
  *(uint *)((longlong)local_38 + uVar11 * 4) = uVar5;
  if (uVar13 != 0) {
    puVar9 = local_28;
    do {
      uVar5 = *(uint *)((longlong)local_38 + uVar11 * 4);
      *(uint *)((longlong)local_38 + uVar11 * 4) = uVar5 / 1000000000;
      uVar12 = uVar5 % 1000000000;
      uVar7 = uVar11;
      do {
        uVar13 = (int)uVar7 - 1;
        uVar7 = (ulonglong)uVar13;
        iVar1 = *(int *)((longlong)local_38 + uVar7 * 4);
        uVar4 = CONCAT44(uVar12,iVar1);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar4;
        lVar6 = SUB168(ZEXT816(0x12e0be826d694b2f) * auVar2,8);
        iVar10 = (int)((uVar4 - lVar6 >> 1) + lVar6 >> 0x1d);
        *(int *)((longlong)local_38 + uVar7 * 4) = iVar10;
        uVar12 = iVar1 + iVar10 * -1000000000;
      } while (uVar13 != 0);
      *puVar9 = uVar12;
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while ((uVar5 / 1000000000 != 0) ||
            (uVar5 = (int)uVar11 - 1, uVar11 = (ulonglong)uVar5, uVar5 != 0));
  }
  uVar11 = local_38[0] & 0xffffffff;
  if ((uint)local_38[0] < 1000000000) {
    uVar5 = FUN_1e5dcc175e0(local_38[0] & 0xffffffff);
    uVar7 = (ulonglong)uVar5;
  }
  else {
    uVar7 = 10;
  }
  if (param_3 - param_2 < (longlong)(ulonglong)(uint)((int)uVar7 + iVar8 * 9)) {
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
  }
  else {
    FUN_1e5dcc21c60(uVar7,uVar11 & 0xffffffff,param_2);
    param_2 = uVar7 + param_2;
    lVar6 = (longlong)(iVar8 + -1);
    if (-1 < iVar8 + -1) {
      do {
        FUN_1e5dcc1d7e0(local_28[lVar6],param_2);
        param_2 = param_2 + 9;
        lVar6 = lVar6 + -1;
      } while (-1 < lVar6);
    }
    *param_1 = param_2;
    *(undefined4 *)(param_1 + 1) = 0;
  }
  return param_1;
}

