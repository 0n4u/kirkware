/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc1b10
 * RVA: 0x3C1B10
 * Ghidra symbol: FUN_1e5dcfc1b10
 * Signature: undefined FUN_1e5dcfc1b10(void)
 */

void FUN_1e5dcfc1b10(longlong param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  int local_res18;
  
  uVar2 = *(undefined4 *)((longlong)param_2 * 0xcc + 0xcc + *(longlong *)(param_1 + 0x28));
  iVar5 = *(int *)(param_1 + 4);
  puVar9 = *(ulonglong **)(param_1 + 0x10);
  iVar16 = *(int *)((longlong)param_2 * 0xcc + 0xd0 + *(longlong *)(param_1 + 0x28));
  do {
    if (iVar5 == 0) {
      return;
    }
    uVar10 = *puVar9;
    uVar7 = 0;
    uVar13 = (ulonglong)(uint)puVar9[1] * 0x40 + uVar10;
    uVar6 = uVar10;
    uVar14 = 0;
    local_res18 = iVar16;
    if (uVar10 < uVar13) {
      do {
        uVar15 = uVar14;
        if (((*(byte *)(uVar6 + 0x1c) & 0x20) != 0) &&
           (uVar7 = uVar7 + 1, uVar15 = uVar6, uVar14 != 0)) {
          uVar15 = uVar14;
        }
        uVar6 = uVar6 + 0x40;
        uVar14 = uVar15;
      } while (uVar6 < uVar13);
      uVar6 = uVar15;
      if (uVar7 < 2) {
        if (uVar7 == 1) {
          iVar16 = *(int *)(uVar15 + 0x38);
          iVar3 = FUN_1e5dcf77760(*(undefined4 *)(uVar15 + 0x30),uVar2);
          iVar16 = iVar16 - iVar3;
          local_res18 = iVar16;
        }
        else if (uVar13 <= uVar10) goto LAB_1e5dcfc1cc7;
        do {
          if (uVar10 != uVar15) {
            iVar3 = FUN_1e5dcf77760(*(undefined4 *)(uVar10 + 0x30),uVar2);
            *(int *)(uVar10 + 0x38) = iVar3 + iVar16;
          }
          uVar10 = uVar10 + 0x40;
        } while (uVar10 < uVar13);
      }
      else {
        do {
          do {
            uVar10 = uVar6;
            uVar6 = *(ulonglong *)(uVar10 + 8);
            if (uVar6 == uVar15) goto LAB_1e5dcfc1cc7;
          } while ((*(byte *)(uVar6 + 0x1c) & 0x20) != 0);
          uVar6 = *(ulonglong *)(uVar6 + 8);
          bVar1 = *(byte *)(uVar6 + 0x1c);
          while ((bVar1 & 0x20) == 0) {
            uVar6 = *(ulonglong *)(uVar6 + 8);
            bVar1 = *(byte *)(uVar6 + 0x1c);
          }
          iVar16 = *(int *)(uVar6 + 0x30);
          iVar3 = *(int *)(uVar10 + 0x30);
          if (iVar16 < iVar3) {
            iVar17 = *(int *)(uVar6 + 0x38);
            iVar12 = iVar3 - iVar16;
            iVar11 = *(int *)(uVar10 + 0x38);
          }
          else {
            iVar17 = *(int *)(uVar10 + 0x38);
            iVar11 = *(int *)(uVar6 + 0x38);
            iVar12 = iVar16 - iVar3;
            iVar16 = iVar3;
          }
          uVar4 = 0x10000;
          if (0 < iVar12) {
            uVar4 = FUN_1e5dcf753e0(iVar11 - iVar17,iVar12);
          }
          uVar10 = *(ulonglong *)(uVar10 + 8);
          do {
            iVar3 = *(int *)(uVar10 + 0x30) - iVar16;
            uVar8 = uVar2;
            if ((iVar3 < 1) || (uVar8 = uVar4, iVar3 < iVar12)) {
              iVar3 = FUN_1e5dcf77760(iVar3,uVar8);
            }
            else {
              iVar3 = FUN_1e5dcf77760(iVar3 - iVar12,uVar2);
              iVar3 = iVar3 + (iVar11 - iVar17);
            }
            *(int *)(uVar10 + 0x38) = iVar3 + iVar17;
            uVar10 = *(ulonglong *)(uVar10 + 8);
          } while (uVar10 != uVar6);
        } while (uVar6 != uVar15);
      }
    }
LAB_1e5dcfc1cc7:
    iVar5 = iVar5 + -1;
    puVar9 = puVar9 + 2;
    iVar16 = local_res18;
  } while( true );
}

