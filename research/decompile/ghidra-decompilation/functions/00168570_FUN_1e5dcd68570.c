/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd68570
 * RVA: 0x168570
 * Ghidra symbol: FUN_1e5dcd68570
 * Signature: undefined FUN_1e5dcd68570(void)
 */

void FUN_1e5dcd68570(longlong param_1)

{
  int *piVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  byte *pbVar17;
  undefined1 auStack_335a4 [209820];
  int local_208 [124];
  
  lVar16 = 4;
  piVar7 = local_208;
  uVar10 = 4;
  pbVar17 = (byte *)(param_1 + 0x304e0);
  do {
    bVar2 = *pbVar17;
    iVar8 = (bVar2 >> 1) - 1;
    iVar14 = 0;
    uVar4 = (bVar2 & 1 | 2) << ((byte)iVar8 & 0x1f);
    uVar12 = 1;
    if (iVar8 != 0) {
      uVar6 = uVar10 - uVar4;
      do {
        lVar5 = uVar12 - bVar2;
        uVar12 = (ulonglong)((int)uVar12 * 2 | uVar6 & 1);
        iVar14 = iVar14 + *(int *)(param_1 + 0x324dc +
                                  ((ulonglong)
                                   (*(ushort *)(param_1 + 0x3414e + (lVar5 + (ulonglong)uVar4) * 2)
                                   >> 4) ^ (ulonglong)
                                           ((uint)((longlong)(ulonglong)-(uVar6 & 1) >> 4) & 0x7f))
                                  * 4);
        iVar8 = iVar8 + -1;
        uVar6 = uVar6 >> 1;
      } while (iVar8 != 0);
    }
    *piVar7 = iVar14;
    uVar10 = uVar10 + 1;
    piVar7 = piVar7 + 1;
    pbVar17 = pbVar17 + 1;
  } while (uVar10 < 0x80);
  puVar13 = (undefined4 *)(param_1 + 0x32f8c);
  puVar11 = auStack_335a4 + -param_1;
  lVar5 = param_1 + 0x33f50;
  puVar9 = (undefined4 *)(param_1 + 0x33394);
  do {
    uVar12 = 0;
    uVar10 = 0;
    if (*(int *)(param_1 + 0x33bd0) != 0) {
      do {
        iVar8 = 0;
        uVar10 = (uint)uVar12 | 0x40;
        do {
          uVar4 = uVar10 >> 1;
          uVar6 = uVar10 & 1;
          uVar10 = uVar10 >> 1;
          iVar8 = iVar8 + *(int *)(param_1 + 0x324dc +
                                  ((ulonglong)(*(ushort *)(lVar5 + (ulonglong)uVar4 * 2) >> 4) ^
                                  (ulonglong)((uint)((longlong)(ulonglong)-uVar6 >> 4) & 0x7f)) * 4)
          ;
        } while (uVar10 != 1);
        puVar13[uVar12] = iVar8;
        uVar4 = (uint)uVar12 + 1;
        uVar12 = (ulonglong)uVar4;
        uVar10 = *(uint *)(param_1 + 0x33bd0);
      } while (uVar4 < uVar10);
    }
    uVar12 = 0xe;
    if (0xe < uVar10) {
      do {
        piVar7 = puVar13 + uVar12;
        uVar3 = uVar12 >> 1;
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
        *piVar7 = *piVar7 + (int)uVar3 * 0x10 + -0x50;
      } while (uVar10 < *(uint *)(param_1 + 0x33bd0));
    }
    puVar9[-2] = *puVar13;
    lVar15 = 0x1f;
    puVar9[-1] = puVar13[1];
    *puVar9 = puVar13[2];
    puVar9[1] = puVar13[3];
    piVar7 = puVar9 + 3;
    pbVar17 = (byte *)(param_1 + 0x304e2);
    do {
      piVar1 = piVar7 + 4;
      piVar7[-1] = puVar13[pbVar17[-2]] + *(int *)(puVar11 + -0x14 + (longlong)piVar1);
      *piVar7 = puVar13[pbVar17[-1]] + *(int *)((longlong)piVar7 + (longlong)puVar11);
      piVar7[1] = puVar13[*pbVar17] + *(int *)(puVar11 + -0xc + (longlong)piVar1);
      piVar7[2] = puVar13[pbVar17[1]] + *(int *)((longlong)piVar7 + (longlong)(puVar11 + 8));
      lVar15 = lVar15 + -1;
      piVar7 = piVar1;
      pbVar17 = pbVar17 + 4;
    } while (lVar15 != 0);
    lVar5 = lVar5 + 0x80;
    puVar13 = puVar13 + 0x40;
    puVar9 = puVar9 + 0x80;
    puVar11 = puVar11 + -0x200;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  *(undefined4 *)(param_1 + 0x3d348) = 0;
  return;
}

