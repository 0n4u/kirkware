/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf84210
 * RVA: 0x384210
 * Ghidra symbol: FUN_1e5dcf84210
 * Signature: undefined FUN_1e5dcf84210(void)
 */

void FUN_1e5dcf84210(longlong param_1,longlong param_2)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  short *psVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  
  psVar11 = *(short **)(param_1 + 0x8e8);
  if (psVar11 != (short *)0x0) {
    psVar1 = psVar11 + (ulonglong)*(uint *)(param_1 + 0x8e0) * 0x24;
    uVar3 = *(undefined4 *)(param_2 + 0x240);
    for (; psVar11 < psVar1; psVar11 = psVar11 + 0x24) {
      bVar4 = false;
      piVar12 = (int *)0x0;
      bVar5 = false;
      iVar6 = FUN_1e5dcf77760((ulonglong)*(uint *)(param_2 + 0x38) / 0x28,uVar3);
      if (0x20 < iVar6) {
        iVar6 = 0x20;
      }
      uVar10 = 0;
      if (*(int *)(param_2 + 0x318) != 0) {
        do {
          piVar2 = (int *)(param_2 + uVar10 * 0x24 + 0x31c);
          uVar9 = piVar2[8];
          if ((uVar9 & 1) != 0) {
            bVar13 = (uVar9 & 6) != 0;
            uVar9 = uVar9 & 8;
            bVar14 = uVar9 != 0;
            bVar4 = bVar5;
            if ((((int)*(char *)((longlong)psVar11 + 0xd) == *(int *)(param_1 + 0x8f0)) != bVar13)
               || (uVar9 != 0)) {
              iVar8 = (int)*psVar11 - *piVar2;
              iVar7 = *piVar2 - (int)*psVar11;
              if (-1 < iVar8) {
                iVar7 = iVar8;
              }
              iVar7 = FUN_1e5dcf77760(iVar7,uVar3);
              if (iVar7 < iVar6) {
                piVar12 = piVar2;
                iVar6 = iVar7;
                bVar4 = bVar14;
              }
              bVar5 = bVar4;
              if (((((*(byte *)(psVar11 + 6) & 1) != 0) && (iVar7 != 0)) && (uVar9 == 0)) &&
                 (iVar7 = (int)*psVar11, iVar7 < *piVar2 != bVar13)) {
                iVar8 = iVar7 - piVar2[3];
                iVar7 = piVar2[3] - iVar7;
                if (-1 < iVar8) {
                  iVar7 = iVar8;
                }
                iVar7 = FUN_1e5dcf77760(iVar7,uVar3);
                if (iVar7 < iVar6) {
                  piVar12 = piVar2 + 3;
                  iVar6 = iVar7;
                  bVar4 = bVar14;
                  bVar5 = bVar14;
                }
              }
            }
          }
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
        } while (uVar9 < *(uint *)(param_2 + 0x318));
        if ((piVar12 != (int *)0x0) && (*(int **)(psVar11 + 0xc) = piVar12, bVar4)) {
          *(byte *)(psVar11 + 6) = *(byte *)(psVar11 + 6) | 8;
        }
      }
    }
  }
  return;
}

