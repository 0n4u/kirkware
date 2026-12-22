/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd32500
 * RVA: 0x132500
 * Ghidra symbol: FUN_1e5dcd32500
 * Signature: undefined FUN_1e5dcd32500(void)
 */

void FUN_1e5dcd32500(longlong *param_1)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  short *psVar20;
  longlong *plVar21;
  int iVar22;
  longlong lVar23;
  int iVar24;
  longlong *plVar25;
  longlong lVar26;
  longlong lVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  
  if (((int)param_1[0x906] != 0) && (iVar29 = 0, 0 < *(int *)(*param_1 + 8))) {
    plVar21 = param_1 + 0x8de;
    do {
      iVar22 = 0;
      iVar30 = *(int *)((longlong)plVar21 + -0x34) + 7 >> 3;
      iVar28 = (int)plVar21[-6] + 7 >> 3;
      if (0 < iVar28) {
        do {
          iVar24 = 0;
          if (0 < iVar30) {
            lVar23 = 0;
            do {
              plVar25 = param_1 + (longlong)*(int *)((longlong)plVar21 + -0x44) * 0x10 + 0x691;
              psVar1 = (short *)(*plVar21 +
                                (longlong)((iVar22 * (int)plVar21[1] + iVar24) * 0x40) * 2);
              if (((short *)((longlong)plVar25 + 0x7eU) < psVar1) || (psVar1 + 0x3f < plVar25)) {
                lVar26 = (longlong)plVar25 - (longlong)psVar1;
                lVar27 = 2;
                psVar20 = psVar1 + 8;
                do {
                  psVar2 = (short *)((longlong)psVar20 + lVar26 + -0x10);
                  sVar4 = psVar2[1];
                  sVar5 = psVar2[2];
                  sVar6 = psVar2[3];
                  sVar7 = psVar2[4];
                  sVar8 = psVar2[5];
                  sVar9 = psVar2[6];
                  sVar10 = psVar2[7];
                  psVar3 = (short *)((longlong)psVar20 + lVar26);
                  sVar11 = *psVar3;
                  sVar12 = psVar3[1];
                  sVar13 = psVar3[2];
                  sVar14 = psVar3[3];
                  sVar15 = psVar3[4];
                  sVar16 = psVar3[5];
                  sVar17 = psVar3[6];
                  sVar18 = psVar3[7];
                  psVar20[-8] = *psVar2 * psVar20[-8];
                  psVar20[-7] = sVar4 * psVar20[-7];
                  psVar20[-6] = sVar5 * psVar20[-6];
                  psVar20[-5] = sVar6 * psVar20[-5];
                  psVar20[-4] = sVar7 * psVar20[-4];
                  psVar20[-3] = sVar8 * psVar20[-3];
                  psVar20[-2] = sVar9 * psVar20[-2];
                  psVar20[-1] = sVar10 * psVar20[-1];
                  psVar2 = (short *)((longlong)psVar20 + lVar26 + 0x10);
                  sVar4 = *psVar2;
                  sVar5 = psVar2[1];
                  sVar6 = psVar2[2];
                  sVar7 = psVar2[3];
                  sVar8 = psVar2[4];
                  sVar9 = psVar2[5];
                  sVar10 = psVar2[6];
                  sVar19 = psVar2[7];
                  *psVar20 = *psVar20 * sVar11;
                  psVar20[1] = psVar20[1] * sVar12;
                  psVar20[2] = psVar20[2] * sVar13;
                  psVar20[3] = psVar20[3] * sVar14;
                  psVar20[4] = psVar20[4] * sVar15;
                  psVar20[5] = psVar20[5] * sVar16;
                  psVar20[6] = psVar20[6] * sVar17;
                  psVar20[7] = psVar20[7] * sVar18;
                  psVar20[8] = sVar4 * psVar20[8];
                  psVar20[9] = sVar5 * psVar20[9];
                  psVar20[10] = sVar6 * psVar20[10];
                  psVar20[0xb] = sVar7 * psVar20[0xb];
                  psVar20[0xc] = sVar8 * psVar20[0xc];
                  psVar20[0xd] = sVar9 * psVar20[0xd];
                  psVar20[0xe] = sVar10 * psVar20[0xe];
                  psVar20[0xf] = sVar19 * psVar20[0xf];
                  psVar2 = (short *)((longlong)psVar20 + lVar26 + 0x20);
                  sVar4 = psVar2[1];
                  sVar5 = psVar2[2];
                  sVar6 = psVar2[3];
                  sVar7 = psVar2[4];
                  sVar8 = psVar2[5];
                  sVar9 = psVar2[6];
                  sVar10 = psVar2[7];
                  psVar20[0x10] = *psVar2 * psVar20[0x10];
                  psVar20[0x11] = sVar4 * psVar20[0x11];
                  psVar20[0x12] = sVar5 * psVar20[0x12];
                  psVar20[0x13] = sVar6 * psVar20[0x13];
                  psVar20[0x14] = sVar7 * psVar20[0x14];
                  psVar20[0x15] = sVar8 * psVar20[0x15];
                  psVar20[0x16] = sVar9 * psVar20[0x16];
                  psVar20[0x17] = sVar10 * psVar20[0x17];
                  lVar27 = lVar27 + -1;
                  psVar20 = psVar20 + 0x20;
                } while (lVar27 != 0);
              }
              else {
                lVar27 = 0x40;
                psVar20 = psVar1;
                do {
                  *psVar20 = *psVar20 *
                             *(short *)((longlong)psVar20 + ((longlong)plVar25 - (longlong)psVar1));
                  lVar27 = lVar27 + -1;
                  psVar20 = psVar20 + 1;
                } while (lVar27 != 0);
              }
              (*(code *)param_1[0x90e])
                        (*(int *)((longlong)plVar21 + -0x2c) * iVar22 * 8 + lVar23 + plVar21[-4],
                         *(int *)((longlong)plVar21 + -0x2c),psVar1);
              iVar24 = iVar24 + 1;
              lVar23 = lVar23 + 8;
            } while (iVar24 < iVar30);
          }
          iVar22 = iVar22 + 1;
        } while (iVar22 < iVar28);
      }
      iVar29 = iVar29 + 1;
      plVar21 = plVar21 + 0xc;
    } while (iVar29 < *(int *)(*param_1 + 8));
  }
  return;
}

