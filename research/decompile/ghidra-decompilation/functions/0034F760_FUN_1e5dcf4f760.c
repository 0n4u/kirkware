/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4f760
 * RVA: 0x34F760
 * Ghidra symbol: FUN_1e5dcf4f760
 * Signature: undefined FUN_1e5dcf4f760(void)
 */

void FUN_1e5dcf4f760(longlong param_1,longlong *param_2)

{
  ushort *puVar1;
  short *psVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  uint uVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  int *piVar25;
  
  plVar7 = (longlong *)param_2[2];
  lVar8 = *param_2;
  lVar10 = param_2[1];
  lVar18 = *plVar7;
  lVar24 = plVar7[1];
  lVar11 = plVar7[2];
  iVar6 = (int)plVar7[3];
  uVar20 = (ulonglong)iVar6;
  *(undefined8 *)(param_1 + 0xb88) = 0;
  *(undefined8 *)(param_1 + 0xb90) = 0;
  *(undefined8 *)(param_1 + 0xb98) = 0;
  *(undefined8 *)(param_1 + 0xba0) = 0;
  *(undefined2 *)
   (lVar8 + 2 + (longlong)*(int *)(param_1 + 0xba8 + (longlong)*(int *)(param_1 + 0x14a0) * 4) * 4)
       = 0;
  iVar15 = *(int *)(param_1 + 0x14a0) + 1;
  lVar14 = (longlong)iVar15;
  if (lVar14 < 0x23d) {
    lVar23 = 0x23d - lVar14;
    iVar22 = (int)lVar23;
    piVar25 = (int *)(param_1 + 0xba8 + lVar14 * 4);
    iVar17 = 0;
    do {
      iVar5 = *piVar25;
      lVar14 = (longlong)iVar5 * 4;
      iVar12 = iVar17 + 1;
      iVar16 = *(ushort *)(lVar8 + 2 + (ulonglong)*(ushort *)(lVar14 + 2 + lVar8) * 4) + 1;
      iVar9 = iVar6;
      if (iVar16 <= iVar6) {
        iVar12 = iVar17;
        iVar9 = iVar16;
      }
      *(short *)(lVar14 + 2 + lVar8) = (short)iVar9;
      if (iVar5 <= (int)lVar10) {
        iVar17 = 0;
        psVar2 = (short *)(param_1 + 0xb88 + (longlong)iVar9 * 2);
        *psVar2 = *psVar2 + 1;
        if ((int)lVar11 <= iVar5) {
          iVar17 = *(int *)(lVar24 + (longlong)(iVar5 - (int)lVar11) * 4);
        }
        uVar3 = *(ushort *)(lVar14 + lVar8);
        *(int *)(param_1 + 0x1700) = *(int *)(param_1 + 0x1700) + (iVar17 + iVar9) * (uint)uVar3;
        if (lVar18 != 0) {
          *(int *)(param_1 + 0x1704) =
               *(int *)(param_1 + 0x1704) +
               ((uint)*(ushort *)(lVar14 + 2 + lVar18) + iVar17) * (uint)uVar3;
        }
      }
      piVar25 = piVar25 + 1;
      lVar23 = lVar23 + -1;
      iVar17 = iVar12;
    } while (lVar23 != 0);
    if (iVar12 != 0) {
      do {
        sVar4 = *(short *)(param_1 + 0xb86 + uVar20 * 2);
        iVar17 = iVar6;
        while (iVar17 = iVar17 + -1, sVar4 == 0) {
          sVar4 = *(short *)(param_1 + 0xb86 + (longlong)iVar17 * 2);
        }
        iVar12 = iVar12 + -2;
        psVar2 = (short *)(param_1 + 0xb88 + (longlong)iVar17 * 2);
        *psVar2 = *psVar2 + -1;
        psVar2 = (short *)(param_1 + 0xb8a + (longlong)iVar17 * 2);
        *psVar2 = *psVar2 + 2;
        psVar2 = (short *)(param_1 + uVar20 * 2 + 0xb88);
        *psVar2 = *psVar2 + -1;
      } while (0 < iVar12);
      if (iVar6 != 0) {
        lVar18 = (longlong)(iVar15 + iVar22);
        do {
          uVar19 = (uint)uVar20;
          uVar3 = *(ushort *)(param_1 + 0xb88 + (longlong)(int)uVar19 * 2);
          uVar21 = (uint)uVar3;
          if (uVar3 != 0) {
            lVar24 = param_1 + 0xba8 + lVar18 * 4;
            do {
              iVar6 = *(int *)(lVar24 + -4);
              lVar24 = lVar24 + -4;
              lVar18 = lVar18 + -1;
              if (iVar6 <= (int)lVar10) {
                puVar1 = (ushort *)(lVar8 + (longlong)iVar6 * 4);
                uVar13 = (uint)*(ushort *)(lVar8 + 2 + (longlong)iVar6 * 4);
                if (uVar13 != uVar19) {
                  *(int *)(param_1 + 0x1700) =
                       *(int *)(param_1 + 0x1700) + (uVar19 - uVar13) * (uint)*puVar1;
                  puVar1[1] = (ushort)uVar20;
                }
                uVar21 = uVar21 - 1;
              }
            } while (uVar21 != 0);
          }
          uVar20 = (ulonglong)(uVar19 - 1);
        } while (uVar19 - 1 != 0);
      }
    }
  }
  return;
}

