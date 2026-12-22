/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcd1c0
 * RVA: 0x1CD1C0
 * Ghidra symbol: FUN_1e5dcdcd1c0
 * Signature: undefined FUN_1e5dcdcd1c0(void)
 */

void FUN_1e5dcdcd1c0(void)

{
  undefined4 *puVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  int iVar5;
  ulonglong uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  ulonglong *puVar15;
  longlong lVar16;
  longlong *plVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  undefined8 *puVar21;
  ulonglong uVar22;
  
  lVar10 = DAT_1e5dd3ea8c8;
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x3fa4) != *(int *)(DAT_1e5dd3ea8c8 + 0x3fa0)) {
    FUN_1e5dcdccde0();
  }
  if (*(int *)(lVar10 + 0x3fa8) != *(int *)(lVar10 + 0x3fa0)) {
    uVar22 = 0;
    *(undefined4 *)(lVar10 + 0xe0) = 0;
    *(int *)(lVar10 + 0x3fa8) = *(int *)(lVar10 + 0x3fa0);
    FUN_1e5dcdc9840(lVar10,4);
    FUN_1e5dcdcc990();
    plVar17 = *(longlong **)(lVar10 + 0x4b10);
    plVar2 = plVar17 + *(int *)(lVar10 + 0x4b08);
    lVar16 = DAT_1e5dd3ea8c8;
    for (; DAT_1e5dd3ea8c8 = lVar16, plVar17 != plVar2; plVar17 = plVar17 + 1) {
      lVar20 = *plVar17;
      puVar1 = (undefined4 *)(lVar20 + 0x58);
      *(undefined4 **)(lVar20 + 0x88) = puVar1;
      *(longlong *)(lVar20 + 0x90) = lVar20 + 0x98;
      iVar5 = *(int *)(lVar20 + 0x5c);
      if (iVar5 < 0) {
        uVar11 = (iVar5 + 1 >> 1) + iVar5;
        uVar18 = uVar22;
        if (0 < (int)uVar11) {
          uVar18 = (ulonglong)uVar11;
        }
        FUN_1e5dcddf040(puVar1,uVar18);
      }
      *puVar1 = 0;
      puVar1 = *(undefined4 **)(lVar20 + 0x90);
      iVar5 = puVar1[1];
      if (iVar5 < 0) {
        uVar11 = (iVar5 + 1 >> 1) + iVar5;
        uVar18 = uVar22;
        if (0 < (int)uVar11) {
          uVar18 = (ulonglong)uVar11;
        }
        FUN_1e5dcddf040(puVar1,uVar18);
      }
      *puVar1 = 0;
      *(undefined1 *)(lVar20 + 0x48) = 1;
      *(undefined8 *)(lVar20 + 0x4c) = 0;
      *(undefined4 *)(lVar20 + 0x54) = 0;
      *(undefined8 *)(lVar20 + 0x68) = *(undefined8 *)(lVar20 + 4);
      *(undefined8 *)(lVar20 + 0x70) = *(undefined8 *)(lVar20 + 0xc);
      *(undefined8 *)(lVar20 + 0x78) = *(undefined8 *)(lVar16 + 0x50);
      *(longlong *)(lVar20 + 0x80) = lVar20;
      if (*(longlong *)(lVar20 + 0x38) != 0) {
        uVar13 = FUN_1e5dcdcaa90(lVar20,0,"##Background");
        FUN_1e5dcdfc640(lVar20 + 0x48,*(undefined8 *)(lVar20 + 0x88),uVar13);
      }
      lVar16 = DAT_1e5dd3ea8c8;
    }
    lVar16 = *(longlong *)(lVar10 + 0x4cf8);
    if ((lVar16 == 0) || ((*(uint *)(lVar16 + 0x14) & 0x2000) != 0)) {
      uVar18 = 0;
      if (lVar16 == 0) {
        uVar19 = 0;
      }
      else {
        uVar19 = *(ulonglong *)(lVar10 + 0x4d08);
        uVar18 = uVar22;
      }
    }
    else {
      uVar19 = *(ulonglong *)(lVar10 + 0x4d08);
      uVar18 = *(ulonglong *)(lVar16 + 0x378);
    }
    puVar15 = *(ulonglong **)(lVar10 + 0x3ff0);
    puVar3 = puVar15 + *(int *)(lVar10 + 0x3fe8);
    for (; puVar15 != puVar3; puVar15 = puVar15 + 1) {
      uVar6 = *puVar15;
      if ((((*(char *)(uVar6 + 0xb6) != '\0') && (*(char *)(uVar6 + 0xbd) == '\0')) &&
          ((*(uint *)(uVar6 + 0x14) >> 0x18 & 1) == 0)) && ((uVar6 != uVar18 && (uVar6 != uVar19))))
      {
        FUN_1e5dcdcc790(uVar6,*(uint *)(uVar6 + 0x14) >> 0x19 & 1);
      }
    }
    if (((uVar18 != 0) && (*(char *)(uVar18 + 0xb6) != '\0')) && (*(char *)(uVar18 + 0xbd) == '\0'))
    {
      FUN_1e5dcdcc790(uVar18,*(uint *)(uVar18 + 0x14) >> 0x19 & 1);
    }
    if (((uVar19 != 0) && (*(char *)(uVar19 + 0xb6) != '\0')) && (*(char *)(uVar19 + 0xbd) == '\0'))
    {
      FUN_1e5dcdcc790(uVar19,*(uint *)(uVar19 + 0x14) >> 0x19 & 1);
    }
    if ((*(char *)(lVar10 + 0x58) != '\0') && (*(int *)(lVar10 + 0x4eb8) != -1)) {
      FUN_1e5dcdc8e60(*(undefined8 *)(lVar10 + 0xe48),*(undefined4 *)(lVar10 + 0x39c4));
    }
    *(undefined8 *)(lVar10 + 0xd8) = 0;
    plVar17 = *(longlong **)(lVar10 + 0x4b10);
    plVar2 = plVar17 + *(int *)(lVar10 + 0x4b08);
    for (; plVar17 != plVar2; plVar17 = plVar17 + 1) {
      lVar16 = *plVar17;
      piVar7 = *(int **)(lVar16 + 0x88);
      iVar5 = *piVar7;
      iVar12 = piVar7[1];
      iVar14 = **(int **)(lVar16 + 0x90) + iVar5;
      if (iVar12 < iVar14) {
        if (iVar12 == 0) {
          iVar12 = 8;
        }
        else {
          iVar12 = iVar12 / 2 + iVar12;
        }
        iVar9 = iVar14;
        if (iVar14 < iVar12) {
          iVar9 = iVar12;
        }
        FUN_1e5dcddf040(piVar7,iVar9);
      }
      *piVar7 = iVar14;
      piVar7 = *(int **)(lVar16 + 0x90);
      if (*piVar7 != 0) {
        FUN_1e5dd16b4d0(*(longlong *)(*(longlong *)(lVar16 + 0x88) + 8) + (longlong)iVar5 * 8,
                        *(undefined8 *)(piVar7 + 2),(longlong)*piVar7 << 3);
        iVar5 = piVar7[1];
        if (iVar5 < 0) {
          uVar11 = (iVar5 + 1 >> 1) + iVar5;
          uVar18 = uVar22;
          if (0 < (int)uVar11) {
            uVar18 = (ulonglong)uVar11;
          }
          FUN_1e5dcddf040(piVar7,uVar18);
        }
        *piVar7 = 0;
      }
      if (*(longlong *)(lVar16 + 0x40) != 0) {
        uVar13 = FUN_1e5dcdcaa90(lVar16,1,"##Foreground");
        FUN_1e5dcdfc640(lVar16 + 0x48,*(undefined8 *)(lVar16 + 0x88),uVar13);
      }
      puVar21 = *(undefined8 **)(lVar16 + 0x60);
      puVar4 = puVar21 + *(int *)(lVar16 + 0x58);
      for (; puVar21 != puVar4; puVar21 = puVar21 + 1) {
        puVar8 = (uint *)*puVar21;
        uVar11 = *puVar8;
        while (0 < (int)uVar11) {
          uVar18 = (ulonglong)uVar11;
          uVar11 = uVar11 - 1;
          if ((*(int *)(uVar18 * 0x38 + -0x18 + *(longlong *)(puVar8 + 2)) != 0) ||
             (*(longlong *)(uVar18 * 0x38 + -0x10 + *(longlong *)(puVar8 + 2)) != 0)) break;
          *puVar8 = uVar11;
        }
      }
      *(int *)(lVar10 + 0xd8) = *(int *)(lVar10 + 0xd8) + *(int *)(lVar16 + 0x54);
      *(int *)(lVar10 + 0xdc) = *(int *)(lVar10 + 0xdc) + *(int *)(lVar16 + 0x50);
    }
    lVar16 = *(longlong *)(lVar10 + 0x5f60);
    lVar20 = (longlong)*(int *)(lVar10 + 0x5f58) * 0x20 + lVar16;
    for (; lVar16 != lVar20; lVar16 = lVar16 + 0x20) {
      if (*(int *)(lVar16 + 4) == 5) {
        (**(code **)(lVar16 + 0x10))(lVar10,lVar16);
      }
    }
  }
  return;
}

