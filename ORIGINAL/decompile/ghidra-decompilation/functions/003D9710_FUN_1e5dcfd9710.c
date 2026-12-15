/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd9710
 * RVA: 0x3D9710
 * Ghidra symbol: FUN_1e5dcfd9710
 * Signature: undefined FUN_1e5dcfd9710(void)
 */

undefined8 FUN_1e5dcfd9710(int *param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  int iVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined8 *)0x0)) {
    return 6;
  }
  iVar2 = param_1[1];
  uVar3 = *(uint *)(param_2 + 1);
  uVar17 = (ulonglong)(int)uVar3;
  if ((int)uVar3 < iVar2) {
    return 6;
  }
  iVar4 = *param_1;
  uVar11 = *(uint *)((longlong)param_2 + 0xc);
  uVar12 = (ulonglong)uVar11;
  if (iVar4 <= (int)uVar11) {
    cVar1 = *(char *)((longlong)param_1 + 0x1a);
    if (cVar1 == '\0') {
      return 6;
    }
    lVar5 = *(longlong *)(param_1 + 4);
    puVar16 = (undefined8 *)*param_2;
    iVar6 = (int)(uVar3 - iVar2) / 2;
    iVar7 = (int)(uVar11 - iVar4) / 2;
    if (cVar1 == '\x01') {
      if (0 < (int)uVar11) {
        iVar15 = -iVar7;
        iVar7 = iVar4 + -1 + iVar7;
        uVar14 = uVar17;
        do {
          if (0 < (int)uVar14) {
            uVar14 = uVar14 & 0xffffffff;
            iVar10 = -iVar6;
            puVar13 = puVar16;
            do {
              *puVar13 = 0;
              puVar13[1] = 0;
              if ((((-1 < iVar10) && (iVar10 < iVar2)) && (-1 < iVar15)) && (iVar15 < iVar4)) {
                iVar8 = iVar15;
                if (*(char *)((longlong)param_2 + 0x65) != '\0') {
                  iVar8 = iVar7;
                }
                uVar11 = iVar10 >> 0x1f & 7;
                iVar9 = iVar10 + uVar11;
                *(char *)((longlong)puVar13 + 0xc) =
                     -(('\x01' << (7 - (((byte)iVar9 & 7) - (char)uVar11) & 0x1f) &
                       *(byte *)(((iVar9 >> 3) + param_1[2] * iVar8) + lVar5)) != 0);
              }
              puVar13 = puVar13 + 2;
              iVar10 = iVar10 + 1;
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
            uVar14 = (ulonglong)uVar3;
          }
          puVar16 = puVar16 + uVar17 * 2;
          iVar7 = iVar7 + -1;
          iVar15 = iVar15 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    else {
      if (cVar1 != '\x02') {
        return 7;
      }
      if (0 < (int)uVar11) {
        iVar15 = -iVar7;
        iVar7 = iVar4 + -1 + iVar7;
        do {
          iVar10 = 0;
          puVar13 = puVar16;
          if (0 < (int)uVar3) {
            do {
              *puVar13 = 0;
              puVar13[1] = 0;
              if (((-1 < iVar10 - iVar6) && (iVar10 - iVar6 < iVar2)) &&
                 ((-1 < iVar15 && (iVar15 < iVar4)))) {
                iVar8 = iVar15;
                if (*(char *)((longlong)param_2 + 0x65) != '\0') {
                  iVar8 = iVar7;
                }
                *(undefined1 *)((longlong)puVar13 + 0xc) =
                     *(undefined1 *)(((iVar8 * iVar2 - iVar6) + iVar10) + lVar5);
              }
              iVar10 = iVar10 + 1;
              puVar13 = puVar13 + 2;
            } while (iVar10 < (int)uVar3);
          }
          iVar15 = iVar15 + 1;
          puVar16 = puVar16 + uVar17 * 2;
          iVar7 = iVar7 + -1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    return 0;
  }
  return 6;
}

