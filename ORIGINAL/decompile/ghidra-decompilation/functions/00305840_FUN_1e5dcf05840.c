/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf05840
 * RVA: 0x305840
 * Ghidra symbol: FUN_1e5dcf05840
 * Signature: undefined FUN_1e5dcf05840(void)
 */

undefined8 FUN_1e5dcf05840(longlong param_1,short *param_2,longlong param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  uint uVar11;
  
  if (*(int *)(param_1 + 0x4838) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x4824) < 0x10) {
    FUN_1e5dcd2fdc0();
  }
  if (*(int *)(param_1 + 0x483c) != 0) {
    if (*(int *)(param_1 + 0x4824) < 1) {
      FUN_1e5dcd2fdc0(param_1);
    }
    if (0 < *(int *)(param_1 + 0x4824)) {
      iVar9 = *(int *)(param_1 + 0x4820);
      *(int *)(param_1 + 0x4820) = iVar9 * 2;
      *(int *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) + -1;
      if (iVar9 < 0) {
        *param_2 = *param_2 + (1 << ((byte)*(undefined4 *)(param_1 + 0x4840) & 0x1f));
      }
    }
    return 1;
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0x23] = 0;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  param_2[0x28] = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  param_2[0x2b] = 0;
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  param_2[0x2f] = 0;
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  if (*(int *)(param_1 + 0x4824) < 0x10) {
    FUN_1e5dcd2fdc0(param_1);
  }
  uVar2 = *(uint *)(param_1 + 0x4820);
  bVar6 = *(byte *)((ulonglong)(uVar2 >> 0x17) + param_3);
  uVar5 = (ulonglong)bVar6;
  if (bVar6 == 0xff) {
    puVar1 = (uint *)(param_3 + 0x62c);
    iVar9 = 10;
    uVar11 = *puVar1;
    while (uVar11 <= uVar2 >> 0x10) {
      iVar9 = iVar9 + 1;
      puVar1 = puVar1 + 1;
      uVar11 = *puVar1;
    }
    iVar8 = *(int *)(param_1 + 0x4824);
    if (iVar9 == 0x11) {
      *(int *)(param_1 + 0x4824) = iVar8 + -0x10;
      return 0;
    }
    if (iVar8 < iVar9) {
      return 0;
    }
    bVar6 = (byte)iVar9;
    uVar11 = (uVar2 >> (0x20 - bVar6 & 0x1f) & *(uint *)(&DAT_1e5dd25b8a0 + (longlong)iVar9 * 4)) +
             *(int *)(param_3 + 0x64c + (longlong)iVar9 * 4);
    if (0xff < uVar11) {
      return 0;
    }
    iVar8 = iVar8 - iVar9;
    uVar5 = (ulonglong)(int)uVar11;
  }
  else {
    bVar6 = *(byte *)(uVar5 + 0x500 + param_3);
    if (*(int *)(param_1 + 0x4824) < (int)(uint)bVar6) {
      return 0;
    }
    iVar8 = *(int *)(param_1 + 0x4824) - (uint)bVar6;
  }
  *(int *)(param_1 + 0x4824) = iVar8;
  *(uint *)(param_1 + 0x4820) = uVar2 << (bVar6 & 0x1f);
  bVar6 = *(byte *)(uVar5 + 0x400 + param_3);
  if (0xf < bVar6) {
    return 0;
  }
  if (bVar6 != 0) {
    if (iVar8 < (int)(uint)bVar6) {
      FUN_1e5dcd2fdc0(param_1);
    }
    if ((int)(uint)bVar6 <= *(int *)(param_1 + 0x4824)) {
      uVar2 = *(uint *)(param_1 + 0x4820);
      uVar7 = uVar2 << (bVar6 & 0x1f) | uVar2 >> 0x20 - (bVar6 & 0x1f);
      uVar11 = *(uint *)(&DAT_1e5dd25b8a0 + (ulonglong)bVar6 * 4);
      *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - (uint)bVar6;
      uVar3 = *(uint *)(&DAT_1e5dd25b5f0 + (ulonglong)bVar6 * 4);
      *(uint *)(param_1 + 0x4820) = ~uVar11 & uVar7;
      iVar9 = (0xffffffffU - ((int)uVar2 >> 0x1f) & uVar3) + (uVar11 & uVar7);
      goto LAB_1e5dcf05a25;
    }
  }
  iVar9 = 0;
LAB_1e5dcf05a25:
  iVar8 = *(int *)((longlong)param_4 * 0x60 + 0x46b8 + param_1);
  iVar4 = FUN_1e5dcd2e1b0(iVar8,iVar9);
  if (iVar4 != 0) {
    iVar8 = iVar8 + iVar9;
    sVar10 = (short)iVar8;
    *(int *)((longlong)param_4 * 0x60 + 0x46b8 + param_1) = iVar8;
    bVar6 = (byte)*(undefined4 *)(param_1 + 0x4840);
    iVar9 = FUN_1e5dcd2e200(iVar8,1 << (bVar6 & 0x1f));
    if (iVar9 != 0) {
      *param_2 = (1 << (bVar6 & 0x1f)) * sVar10;
      return 1;
    }
  }
  return 0;
}

