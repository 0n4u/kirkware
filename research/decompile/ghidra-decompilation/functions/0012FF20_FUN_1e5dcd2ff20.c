/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2ff20
 * RVA: 0x12FF20
 * Ghidra symbol: FUN_1e5dcd2ff20
 * Signature: undefined FUN_1e5dcd2ff20(void)
 */

undefined8
FUN_1e5dcd2ff20(longlong param_1,short *param_2,longlong param_3,longlong param_4,longlong param_5,
               int param_6,short *param_7)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  
  if (*(int *)(param_1 + 0x4824) < 0x10) {
    FUN_1e5dcd2fdc0();
  }
  if (*(int *)(param_1 + 0x4824) < 0x10) {
    FUN_1e5dcd2fdc0(param_1);
  }
  uVar12 = *(uint *)(param_1 + 0x4820);
  bVar2 = *(byte *)((ulonglong)(uVar12 >> 0x17) + param_3);
  if (bVar2 == 0xff) {
    puVar1 = (uint *)(param_3 + 0x62c);
    iVar16 = 10;
    uVar8 = *puVar1;
    while (uVar8 <= uVar12 >> 0x10) {
      iVar16 = iVar16 + 1;
      puVar1 = puVar1 + 1;
      uVar8 = *puVar1;
    }
    iVar14 = *(int *)(param_1 + 0x4824);
    if (iVar16 == 0x11) {
LAB_1e5dcd303b9:
      *(int *)(param_1 + 0x4824) = iVar14 + -0x10;
      return 0;
    }
    if (iVar14 < iVar16) {
      return 0;
    }
    uVar8 = (uVar12 >> (0x20 - (byte)iVar16 & 0x1f) &
            *(uint *)(&DAT_1e5dd255640 + (longlong)iVar16 * 4)) +
            *(int *)(param_3 + 0x64c + (longlong)iVar16 * 4);
    if (0xff < uVar8) {
      return 0;
    }
    *(int *)(param_1 + 0x4824) = iVar14 - iVar16;
    *(uint *)(param_1 + 0x4820) = uVar12 << ((byte)iVar16 & 0x1f);
    bVar2 = *(byte *)((longlong)(int)uVar8 + 0x400 + param_3);
  }
  else {
    bVar3 = *(byte *)((ulonglong)bVar2 + 0x500 + param_3);
    if (*(int *)(param_1 + 0x4824) < (int)(uint)bVar3) {
      return 0;
    }
    *(uint *)(param_1 + 0x4820) = uVar12 << (bVar3 & 0x1f);
    *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - (uint)bVar3;
    bVar2 = *(byte *)((ulonglong)bVar2 + 0x400 + param_3);
  }
  uVar12 = (uint)bVar2;
  if (0xf < uVar12) {
    return 0;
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
  if (bVar2 != 0) {
    if (*(int *)(param_1 + 0x4824) < (int)uVar12) {
      FUN_1e5dcd2fdc0(param_1);
    }
    if ((int)uVar12 <= *(int *)(param_1 + 0x4824)) {
      uVar8 = *(uint *)(param_1 + 0x4820);
      uVar10 = uVar8 << (bVar2 & 0x1f) | uVar8 >> 0x20 - (bVar2 & 0x1f);
      uVar4 = *(uint *)(&DAT_1e5dd255640 + (ulonglong)bVar2 * 4);
      *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - uVar12;
      *(uint *)(param_1 + 0x4820) = ~uVar4 & uVar10;
      uVar12 = (0xffffffffU - ((int)uVar8 >> 0x1f) &
               *(uint *)(&DAT_1e5dd255390 + (ulonglong)bVar2 * 4)) + (uVar10 & uVar4);
      goto LAB_1e5dcd300ec;
    }
  }
  uVar12 = 0;
LAB_1e5dcd300ec:
  uVar8 = *(uint *)((longlong)param_6 * 0x60 + 0x46b8 + param_1);
  if (-1 < (int)(~uVar8 ^ ~uVar12)) {
    if (((int)uVar8 < 0) && ((int)uVar12 < 0)) {
      bVar6 = (int)(-0x80000000 - uVar12) <= (int)uVar8;
    }
    else {
      bVar6 = (int)uVar8 <= (int)(0x7fffffff - uVar12);
    }
    if (!bVar6) {
      return 0;
    }
  }
  iVar16 = uVar8 + uVar12;
  sVar15 = (short)iVar16;
  *(int *)((longlong)param_6 * 0x60 + 0x46b8 + param_1) = iVar16;
  sVar11 = *param_7;
  iVar16 = FUN_1e5dcd2e200(iVar16,sVar11);
  if (iVar16 == 0) {
    return 0;
  }
  iVar16 = 1;
  *param_2 = sVar11 * sVar15;
  do {
    if (*(int *)(param_1 + 0x4824) < 0x10) {
      FUN_1e5dcd2fdc0(param_1);
    }
    iVar14 = *(int *)(param_1 + 0x4824);
    sVar11 = *(short *)(param_5 + (ulonglong)(*(uint *)(param_1 + 0x4820) >> 0x17) * 2);
    uVar12 = (uint)sVar11;
    if (uVar12 == 0) {
      if (iVar14 < 0x10) {
        FUN_1e5dcd2fdc0(param_1);
      }
      uVar12 = *(uint *)(param_1 + 0x4820);
      bVar2 = *(byte *)((ulonglong)(uVar12 >> 0x17) + param_4);
      uVar7 = (ulonglong)bVar2;
      if (bVar2 == 0xff) {
        puVar1 = (uint *)(param_4 + 0x62c);
        iVar9 = 10;
        lVar13 = 10;
        uVar8 = *puVar1;
        while (uVar8 <= uVar12 >> 0x10) {
          iVar9 = iVar9 + 1;
          puVar1 = puVar1 + 1;
          lVar13 = lVar13 + 1;
          uVar8 = *puVar1;
        }
        iVar14 = *(int *)(param_1 + 0x4824);
        if (iVar9 == 0x11) goto LAB_1e5dcd303b9;
        if (iVar14 < iVar9) {
          return 0;
        }
        bVar2 = (byte)iVar9;
        uVar8 = *(int *)(param_4 + 0x64c + lVar13 * 4) +
                (uVar12 >> (0x20 - bVar2 & 0x1f) & *(uint *)(&DAT_1e5dd255640 + lVar13 * 4));
        if (0xff < uVar8) {
          return 0;
        }
        iVar14 = iVar14 - iVar9;
        uVar7 = (ulonglong)(int)uVar8;
      }
      else {
        bVar2 = *(byte *)(uVar7 + 0x500 + param_4);
        if (*(int *)(param_1 + 0x4824) < (int)(uint)bVar2) {
          return 0;
        }
        iVar14 = *(int *)(param_1 + 0x4824) - (uint)bVar2;
      }
      *(int *)(param_1 + 0x4824) = iVar14;
      *(uint *)(param_1 + 0x4820) = uVar12 << (bVar2 & 0x1f);
      bVar2 = *(byte *)(uVar7 + 0x400 + param_4);
      uVar12 = bVar2 & 0xf;
      if ((bVar2 & 0xf) == 0) {
        if (bVar2 != 0xf0) {
          return 1;
        }
        iVar16 = iVar16 + 0x10;
      }
      else {
        iVar9 = (uint)(bVar2 >> 4) + iVar16;
        iVar16 = iVar9 + 1;
        bVar2 = (&DAT_1e5dd2554f0)[iVar9];
        if (iVar14 < (int)uVar12) {
          FUN_1e5dcd2fdc0(param_1);
        }
        if (*(int *)(param_1 + 0x4824) < (int)uVar12) {
          sVar11 = 0;
        }
        else {
          uVar8 = *(uint *)(param_1 + 0x4820);
          uVar10 = uVar8 << (sbyte)uVar12 | uVar8 >> 0x20 - (sbyte)uVar12;
          uVar4 = *(uint *)(&DAT_1e5dd255640 + (ulonglong)uVar12 * 4);
          uVar5 = *(undefined4 *)(&DAT_1e5dd255390 + (ulonglong)uVar12 * 4);
          *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - uVar12;
          *(uint *)(param_1 + 0x4820) = ~uVar4 & uVar10;
          sVar11 = (0xffffU - (short)((int)uVar8 >> 0x1f) & (ushort)uVar5) +
                   ((ushort)uVar4 & (ushort)uVar10);
        }
        param_2[bVar2] = param_7[bVar2] * sVar11;
      }
    }
    else {
      uVar8 = uVar12 & 0xf;
      iVar9 = iVar16 + ((int)uVar12 >> 4 & 0xfU);
      if (iVar14 < (int)uVar8) {
        return 0;
      }
      iVar16 = iVar9 + 1;
      *(uint *)(param_1 + 0x4824) = iVar14 - uVar8;
      *(uint *)(param_1 + 0x4820) = *(uint *)(param_1 + 0x4820) << (sbyte)uVar8;
      param_2[(byte)(&DAT_1e5dd2554f0)[iVar9]] =
           param_7[(byte)(&DAT_1e5dd2554f0)[iVar9]] * (short)(char)((ushort)sVar11 >> 8);
    }
    if (0x3f < iVar16) {
      return 1;
    }
  } while( true );
}

