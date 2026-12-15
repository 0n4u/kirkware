/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf862f0
 * RVA: 0x3862F0
 * Ghidra symbol: FUN_1e5dcf862f0
 * Signature: undefined FUN_1e5dcf862f0(void)
 */

void FUN_1e5dcf862f0(longlong param_1,longlong param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  ulonglong uVar13;
  uint uVar14;
  
  lVar7 = 0x10;
  if (param_3 != 0) {
    lVar7 = 0x14;
  }
  iVar2 = *(int *)(lVar7 + param_2);
  lVar7 = 8;
  if (param_3 != 0) {
    lVar7 = 0xc;
  }
  iVar6 = *(int *)(lVar7 + param_2);
  piVar12 = (int *)(param_1 + 0x3c + (longlong)param_3 * 0x204);
  if ((piVar12[0x7f] == iVar6) && (piVar12[0x80] == iVar2)) {
    return;
  }
  piVar12[0x7f] = iVar6;
  lVar7 = 0;
  piVar12[0x80] = iVar2;
  uVar13 = 0;
  if (*(uint *)(param_1 + 0x318) == 0) {
LAB_1e5dcf863bb:
    if (lVar7 == 0) goto LAB_1e5dcf86391;
    uVar14 = FUN_1e5dcf77760(*(undefined4 *)(lVar7 + 0xc),iVar6);
    iVar5 = 0x28;
    uVar3 = *(uint *)(*(longlong *)(param_1 + 0x30) + 0x18);
    if (((uVar3 != 0) &&
        (uVar1 = *(ushort *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x80) + 0x18),
        uVar1 <= uVar3)) && (iVar5 = 0x28, 5 < uVar1)) {
      iVar5 = 0x34;
    }
    uVar3 = iVar5 + uVar14 & 0xffffffc0;
    if ((uVar14 == uVar3) || (param_3 != 1)) goto LAB_1e5dcf86391;
    iVar4 = FUN_1e5dcf77650(iVar6,uVar3,uVar14);
    iVar5 = *(int *)(param_1 + 0x38);
    if (*(uint *)(param_1 + 0x318) != 0) {
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x318);
      piVar11 = (int *)(param_1 + 0x338);
      do {
        iVar9 = piVar11[-1];
        if (piVar11[-1] < iVar5) {
          iVar9 = iVar5;
        }
        iVar5 = -*piVar11;
        if (-*piVar11 < iVar9) {
          iVar5 = iVar9;
        }
        uVar13 = uVar13 - 1;
        piVar11 = piVar11 + 9;
      } while (uVar13 != 0);
    }
    iVar5 = FUN_1e5dcf77760(iVar5,iVar4 - iVar6);
    if ((iVar5 < -0x7f) || (0x7f < iVar5)) goto LAB_1e5dcf86391;
    *piVar12 = iVar4;
    piVar12[1] = iVar2;
  }
  else {
    pbVar10 = (byte *)(param_1 + 0x33c);
    do {
      if ((*pbVar10 & 0x10) != 0) {
        lVar7 = param_1 + (uVar13 * 9 + 199) * 4;
        goto LAB_1e5dcf863bb;
      }
      uVar3 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar3;
      pbVar10 = pbVar10 + 0x24;
    } while (uVar3 < *(uint *)(param_1 + 0x318));
LAB_1e5dcf86391:
    *piVar12 = iVar6;
    piVar12[1] = iVar2;
    iVar4 = iVar6;
    if (param_3 == 0) {
      *(int *)(param_1 + 0x10) = iVar6;
      *(int *)(param_1 + 0x18) = iVar2;
      goto LAB_1e5dcf86494;
    }
  }
  *(int *)(param_1 + 0x14) = iVar4;
  *(int *)(param_1 + 0x1c) = iVar2;
LAB_1e5dcf86494:
  uVar13 = 0;
  if (piVar12[2] != 0) {
    do {
      iVar6 = FUN_1e5dcf77760(piVar12[uVar13 * 3 + 3],iVar4);
      uVar3 = (int)uVar13 + 1;
      piVar12[uVar13 * 3 + 4] = iVar6;
      piVar12[uVar13 * 3 + 5] = iVar6;
      uVar13 = (ulonglong)uVar3;
    } while (uVar3 < (uint)piVar12[2]);
  }
  iVar6 = FUN_1e5dcf77760(piVar12[0x34],iVar4);
  *(bool *)(piVar12 + 0x35) = iVar6 < 0x28;
  if (param_3 == 1) {
    uVar13 = 0;
    uVar3 = 0;
    if (piVar12[0x36] != 0) {
      do {
        iVar6 = FUN_1e5dcf77760(piVar12[uVar13 * 9 + 0x37],iVar4);
        piVar12[uVar13 * 9 + 0x38] = iVar6 + iVar2;
        piVar12[uVar13 * 9 + 0x39] = iVar6 + iVar2;
        iVar6 = FUN_1e5dcf77760(piVar12[uVar13 * 9 + 0x3a],iVar4);
        piVar12[uVar13 * 9 + 0x3b] = iVar6 + iVar2;
        piVar12[uVar13 * 9 + 0x3f] = piVar12[uVar13 * 9 + 0x3f] & 0xfffffffe;
        piVar12[uVar13 * 9 + 0x3c] = iVar6 + iVar2;
        iVar6 = FUN_1e5dcf77760(piVar12[uVar13 * 9 + 0x37] - piVar12[uVar13 * 9 + 0x3a]);
        if (iVar6 + 0x30U < 0x61) {
          iVar5 = -iVar6;
          if (-1 < iVar6) {
            iVar5 = iVar6;
          }
          if (iVar5 < 0x20) {
            iVar9 = 0;
          }
          else {
            iVar9 = 0x40;
            if (iVar5 < 0x30) {
              iVar9 = 0x20;
            }
          }
          uVar3 = piVar12[uVar13 * 9 + 0x38] + 0x20U & 0xffffffc0;
          piVar12[uVar13 * 9 + 0x39] = uVar3;
          iVar5 = -iVar9;
          if (-1 < iVar6) {
            iVar5 = iVar9;
          }
          piVar12[uVar13 * 9 + 0x3f] = piVar12[uVar13 * 9 + 0x3f] | 1;
          piVar12[uVar13 * 9 + 0x3c] = uVar3 - iVar5;
        }
        uVar3 = piVar12[0x36];
        uVar14 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar14;
      } while (uVar14 < uVar3);
    }
    uVar13 = 0;
    if (uVar3 != 0) {
      do {
        if ((((byte)piVar12[uVar13 * 9 + 0x3f] & 5) == 5) && (uVar14 = 0, uVar3 != 0)) {
          do {
            uVar8 = (ulonglong)uVar14;
            if ((((byte)piVar12[uVar8 * 9 + 0x3f] & 5) == 1) &&
               ((piVar12[uVar8 * 9 + 0x39] <= piVar12[uVar13 * 9 + 0x3c] &&
                (piVar12[uVar13 * 9 + 0x39] <= piVar12[uVar8 * 9 + 0x3c])))) {
              piVar12[uVar13 * 9 + 0x3f] = piVar12[uVar13 * 9 + 0x3f] & 0xfffffffe;
              break;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar3);
        }
        uVar3 = piVar12[0x36];
        uVar14 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar14;
      } while (uVar14 < uVar3);
    }
  }
  return;
}

