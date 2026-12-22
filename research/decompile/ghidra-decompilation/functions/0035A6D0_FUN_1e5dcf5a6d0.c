/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5a6d0
 * RVA: 0x35A6D0
 * Ghidra symbol: FUN_1e5dcf5a6d0
 * Signature: undefined FUN_1e5dcf5a6d0(void)
 */

ulonglong FUN_1e5dcf5a6d0(uint param_1,uint param_2,longlong param_3,longlong param_4,uint param_5,
                         int *param_6)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  bVar14 = *(byte *)((ulonglong)param_1 + param_3) < *(byte *)((ulonglong)param_2 + param_3);
  if (((((*(byte *)((ulonglong)param_1 + param_3) != *(byte *)((ulonglong)param_2 + param_3)) ||
        (bVar1 = *(byte *)((ulonglong)(param_1 + 1) + param_3),
        bVar2 = *(byte *)((ulonglong)(param_2 + 1) + param_3), bVar14 = bVar1 < bVar2,
        bVar1 != bVar2)) ||
       (bVar1 = *(byte *)((ulonglong)(param_1 + 2) + param_3),
       bVar2 = *(byte *)((ulonglong)(param_2 + 2) + param_3), bVar14 = bVar1 < bVar2, bVar1 != bVar2
       )) || ((((bVar1 = *(byte *)((ulonglong)(param_1 + 3) + param_3),
                bVar2 = *(byte *)((ulonglong)(param_2 + 3) + param_3), bVar14 = bVar1 < bVar2,
                bVar1 != bVar2 ||
                (bVar1 = *(byte *)((ulonglong)(param_1 + 4) + param_3),
                bVar2 = *(byte *)((ulonglong)(param_2 + 4) + param_3), bVar14 = bVar1 < bVar2,
                bVar1 != bVar2)) ||
               ((bVar1 = *(byte *)((ulonglong)(param_1 + 5) + param_3),
                bVar2 = *(byte *)((ulonglong)(param_2 + 5) + param_3), bVar14 = bVar1 < bVar2,
                bVar1 != bVar2 ||
                ((bVar1 = *(byte *)((ulonglong)(param_1 + 6) + param_3),
                 bVar2 = *(byte *)((ulonglong)(param_2 + 6) + param_3), bVar14 = bVar1 < bVar2,
                 bVar1 != bVar2 ||
                 (bVar1 = *(byte *)((ulonglong)(param_1 + 7) + param_3),
                 bVar2 = *(byte *)((ulonglong)(param_2 + 7) + param_3), bVar14 = bVar1 < bVar2,
                 bVar1 != bVar2)))))) ||
              (bVar1 = *(byte *)((ulonglong)(param_1 + 8) + param_3),
              bVar2 = *(byte *)((ulonglong)(param_2 + 8) + param_3), bVar14 = bVar1 < bVar2,
              bVar1 != bVar2)))) ||
     (((bVar1 = *(byte *)((ulonglong)(param_1 + 9) + param_3),
       bVar2 = *(byte *)((ulonglong)(param_2 + 9) + param_3), bVar14 = bVar1 < bVar2, bVar1 != bVar2
       || (bVar1 = *(byte *)((ulonglong)(param_1 + 10) + param_3),
          bVar2 = *(byte *)((ulonglong)(param_2 + 10) + param_3), bVar14 = bVar1 < bVar2,
          bVar1 != bVar2)) ||
      (bVar1 = *(byte *)((ulonglong)(param_1 + 0xb) + param_3),
      bVar2 = *(byte *)((ulonglong)(param_2 + 0xb) + param_3), bVar14 = bVar1 < bVar2,
      bVar1 != bVar2)))) {
    return (ulonglong)CONCAT31((int3)(param_2 >> 8),!bVar14);
  }
  uVar9 = (ulonglong)(param_1 + 0xc);
  param_2 = param_2 + 0xc;
  uVar11 = (ulonglong)param_2;
  iVar12 = param_5 + 8;
  bVar15 = *(byte *)(uVar9 + param_3) < *(byte *)(uVar11 + param_3);
  bVar14 = false;
  uVar8 = uVar9;
  if (*(byte *)(uVar9 + param_3) == *(byte *)(uVar11 + param_3)) {
    do {
      uVar3 = *(ushort *)(param_4 + uVar8 * 2);
      uVar9 = (ulonglong)uVar3;
      uVar4 = *(ushort *)(param_4 + (ulonglong)param_2 * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      iVar7 = (int)uVar8;
      iVar10 = (int)uVar11;
      bVar1 = *(byte *)((ulonglong)(iVar7 + 1) + param_3);
      bVar2 = *(byte *)((ulonglong)(iVar10 + 1) + param_3);
      bVar15 = bVar1 < bVar2;
      bVar14 = bVar1 == bVar2;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      uVar3 = *(ushort *)(param_4 + (ulonglong)(iVar7 + 1) * 2);
      uVar4 = *(ushort *)(param_4 + (ulonglong)(iVar10 + 1) * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      bVar1 = *(byte *)((ulonglong)(iVar7 + 2) + param_3);
      bVar2 = *(byte *)((ulonglong)(iVar10 + 2) + param_3);
      bVar15 = bVar1 < bVar2;
      bVar14 = bVar1 == bVar2;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      uVar3 = *(ushort *)(param_4 + (ulonglong)(iVar7 + 2) * 2);
      uVar4 = *(ushort *)(param_4 + (ulonglong)(iVar10 + 2) * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      bVar1 = *(byte *)((ulonglong)(iVar7 + 3) + param_3);
      bVar2 = *(byte *)((ulonglong)(iVar10 + 3) + param_3);
      bVar15 = bVar1 < bVar2;
      bVar14 = bVar1 == bVar2;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      uVar3 = *(ushort *)(param_4 + (ulonglong)(iVar7 + 3) * 2);
      uVar4 = *(ushort *)(param_4 + (ulonglong)(iVar10 + 3) * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      bVar1 = *(byte *)((ulonglong)(iVar7 + 4) + param_3);
      bVar2 = *(byte *)((ulonglong)(iVar10 + 4) + param_3);
      bVar15 = bVar1 < bVar2;
      bVar14 = bVar1 == bVar2;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      uVar3 = *(ushort *)(param_4 + (ulonglong)(iVar7 + 4) * 2);
      uVar4 = *(ushort *)(param_4 + (ulonglong)(iVar10 + 4) * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      bVar1 = *(byte *)((ulonglong)(iVar7 + 5) + param_3);
      bVar2 = *(byte *)((ulonglong)(iVar10 + 5) + param_3);
      bVar15 = bVar1 < bVar2;
      bVar14 = bVar1 == bVar2;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      uVar3 = *(ushort *)(param_4 + (ulonglong)(iVar7 + 5) * 2);
      uVar4 = *(ushort *)(param_4 + (ulonglong)(iVar10 + 5) * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      bVar1 = *(byte *)((ulonglong)(iVar7 + 6) + param_3);
      bVar2 = *(byte *)((ulonglong)(iVar10 + 6) + param_3);
      bVar15 = bVar1 < bVar2;
      bVar14 = bVar1 == bVar2;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      uVar3 = *(ushort *)(param_4 + (ulonglong)(iVar7 + 6) * 2);
      uVar4 = *(ushort *)(param_4 + (ulonglong)(iVar10 + 6) * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      bVar1 = *(byte *)((ulonglong)(iVar7 + 7) + param_3);
      bVar2 = *(byte *)((ulonglong)(iVar10 + 7) + param_3);
      bVar15 = bVar1 < bVar2;
      bVar14 = bVar1 == bVar2;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      uVar3 = *(ushort *)(param_4 + (ulonglong)(iVar7 + 7) * 2);
      uVar4 = *(ushort *)(param_4 + (ulonglong)(iVar10 + 7) * 2);
      bVar15 = uVar3 < uVar4;
      bVar14 = uVar3 == uVar4;
      if (!bVar14) goto LAB_1e5dcf5a90f;
      *param_6 = *param_6 + -1;
      uVar6 = iVar7 + 8;
      iVar12 = iVar12 + -8;
      uVar13 = iVar10 + 8;
      if (iVar12 < 0) {
        return (ulonglong)(uint3)(uVar6 >> 8) << 8;
      }
      uVar5 = uVar6 - param_5;
      if (uVar6 < param_5) {
        uVar5 = uVar6;
      }
      uVar9 = (ulonglong)uVar5;
      param_2 = uVar13 - param_5;
      if (uVar13 < param_5) {
        param_2 = uVar13;
      }
      uVar11 = (ulonglong)param_2;
      bVar1 = *(byte *)(uVar9 + param_3);
      bVar2 = *(byte *)(uVar11 + param_3);
      uVar8 = uVar9;
    } while (bVar1 == bVar2);
    bVar15 = bVar1 < bVar2;
    bVar14 = bVar1 == bVar2;
  }
LAB_1e5dcf5a90f:
  return CONCAT71((int7)(uVar9 >> 8),!bVar15 && !bVar14);
}

