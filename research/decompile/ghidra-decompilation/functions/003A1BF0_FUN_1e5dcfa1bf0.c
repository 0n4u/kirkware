/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa1bf0
 * RVA: 0x3A1BF0
 * Ghidra symbol: FUN_1e5dcfa1bf0
 * Signature: undefined FUN_1e5dcfa1bf0(void)
 */

int FUN_1e5dcfa1bf0(byte *param_1,byte *param_2,int param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  
  iVar12 = 0;
  bVar2 = false;
  bVar1 = false;
  if (param_4 != (int *)0x0) {
    *param_4 = 0;
  }
  uVar13 = 0;
  iVar17 = 0;
  iVar18 = 0;
  iVar10 = 0;
  iVar11 = 0;
  iVar5 = 4;
  while( true ) {
    while( true ) {
      pbVar15 = param_1;
      if (((iVar5 != 0) && (pbVar15 = param_1 + 1, param_2 < param_1 + 2)) &&
         (iVar6 = 0, pbVar15 <= param_2)) goto LAB_1e5dcfa1d84;
      bVar8 = *pbVar15 >> ((byte)iVar5 & 0x1f);
      iVar5 = 4 - iVar5;
      uVar9 = bVar8 & 0xf;
      param_1 = pbVar15;
      if (uVar9 != 0xe) break;
      bVar2 = true;
    }
    if (9 < uVar9) break;
    iVar6 = (int)uVar13;
    if (iVar6 < 0xccccccc) {
      if (((bVar8 & 0xf) != 0) || (iVar6 != 0)) {
        iVar10 = iVar10 + 1;
        uVar13 = (ulonglong)(uVar9 + iVar6 * 10);
      }
    }
    else {
      iVar18 = iVar18 + 1;
    }
  }
  pbVar16 = pbVar15;
  iVar3 = 0;
  iVar6 = iVar12;
  if (uVar9 == 10) {
    while( true ) {
      iVar11 = iVar3;
      pbVar15 = pbVar16;
      if (((iVar5 != 0) && (pbVar15 = pbVar16 + 1, param_2 < pbVar16 + 2)) && (pbVar15 <= param_2))
      goto LAB_1e5dcfa1d84;
      bVar8 = *pbVar15 >> ((byte)iVar5 & 0x1f);
      iVar5 = 4 - iVar5;
      uVar9 = bVar8 & 0xf;
      if (9 < uVar9) break;
      iVar12 = (int)uVar13;
      pbVar16 = pbVar15;
      iVar3 = iVar11;
      if (((bVar8 & 0xf) == 0) && (iVar12 == 0)) {
        iVar18 = iVar18 + -1;
      }
      else if ((iVar12 < 0xccccccc) && (iVar11 < 9)) {
        uVar13 = (ulonglong)(uVar9 + iVar12 * 10);
        iVar3 = iVar11 + 1;
      }
    }
  }
  iVar12 = 0;
  bVar4 = false;
  if (uVar9 - 0xb < 2) {
    while( true ) {
      bVar1 = bVar4;
      iVar17 = iVar12;
      pbVar16 = pbVar15;
      if (((iVar5 != 0) && (pbVar16 = pbVar15 + 1, param_2 < pbVar15 + 2)) && (pbVar16 <= param_2))
      goto LAB_1e5dcfa1d84;
      bVar8 = (byte)iVar5;
      iVar5 = 4 - iVar5;
      uVar14 = *pbVar16 >> (bVar8 & 0x1f) & 0xf;
      if (9 < uVar14) break;
      pbVar15 = pbVar16;
      if (iVar17 < 0x3e9) {
        iVar12 = uVar14 + iVar17 * 10;
        bVar4 = bVar1;
      }
      else {
        iVar12 = iVar17;
        bVar4 = true;
      }
    }
    if (uVar9 == 0xc) {
      iVar17 = -iVar17;
    }
  }
  iVar12 = (int)uVar13;
  if (iVar12 == 0) goto LAB_1e5dcfa1d84;
  if (bVar1) {
    if (uVar9 == 0xc) goto LAB_1e5dcfa1d84;
  }
  else {
    iVar17 = iVar17 + iVar18 + param_3;
    iVar5 = iVar17 + iVar10;
    if (param_4 != (int *)0x0) {
      iVar11 = iVar11 + iVar10;
      if (iVar11 < 6) {
        if (iVar12 < 0x8000) {
          if (0 < iVar5) {
            iVar10 = 5;
            if (iVar5 < 5) {
              iVar10 = iVar5;
            }
            if (0 < iVar10 - iVar11) {
              iVar5 = iVar5 - iVar10;
              iVar12 = iVar12 * (&DAT_1e5dd198d70)[iVar10 - iVar11];
              if (0x7fff < iVar12) {
                iVar12 = iVar12 / 10;
                iVar5 = iVar5 + 1;
              }
              *param_4 = iVar5;
              iVar6 = iVar12 << 0x10;
              goto LAB_1e5dcfa1d84;
            }
          }
          *param_4 = iVar5 - iVar11;
          iVar6 = iVar12 << 0x10;
        }
        else {
          iVar6 = FUN_1e5dcf753e0(uVar13,10);
          *param_4 = (iVar5 - iVar11) + 1;
        }
      }
      else if (iVar12 / (int)(&DAT_1e5dd198d5c)[iVar11] < 0x8000) {
        iVar6 = FUN_1e5dcf753e0(uVar13,(&DAT_1e5dd198d5c)[iVar11]);
        *param_4 = iVar5 + -5;
      }
      else {
        iVar6 = FUN_1e5dcf753e0(uVar13,(&DAT_1e5dd198d60)[iVar11]);
        *param_4 = iVar5 + -4;
      }
      goto LAB_1e5dcfa1d84;
    }
    iVar11 = iVar11 - iVar17;
    if (iVar5 < 6) {
      if (iVar5 < -5) goto LAB_1e5dcfa1d84;
      if (iVar5 < 0) {
        iVar11 = iVar11 + iVar5;
        uVar13 = (longlong)iVar12 / (longlong)(int)(&DAT_1e5dd198d70)[-(longlong)iVar5] & 0xffffffff
        ;
      }
      if (iVar11 == 10) {
        uVar13 = (ulonglong)(uint)((int)uVar13 / 10);
        lVar7 = 0x24;
      }
      else {
        lVar7 = (longlong)iVar11 * 4;
        if (iVar11 < 1) {
          iVar6 = (int)uVar13 * (&DAT_1e5dd198d70)[-(longlong)iVar11];
          if (iVar6 < 0x8000) {
            iVar6 = iVar6 * 0x10000;
            goto LAB_1e5dcfa1d84;
          }
          goto LAB_1e5dcfa1d7e;
        }
      }
      if ((int)uVar13 / *(int *)((longlong)&DAT_1e5dd198d70 + lVar7) < 0x8000) {
        iVar6 = FUN_1e5dcf753e0(uVar13,*(int *)((longlong)&DAT_1e5dd198d70 + lVar7));
      }
      goto LAB_1e5dcfa1d84;
    }
  }
LAB_1e5dcfa1d7e:
  iVar6 = 0x7fffffff;
LAB_1e5dcfa1d84:
  iVar12 = -iVar6;
  if (!bVar2) {
    iVar12 = iVar6;
  }
  return iVar12;
}

