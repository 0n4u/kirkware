/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098c10
 * RVA: 0x498C10
 * Ghidra symbol: FUN_1e5dd098c10
 * Signature: undefined FUN_1e5dd098c10(void)
 */

void FUN_1e5dd098c10(longlong param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  byte *pbVar16;
  
  uVar15 = 4;
  puVar8 = (undefined4 *)(param_1 + 0x10278);
  lVar9 = 4;
  puVar10 = (undefined4 *)(param_1 + 0x10680);
  lVar11 = 0;
  do {
    uVar7 = 0;
    uVar6 = 0;
    if (*(int *)(param_1 + 0x10e78) != 0) {
      do {
        iVar13 = 0;
        uVar6 = (int)uVar7 + 0x40;
        do {
          uVar3 = uVar6 >> 1;
          iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                        [(ulonglong)
                                         (*(ushort *)
                                           (param_1 + 0x6ee4 + ((ulonglong)uVar3 + lVar11) * 2) >> 4
                                         ) ^ (ulonglong)(-(uVar6 & 1) >> 4 & 0x7f)];
          uVar6 = uVar3;
        } while (uVar3 != 1);
        puVar8[uVar7] = iVar13;
        uVar3 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar3;
        uVar6 = *(uint *)(param_1 + 0x10e78);
      } while (uVar3 < uVar6);
    }
    uVar7 = 0xe;
    if (0xe < uVar6) {
      do {
        piVar12 = puVar8 + uVar7;
        uVar5 = uVar7 >> 1;
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
        *piVar12 = *piVar12 + (int)uVar5 * 0x10 + -0x50;
      } while (uVar6 < *(uint *)(param_1 + 0x10e78));
    }
    lVar11 = lVar11 + 0x40;
    puVar10[-2] = *puVar8;
    puVar10[-1] = puVar8[1];
    *puVar10 = puVar8[2];
    puVar1 = puVar8 + 3;
    puVar8 = puVar8 + 0x40;
    puVar10[1] = *puVar1;
    puVar10 = puVar10 + 0x80;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  pbVar16 = &DAT_1e5dd1cfe44;
  piVar12 = (int *)(param_1 + 0x10a88);
  do {
    bVar2 = *pbVar16;
    uVar7 = (ulonglong)bVar2;
    iVar14 = (bVar2 >> 1) - 1;
    uVar4 = (bVar2 & 1 | 2) << ((byte)iVar14 & 0x1f);
    iVar13 = 0;
    uVar6 = 1;
    uVar3 = uVar15 - uVar4;
    do {
      uVar5 = (ulonglong)uVar6;
      uVar6 = (uVar3 & 1) + uVar6 * 2;
      iVar13 = iVar13 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                    [(ulonglong)
                                     (*(ushort *)
                                       (param_1 + 0x70e2 + ((uVar5 - uVar7) + (ulonglong)uVar4) * 2)
                                     >> 4) ^ (ulonglong)(-(uVar3 & 1) >> 4 & 0x7f)];
      iVar14 = iVar14 + -1;
      uVar3 = uVar3 >> 1;
    } while (iVar14 != 0);
    uVar15 = uVar15 + 1;
    piVar12[-0x100] = *(int *)(param_1 + 0x10278 + uVar7 * 4) + iVar13;
    pbVar16 = pbVar16 + 1;
    piVar12[-0x80] = *(int *)(param_1 + 0x10378 + uVar7 * 4) + iVar13;
    *piVar12 = *(int *)(param_1 + 0x10478 + uVar7 * 4) + iVar13;
    piVar12[0x80] = *(int *)(param_1 + 0x10578 + uVar7 * 4) + iVar13;
    piVar12 = piVar12 + 1;
  } while (uVar15 < 0x80);
  *(undefined4 *)(param_1 + 0x10e7c) = 0;
  return;
}

