/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3de0
 * RVA: 0x1D3DE0
 * Ghidra symbol: FUN_1e5dcdd3de0
 * Signature: undefined FUN_1e5dcdd3de0(void)
 */

void FUN_1e5dcdd3de0(short *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  int iVar12;
  short *psVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  short *psVar17;
  
  lVar7 = DAT_1e5dd3ea8c8;
  piVar1 = (int *)(param_1 + 0xa4);
  iVar12 = *(int *)(param_1 + 0xa6);
  if (iVar12 < 0) {
    iVar12 = iVar12 / 2 + iVar12;
    iVar9 = 0;
    if (0 < iVar12) {
      iVar9 = iVar12;
    }
    FUN_1e5dcddfca0(piVar1,iVar9);
  }
  *piVar1 = 0;
  uVar14 = 0x200;
  psVar17 = param_1;
  iVar12 = 0;
  do {
    sVar8 = *psVar17;
    while (sVar8 != -1) {
      psVar13 = (short *)((longlong)(int)sVar8 * 0x10 + *(longlong *)(param_1 + 0xa0));
      iVar9 = *(int *)(psVar13 + 6);
      *(int *)(psVar13 + 4) = iVar9;
      psVar13[6] = -1;
      psVar13[7] = -1;
      *(undefined1 *)(psVar13 + 2) = 0xff;
      if (iVar9 != -1) {
        iVar9 = *(int *)(param_1 + 0xa6);
        if (*piVar1 == iVar9) {
          iVar15 = *piVar1 + 1;
          if (iVar9 == 0) {
            iVar9 = 8;
          }
          else {
            iVar9 = iVar9 / 2 + iVar9;
          }
          if (iVar15 < iVar9) {
            iVar15 = iVar9;
          }
          FUN_1e5dcddfca0(piVar1,iVar15);
        }
        uVar3 = *(undefined4 *)(psVar13 + 2);
        uVar5 = *(undefined4 *)(psVar13 + 4);
        uVar6 = *(undefined4 *)(psVar13 + 6);
        puVar2 = (undefined4 *)(*(longlong *)(param_1 + 0xa8) + (longlong)*piVar1 * 0x10);
        *puVar2 = *(undefined4 *)psVar13;
        puVar2[1] = uVar3;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
        *piVar1 = *piVar1 + 1;
        if ((uint)(ushort)psVar13[1] == *(uint *)(lVar7 + 0xe68)) {
          uVar10 = uVar14;
          if ((uVar14 & 0xf800) != 0) {
            uVar10 = FUN_1e5dcdc5a80(lVar7,uVar14);
          }
          if (*(int *)(lVar7 + 0x28f0 + (longlong)(int)uVar10 * 0xc) == -1) {
            *(undefined4 *)(lVar7 + 0x28f0 + (longlong)(int)uVar10 * 0xc) =
                 *(undefined4 *)(psVar13 + 4);
          }
        }
      }
      sVar8 = *psVar13;
    }
    sVar8 = -1;
    if (iVar12 < *piVar1) {
      sVar8 = (short)iVar12;
    }
    *psVar17 = sVar8;
    iVar9 = *piVar1;
    if (iVar12 < iVar9) {
      lVar16 = (longlong)iVar12 << 4;
      do {
        iVar12 = iVar12 + 1;
        uVar11 = 0xffff;
        if (iVar12 < iVar9) {
          uVar11 = (undefined2)iVar12;
        }
        *(undefined2 *)(lVar16 + *(longlong *)(param_1 + 0xa8)) = uVar11;
        iVar9 = *piVar1;
        lVar16 = lVar16 + 0x10;
      } while (iVar12 < iVar9);
    }
    uVar14 = uVar14 + 1;
    psVar17 = psVar17 + 1;
    iVar12 = iVar9;
  } while ((int)uVar14 < 0x29a);
  *piVar1 = *(int *)(param_1 + 0x9c);
  uVar3 = *(undefined4 *)(param_1 + 0xa6);
  *(undefined4 *)(param_1 + 0xa6) = *(undefined4 *)(param_1 + 0x9e);
  *(undefined4 *)(param_1 + 0x9e) = uVar3;
  uVar4 = *(undefined8 *)(param_1 + 0xa8);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0xa0) = uVar4;
  *(int *)(param_1 + 0x9c) = iVar9;
  return;
}

