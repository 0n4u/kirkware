/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf78640
 * RVA: 0x378640
 * Ghidra symbol: FUN_1e5dcf78640
 * Signature: undefined FUN_1e5dcf78640(void)
 */

undefined8 FUN_1e5dcf78640(ushort *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int iVar22;
  
  iVar11 = 0;
  if ((param_1 == (ushort *)0x0) || (param_1[1] == 0)) {
LAB_1e5dcf787f0:
    uVar8 = 0;
  }
  else {
    puVar2 = *(uint **)(param_1 + 4);
    uVar12 = *puVar2;
    uVar9 = puVar2[1];
    puVar19 = puVar2 + 2;
    uVar14 = uVar12;
    uVar16 = uVar9;
    if (puVar19 < puVar2 + (ulonglong)param_1[1] * 2) {
      do {
        uVar1 = *puVar19;
        uVar3 = uVar1;
        if ((int)uVar14 <= (int)uVar1) {
          uVar3 = uVar14;
        }
        if ((int)uVar1 <= (int)uVar12) {
          uVar1 = uVar12;
        }
        uVar12 = uVar1;
        uVar14 = puVar19[1];
        uVar1 = uVar14;
        if ((int)uVar16 <= (int)uVar14) {
          uVar1 = uVar16;
        }
        if ((int)uVar14 <= (int)uVar9) {
          uVar14 = uVar9;
        }
        uVar9 = uVar14;
        puVar19 = puVar19 + 2;
        uVar14 = uVar3;
        uVar16 = uVar1;
      } while (puVar19 < puVar2 + (ulonglong)param_1[1] * 2);
      if ((((uVar3 != uVar12) && (uVar1 != uVar9)) && (-0x1000001 < (int)uVar3)) &&
         (((-0x1000001 < (int)uVar1 && ((int)uVar12 < 0x1000001)) && ((int)uVar9 < 0x1000001)))) {
        uVar20 = (ulonglong)*param_1;
        uVar14 = -uVar12;
        if ((int)-uVar12 < 0) {
          uVar14 = uVar12;
        }
        uVar21 = 0xffffffff;
        uVar12 = -uVar3;
        if ((int)-uVar3 < 0) {
          uVar12 = uVar3;
        }
        iVar17 = 0x1f;
        if ((uVar14 | uVar12) != 0) {
          for (; (uVar14 | uVar12) >> iVar17 == 0; iVar17 = iVar17 + -1) {
          }
        }
        iVar4 = 0;
        if (0 < iVar17 + -0xe) {
          iVar4 = iVar17 + -0xe;
        }
        iVar17 = 0x1f;
        if (uVar9 - uVar1 != 0) {
          for (; uVar9 - uVar1 >> iVar17 == 0; iVar17 = iVar17 + -1) {
          }
        }
        iVar22 = 0;
        if (0 < iVar17 + -0xe) {
          iVar22 = iVar17 + -0xe;
        }
        if (uVar20 != 0) {
          puVar10 = *(ushort **)(param_1 + 0xc);
          do {
            iVar17 = (int)uVar21;
            uVar21 = (ulonglong)*puVar10;
            lVar7 = (longlong)(iVar17 + 1);
            if (lVar7 <= (longlong)uVar21) {
              iVar17 = (int)puVar2[uVar21 * 2] >> ((byte)iVar4 & 0x1f);
              iVar18 = (int)puVar2[uVar21 * 2 + 1] >> ((byte)iVar22 & 0x1f);
              do {
                lVar5 = lVar7 * 2;
                lVar6 = lVar7 * 2;
                lVar7 = lVar7 + 1;
                iVar15 = (int)puVar2[lVar5] >> ((byte)iVar4 & 0x1f);
                iVar13 = (int)puVar2[lVar6 + 1] >> ((byte)iVar22 & 0x1f);
                iVar11 = iVar11 + (iVar13 - iVar18) * (iVar15 + iVar17);
                iVar17 = iVar15;
                iVar18 = iVar13;
              } while (lVar7 <= (longlong)uVar21);
            }
            puVar10 = puVar10 + 1;
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
          if (0 < iVar11) {
            return 1;
          }
          if (iVar11 < 0) goto LAB_1e5dcf787f0;
        }
      }
    }
    uVar8 = 2;
  }
  return uVar8;
}

