/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf82640
 * RVA: 0x382640
 * Ghidra symbol: FUN_1e5dcf82640
 * Signature: undefined FUN_1e5dcf82640(void)
 */

void FUN_1e5dcf82640(longlong param_1,int param_2)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  ushort uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  short *psVar8;
  longlong lVar9;
  ushort *puVar10;
  int iVar11;
  ushort *puVar12;
  
  puVar10 = *(ushort **)(param_1 + 0x20);
  puVar12 = puVar10 + (longlong)*(int *)(param_1 + 0x1c) * 0x18;
  psVar3 = *(short **)((longlong)param_2 * 0x898 + 0x50 + param_1);
  if (psVar3 != (short *)0x0) {
    psVar1 = psVar3 + (ulonglong)*(uint *)((longlong)param_2 * 0x898 + 0x48 + param_1) * 0x24;
    uVar4 = 4;
    if (param_2 != 0) {
      uVar4 = 8;
    }
    if (psVar3 < psVar1) {
      for (; puVar10 < puVar12; puVar10 = puVar10 + 0x18) {
        if (((uVar4 & *puVar10) == 0) && ((*puVar10 & 0x10) == 0)) {
          lVar6 = 8;
          if (param_2 != 1) {
            lVar6 = 4;
          }
          lVar7 = 0xe;
          if (param_2 != 1) {
            lVar7 = 0xc;
          }
          iVar11 = (int)*(short *)(lVar7 + (longlong)puVar10);
          if (*psVar3 - iVar11 < 0) {
            if (iVar11 - psVar1[-0x24] < 0) {
              lVar6 = 0;
              lVar7 = ((longlong)psVar1 - (longlong)psVar3) / 0x12 +
                      ((longlong)psVar1 - (longlong)psVar3 >> 0x3f);
              lVar7 = (lVar7 >> 2) - (lVar7 >> 0x3f);
              if (lVar7 < 9) {
                psVar8 = psVar3;
                if (0 < lVar7) {
                  do {
                    if (iVar11 <= *psVar8) break;
                    lVar6 = lVar6 + 1;
                    psVar8 = psVar8 + 0x24;
                  } while (lVar6 < lVar7);
                }
                if (psVar3[lVar6 * 0x24] == iVar11) {
                  iVar11 = *(int *)(psVar3 + lVar6 * 0x24 + 4);
                  goto LAB_1e5dcf82825;
                }
              }
              else {
                do {
                  lVar9 = lVar7 + lVar6 >> 1;
                  if (psVar3[lVar9 * 0x24] <= iVar11) {
                    if (iVar11 <= psVar3[lVar9 * 0x24]) {
                      iVar11 = *(int *)(psVar3 + lVar9 * 0x24 + 4);
                      goto LAB_1e5dcf82825;
                    }
                    lVar6 = lVar9 + 1;
                    lVar9 = lVar7;
                  }
                  lVar7 = lVar9;
                } while (lVar6 < lVar9);
              }
              iVar5 = *(int *)(psVar3 + lVar6 * 0x24 + -0x1c);
              psVar8 = psVar3 + lVar6 * 0x24;
              if (iVar5 == 0) {
                iVar5 = FUN_1e5dcf753e0(*(int *)(psVar8 + 4) - *(int *)(psVar8 + -0x20),
                                        (int)*psVar8 - (int)psVar8[-0x24]);
                *(int *)(psVar8 + -0x1c) = iVar5;
              }
              iVar2 = *(int *)(psVar8 + -0x20);
              iVar11 = FUN_1e5dcf77760(iVar11 - psVar8[-0x24],iVar5);
              iVar11 = iVar11 + iVar2;
            }
            else {
              iVar11 = (*(int *)(psVar1 + -0x20) - *(int *)(psVar1 + -0x22)) +
                       *(int *)(lVar6 + (longlong)puVar10);
            }
          }
          else {
            iVar11 = (*(int *)(psVar3 + 4) - *(int *)(psVar3 + 2)) +
                     *(int *)(lVar6 + (longlong)puVar10);
          }
LAB_1e5dcf82825:
          if (param_2 == 0) {
            *(int *)(puVar10 + 8) = iVar11;
          }
          else {
            *(int *)(puVar10 + 10) = iVar11;
          }
          *puVar10 = *puVar10 | uVar4;
        }
      }
    }
  }
  return;
}

