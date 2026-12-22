/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf795b0
 * RVA: 0x3795B0
 * Ghidra symbol: FUN_1e5dcf795b0
 * Signature: undefined FUN_1e5dcf795b0(void)
 */

undefined8 FUN_1e5dcf795b0(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  lVar2 = *(longlong *)(param_1 + 0x80);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(undefined8 *)(lVar2 + 0x24) = 0;
    *(undefined8 *)(lVar2 + 0x2c) = 0;
    *(undefined4 *)(lVar2 + 0x1c) = 0x10000;
    *(undefined4 *)(lVar2 + 0x20) = 0x10000;
    return 0;
  }
  iVar7 = *param_2;
  uVar9 = 0;
  iVar11 = 0;
  iVar13 = 0;
  if (iVar7 == 0) {
    uVar9 = (uint)*(ushort *)(param_1 + 0x68);
    uVar12 = uVar9;
LAB_1e5dcf79668:
    iVar7 = param_2[1];
    uVar3 = -uVar9;
    if ((int)-uVar9 < 0) {
      uVar3 = uVar9;
    }
    uVar9 = -uVar12;
    if ((int)-uVar12 < 0) {
      uVar9 = uVar12;
    }
    iVar11 = iVar7;
    if (param_2[3] != 0) {
      iVar11 = (iVar7 * param_2[3] + 0x24) / 0x48;
    }
    iVar1 = param_2[2];
    iVar13 = iVar1;
    if (param_2[4] != 0) {
      iVar13 = (iVar1 * param_2[4] + 0x24) / 0x48;
    }
    if ((iVar1 != 0) || (iVar7 == 0)) {
      if (uVar9 == 0) {
        return 0x85;
      }
      uVar6 = FUN_1e5dcf753e0(iVar13,uVar9);
      *(undefined4 *)(lVar2 + 0x20) = uVar6;
    }
    if (param_2[1] == 0) {
      iVar11 = FUN_1e5dcf77650(iVar13,uVar3,uVar9);
      iVar7 = *(int *)(lVar2 + 0x20);
    }
    else {
      if (uVar3 == 0) {
        return 0x85;
      }
      iVar7 = FUN_1e5dcf753e0(iVar11,uVar3);
    }
    *(int *)(lVar2 + 0x1c) = iVar7;
    if (param_2[2] == 0) {
      *(int *)(lVar2 + 0x20) = iVar7;
      iVar13 = FUN_1e5dcf77650(iVar11,uVar9,uVar3);
    }
    if (*param_2 != 3) goto LAB_1e5dcf7977f;
    iVar1 = *(int *)(lVar2 + 0x20);
    iVar4 = iVar11;
    iVar5 = iVar13;
    if (iVar7 < *(int *)(lVar2 + 0x20)) {
      *(int *)(lVar2 + 0x20) = iVar7;
      goto LAB_1e5dcf7977f;
    }
  }
  else {
    if (iVar7 == 1) {
      uVar9 = (int)*(short *)(param_1 + 0x6a) - (int)*(short *)(param_1 + 0x6c);
      uVar12 = uVar9;
      goto LAB_1e5dcf79668;
    }
    if (iVar7 == 2) {
      uVar9 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x58);
      uVar12 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x5c);
      goto LAB_1e5dcf79668;
    }
    if (iVar7 == 3) {
      uVar9 = (uint)*(short *)(param_1 + 0x70);
      uVar12 = (int)*(short *)(param_1 + 0x6a) - (int)*(short *)(param_1 + 0x6c);
      goto LAB_1e5dcf79668;
    }
    uVar12 = 0;
    if (iVar7 != 4) goto LAB_1e5dcf79668;
    iVar7 = param_2[1];
    *(int *)(lVar2 + 0x1c) = iVar7;
    iVar1 = param_2[2];
    *(int *)(lVar2 + 0x20) = iVar1;
    iVar4 = 0;
    iVar5 = 0;
    if (iVar7 != 0) {
      if (iVar1 == 0) {
        *(int *)(lVar2 + 0x20) = iVar7;
      }
      goto LAB_1e5dcf7977f;
    }
  }
  iVar13 = iVar5;
  iVar11 = iVar4;
  iVar7 = iVar1;
  *(int *)(lVar2 + 0x1c) = iVar7;
LAB_1e5dcf7977f:
  if (*param_2 != 0) {
    iVar11 = (int)((ulonglong)*(ushort *)(param_1 + 0x68) * (longlong)iVar7 + 0x8000 >> 0x10);
    iVar13 = (int)((longlong)*(int *)(lVar2 + 0x20) * (ulonglong)*(ushort *)(param_1 + 0x68) +
                   0x8000 >> 0x10);
  }
  iVar11 = iVar11 + 0x20 >> 6;
  iVar13 = iVar13 + 0x20 >> 6;
  if ((iVar11 < 0x10000) && (iVar13 < 0x10000)) {
    lVar10 = (longlong)*(int *)(lVar2 + 0x20);
    *(short *)(lVar2 + 0x18) = (short)iVar11;
    *(short *)(lVar2 + 0x1a) = (short)iVar13;
    *(uint *)(lVar2 + 0x24) =
         (int)((ulonglong)(*(short *)(param_1 + 0x6a) * lVar10 + 0x8000) >> 0x10) + 0x3fU &
         0xffffffc0;
    *(uint *)(lVar2 + 0x28) =
         (uint)((ulonglong)(*(short *)(param_1 + 0x6c) * lVar10 + 0x8000) >> 0x10) & 0xffffffc0;
    *(uint *)(lVar2 + 0x2c) =
         (int)((ulonglong)(*(short *)(param_1 + 0x6e) * lVar10 + 0x8000) >> 0x10) + 0x20U &
         0xffffffc0;
    *(uint *)(lVar2 + 0x30) =
         (int)((ulonglong)((longlong)*(short *)(param_1 + 0x70) * (longlong)iVar7 + 0x8000) >> 0x10)
         + 0x20U & 0xffffffc0;
    uVar8 = 0;
  }
  else {
    uVar8 = 0x17;
  }
  return uVar8;
}

