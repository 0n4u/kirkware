/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa0f80
 * RVA: 0x3A0F80
 * Ghidra symbol: FUN_1e5dcfa0f80
 * Signature: undefined FUN_1e5dcfa0f80(void)
 */

ulonglong FUN_1e5dcfa0f80(longlong *param_1,uint param_2,longlong *param_3,int *param_4)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  byte local_res8 [8];
  
  uVar13 = 0;
  uVar12 = (ulonglong)param_2;
  if ((param_1 == (longlong *)0x0) || (*(uint *)(param_1 + 2) <= param_2)) {
    return 6;
  }
  lVar8 = param_1[4];
  uVar10 = 0;
  lVar4 = *param_1;
  if (lVar8 == 0) {
    uVar13 = FUN_1e5dcf7aad0(lVar4,*(byte *)((longlong)param_1 + 0x14) * param_2 +
                                   *(int *)((longlong)param_1 + 0xc) + (int)param_1[1]);
    if ((int)uVar13 != 0) {
      return uVar13;
    }
    uVar5 = 0;
    uVar7 = FUN_1e5dcf7a320(*param_1,local_res8,*(undefined1 *)((longlong)param_1 + 0x14));
    uVar13 = uVar7 & 0xffffffff;
    if (((int)uVar7 == 0) && ((ulonglong)*(byte *)((longlong)param_1 + 0x14) != 0)) {
      lVar8 = 0;
      do {
        pbVar2 = local_res8 + lVar8;
        lVar8 = lVar8 + 1;
        uVar5 = (uint)*pbVar2 | uVar5 << 8;
      } while (lVar8 < (longlong)(ulonglong)*(byte *)((longlong)param_1 + 0x14));
    }
    else {
      uVar5 = 0;
      if ((int)uVar7 != 0) {
        return uVar7;
      }
    }
    uVar10 = 0;
    if (uVar5 != 0) {
      do {
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        uVar9 = 0;
        uVar6 = FUN_1e5dcf7a320(*param_1,local_res8,*(undefined1 *)((longlong)param_1 + 0x14));
        uVar13 = (ulonglong)uVar6;
        uVar10 = uVar9;
        if (uVar6 == 0) {
          lVar8 = 0;
          uVar10 = 0;
          if ((ulonglong)*(byte *)((longlong)param_1 + 0x14) != 0) {
            do {
              pbVar2 = local_res8 + lVar8;
              lVar8 = lVar8 + 1;
              uVar9 = uVar9 << 8 | (uint)*pbVar2;
              uVar10 = uVar9;
            } while (lVar8 < (longlong)(ulonglong)*(byte *)((longlong)param_1 + 0x14));
          }
        }
      } while ((uVar10 == 0) && (uVar11 < *(uint *)(param_1 + 2)));
    }
  }
  else {
    uVar5 = *(uint *)(lVar8 + uVar12 * 4);
    if (uVar5 != 0) {
      do {
        uVar6 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar6;
        uVar10 = *(uint *)(lVar8 + uVar12 * 4);
        if (uVar10 != 0) break;
      } while (uVar6 < *(uint *)(param_1 + 2));
    }
  }
  iVar3 = *(int *)(lVar4 + 8);
  puVar1 = (uint *)(param_1 + 3);
  if ((iVar3 + 1U < uVar10) || ((iVar3 - uVar10) + 1 < *puVar1)) {
    uVar10 = (iVar3 - *puVar1) + 1;
  }
  if ((uVar5 == 0) || (uVar10 <= uVar5)) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    *param_4 = uVar10 - uVar5;
    if (param_1[5] == 0) {
      uVar13 = FUN_1e5dcf7aad0(lVar4,(*puVar1 - 1) + uVar5);
      if ((int)uVar13 == 0) {
        uVar13 = FUN_1e5dcf79fb0(lVar4,uVar10 - uVar5,param_3);
      }
    }
    else {
      *param_3 = ((ulonglong)uVar5 - 1) + param_1[5];
    }
  }
  return uVar13;
}

