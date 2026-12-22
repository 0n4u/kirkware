/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5bc50
 * RVA: 0x35BC50
 * Ghidra symbol: FUN_1e5dcf5bc50
 * Signature: undefined FUN_1e5dcf5bc50(void)
 */

void FUN_1e5dcf5bc50(undefined8 *param_1,int *param_2,longlong param_3,byte *param_4,uint param_5,
                    int param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  byte *pbVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  
  lVar20 = (longlong)(int)param_5;
  uVar19 = 0;
  lVar15 = (longlong)param_6;
  uVar17 = uVar19;
  for (uVar18 = param_5; (int)uVar18 <= param_6; uVar18 = uVar18 + 1) {
    uVar12 = uVar19;
    pbVar14 = param_4;
    if (0 < param_7) {
      do {
        if (*pbVar14 == uVar18) {
          *(int *)(param_3 + uVar17 * 4) = (int)uVar12;
          uVar17 = uVar17 + 1;
        }
        uVar9 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar9;
        pbVar14 = pbVar14 + 1;
      } while ((int)uVar9 < param_7);
    }
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  uVar17 = uVar19;
  if (0 < param_7) {
    do {
      uVar12 = uVar17 + 1;
      param_2[(ulonglong)param_4[uVar17] + 1] = param_2[(ulonglong)param_4[uVar17] + 1] + 1;
      uVar17 = uVar12;
    } while ((longlong)uVar12 < (longlong)param_7);
  }
  iVar11 = param_2[1];
  param_2[1] = *param_2 + iVar11;
  iVar11 = *param_2 + iVar11 + param_2[2];
  iVar13 = param_2[3] + iVar11;
  param_2[2] = iVar11;
  iVar11 = param_2[4] + iVar13;
  param_2[3] = iVar13;
  iVar13 = param_2[5] + iVar11;
  param_2[4] = iVar11;
  iVar11 = param_2[6] + iVar13;
  param_2[5] = iVar13;
  iVar13 = param_2[7] + iVar11;
  param_2[6] = iVar11;
  iVar11 = param_2[8] + iVar13;
  param_2[7] = iVar13;
  iVar13 = param_2[9] + iVar11;
  param_2[8] = iVar11;
  iVar11 = param_2[10] + iVar13;
  param_2[9] = iVar13;
  iVar13 = param_2[0xb] + iVar11;
  param_2[10] = iVar11;
  iVar11 = param_2[0xc] + iVar13;
  param_2[0xb] = iVar13;
  iVar13 = param_2[0xd] + iVar11;
  param_2[0xc] = iVar11;
  iVar11 = param_2[0xe] + iVar13;
  param_2[0xd] = iVar13;
  param_2[0xe] = iVar11;
  iVar11 = param_2[0xf] + iVar11;
  iVar13 = param_2[0x10] + iVar11;
  param_2[0xf] = iVar11;
  param_2[0x10] = iVar13;
  iVar13 = param_2[0x11] + iVar13;
  param_2[0x11] = iVar13;
  iVar13 = param_2[0x12] + iVar13;
  param_2[0x12] = iVar13;
  iVar13 = param_2[0x13] + iVar13;
  param_2[0x13] = iVar13;
  iVar13 = param_2[0x14] + iVar13;
  param_2[0x14] = iVar13;
  iVar13 = iVar13 + param_2[0x15];
  param_2[0x16] = param_2[0x16] + iVar13;
  param_2[0x15] = iVar13;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  if (lVar20 <= lVar15) {
    piVar10 = param_2 + lVar20;
    lVar16 = (lVar15 - lVar20) + 1;
    do {
      piVar1 = piVar10 + 1;
      iVar11 = *piVar10;
      piVar10 = piVar10 + 1;
      iVar11 = (int)uVar19 + (*piVar1 - iVar11);
      uVar19 = (ulonglong)(uint)(iVar11 * 2);
      *(int *)((longlong)param_1 + (-4 - (longlong)param_2) + (longlong)piVar10) = iVar11 + -1;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  iVar11 = param_5 + 1;
  uVar18 = (param_6 - iVar11) + 1;
  if ((iVar11 <= param_6) && (0xf < uVar18)) {
    lVar16 = (longlong)iVar11;
    if (((int *)((longlong)param_1 + (longlong)(param_6 + -1) * 4) < param_2 + lVar16) ||
       (param_2 + lVar15 < (int *)(lVar20 * 4 + (longlong)param_1))) {
      uVar18 = uVar18 & 0x8000000f;
      if ((int)uVar18 < 0) {
        uVar18 = (uVar18 - 1 | 0xfffffff0) + 1;
      }
      piVar10 = param_2 + lVar16 + 4;
      do {
        iVar11 = iVar11 + 0x10;
        lVar16 = lVar16 + 0x10;
        piVar1 = (int *)((longlong)piVar10 + (longlong)param_1 + (-0x14 - (longlong)param_2));
        iVar13 = piVar1[1];
        iVar3 = piVar1[2];
        iVar4 = piVar1[3];
        piVar2 = (int *)((longlong)param_1 + (0x1c - (longlong)param_2) + (longlong)piVar10);
        iVar5 = *piVar2;
        iVar6 = piVar2[1];
        iVar7 = piVar2[2];
        iVar8 = piVar2[3];
        piVar10[-4] = (*piVar1 * 2 - piVar10[-4]) + 2;
        piVar10[-3] = (iVar13 * 2 - piVar10[-3]) + 2;
        piVar10[-2] = (iVar3 * 2 - piVar10[-2]) + 2;
        piVar10[-1] = (iVar4 * 2 - piVar10[-1]) + 2;
        piVar1 = (int *)((longlong)piVar10 + (longlong)param_1 + (-4 - (longlong)param_2));
        iVar13 = piVar1[1];
        iVar3 = piVar1[2];
        iVar4 = piVar1[3];
        *piVar10 = (*piVar1 * 2 - *piVar10) + 2;
        piVar10[1] = (iVar13 * 2 - piVar10[1]) + 2;
        piVar10[2] = (iVar3 * 2 - piVar10[2]) + 2;
        piVar10[3] = (iVar4 * 2 - piVar10[3]) + 2;
        piVar1 = (int *)((longlong)param_1 + (-0x34 - (longlong)param_2) +
                        (longlong)(piVar10 + 0x10));
        iVar13 = piVar1[1];
        iVar3 = piVar1[2];
        iVar4 = piVar1[3];
        piVar10[4] = (*piVar1 * 2 - piVar10[4]) + 2;
        piVar10[5] = (iVar13 * 2 - piVar10[5]) + 2;
        piVar10[6] = (iVar3 * 2 - piVar10[6]) + 2;
        piVar10[7] = (iVar4 * 2 - piVar10[7]) + 2;
        piVar10[8] = (iVar5 * 2 - piVar10[8]) + 2;
        piVar10[9] = (iVar6 * 2 - piVar10[9]) + 2;
        piVar10[10] = (iVar7 * 2 - piVar10[10]) + 2;
        piVar10[0xb] = (iVar8 * 2 - piVar10[0xb]) + 2;
        piVar10 = piVar10 + 0x10;
      } while (lVar16 <= (int)(param_6 - uVar18));
    }
  }
  lVar20 = (longlong)iVar11;
  if (lVar20 <= lVar15) {
    lVar15 = (lVar15 - lVar20) + 1;
    piVar10 = param_2 + lVar20;
    do {
      *piVar10 = (*(int *)((longlong)param_1 + (-4 - (longlong)param_2) + (longlong)piVar10) * 2 + 2
                 ) - *piVar10;
      lVar15 = lVar15 + -1;
      piVar10 = piVar10 + 1;
    } while (lVar15 != 0);
  }
  return;
}

