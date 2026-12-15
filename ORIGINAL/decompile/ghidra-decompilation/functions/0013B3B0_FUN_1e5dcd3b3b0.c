/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3b3b0
 * RVA: 0x13B3B0
 * Ghidra symbol: FUN_1e5dcd3b3b0
 * Signature: undefined FUN_1e5dcd3b3b0(void)
 */

undefined8 FUN_1e5dcd3b3b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  int iVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  uint local_res8;
  uint local_res20;
  ulonglong local_40;
  
  pbVar8 = *(byte **)(param_1 + 0xc0);
  if (*(byte **)(param_1 + 200) <= pbVar8) {
    if (*(int *)(param_1 + 0x30) == 0) {
      bVar4 = 0;
      goto LAB_1e5dcd3b407;
    }
    FUN_1e5dcd2ef60();
    pbVar8 = *(byte **)(param_1 + 0xc0);
  }
  bVar4 = *pbVar8;
  *(byte **)(param_1 + 0xc0) = pbVar8 + 1;
  if (0xc < bVar4) {
    return 0;
  }
LAB_1e5dcd3b407:
  uVar16 = 1;
  local_res20 = 1;
  local_res8 = 0;
  uVar9 = 1 << (bVar4 & 0x1f);
  iVar2 = bVar4 + 1;
  iVar17 = 0;
  uVar10 = (1 << ((byte)iVar2 & 0x1f)) - 1;
  iVar7 = 0;
  if (0 < 1 << (bVar4 & 0x1f)) {
    puVar3 = (undefined1 *)(param_2 + 0x836);
    do {
      *puVar3 = (char)iVar7;
      puVar3[1] = (char)iVar7;
      iVar7 = iVar7 + 1;
      *(undefined2 *)(puVar3 + -2) = 0xffff;
      puVar3 = puVar3 + 4;
    } while (iVar7 < (int)uVar9);
  }
  uVar13 = 0xffffffff;
  uVar11 = (ulonglong)(int)(uVar9 + 2);
  uVar12 = 0;
  iVar7 = iVar2;
  local_40 = uVar11;
  while( true ) {
    while( true ) {
      for (; iVar17 < iVar7; iVar17 = iVar17 + 8) {
        if (uVar12 == 0) {
          pbVar8 = *(byte **)(param_1 + 0xc0);
          if (*(byte **)(param_1 + 200) <= pbVar8) {
            if (*(int *)(param_1 + 0x30) == 0) goto LAB_1e5dcd3b75b;
            FUN_1e5dcd2ef60(param_1);
            pbVar8 = *(byte **)(param_1 + 0xc0);
          }
          bVar4 = *pbVar8;
          *(byte **)(param_1 + 0xc0) = pbVar8 + 1;
          uVar12 = (uint)bVar4;
          if (bVar4 == 0) goto LAB_1e5dcd3b75b;
        }
        pbVar8 = *(byte **)(param_1 + 0xc0);
        uVar12 = uVar12 - 1;
        if (pbVar8 < *(byte **)(param_1 + 200)) {
          bVar4 = *pbVar8;
          *(byte **)(param_1 + 0xc0) = pbVar8 + 1;
        }
        else if (*(int *)(param_1 + 0x30) == 0) {
          bVar4 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          bVar4 = **(byte **)(param_1 + 0xc0);
          *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
        }
        uVar16 = (ulonglong)local_res20;
        bVar5 = (byte)iVar17;
        local_res8 = local_res8 | (uint)bVar4 << (bVar5 & 0x1f);
      }
      uVar14 = (int)local_res8 >> ((byte)iVar7 & 0x1f);
      uVar15 = local_res8 & uVar10;
      iVar17 = iVar17 - iVar7;
      local_res8 = uVar14;
      if (uVar15 != uVar9) break;
      local_40 = (longlong)(int)uVar9 + 2;
      uVar11 = (ulonglong)(uVar9 + 2);
      uVar10 = (1 << ((byte)iVar2 & 0x1f)) - 1;
      uVar13 = 0xffffffff;
      uVar16 = 0;
      local_res20 = 0;
      iVar7 = iVar2;
    }
    if (uVar15 == uVar9 + 1) break;
    uVar14 = (uint)uVar11;
    if (((int)uVar14 < (int)uVar15) || ((int)uVar16 != 0)) {
      return 0;
    }
    if ((int)uVar13 < 0) {
      if (uVar15 == uVar14) {
        return 0;
      }
    }
    else {
      lVar1 = local_40 * 4;
      uVar14 = uVar14 + 1;
      uVar11 = (ulonglong)uVar14;
      local_40 = local_40 + 1;
      if (0x2000 < (int)uVar14) {
        return 0;
      }
      *(short *)(lVar1 + 0x834 + param_2) = (short)uVar13;
      uVar6 = *(undefined1 *)(param_2 + 0x836 + (longlong)(int)uVar13 * 4);
      *(undefined1 *)(lVar1 + 0x836 + param_2) = uVar6;
      if (uVar15 != uVar14) {
        uVar6 = *(undefined1 *)(param_2 + 0x836 + (longlong)(int)uVar15 * 4);
      }
      *(undefined1 *)(lVar1 + 0x837 + param_2) = uVar6;
    }
    uVar13 = uVar15;
    FUN_1e5dcd3b290(param_2,uVar15 & 0xffff);
    if (((uVar10 & (uint)uVar11) == 0) && ((int)(uint)uVar11 < 0x1000)) {
      iVar7 = iVar7 + 1;
      uVar10 = (1 << ((byte)iVar7 & 0x1f)) - 1;
    }
  }
  if (uVar12 != 0) {
    if ((int)uVar12 < 0) {
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
    }
    else if ((*(longlong *)(param_1 + 0x10) == 0) ||
            (iVar2 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc0), (int)uVar12 <= iVar2)) {
      *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + (longlong)(int)uVar12;
    }
    else {
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
      (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),uVar12 - iVar2);
    }
  }
  do {
    pbVar8 = *(byte **)(param_1 + 0xc0);
    if (pbVar8 < *(byte **)(param_1 + 200)) {
      bVar4 = *pbVar8;
    }
    else {
      if (*(int *)(param_1 + 0x30) == 0) {
LAB_1e5dcd3b75b:
        return *(undefined8 *)(param_2 + 8);
      }
      FUN_1e5dcd2ef60(param_1);
      pbVar8 = *(byte **)(param_1 + 0xc0);
      bVar4 = *pbVar8;
    }
    pbVar8 = pbVar8 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar8;
    if (bVar4 == 0) goto LAB_1e5dcd3b75b;
    if (*(longlong *)(param_1 + 0x10) == 0) {
LAB_1e5dcd3b749:
      *(byte **)(param_1 + 0xc0) = pbVar8 + bVar4;
    }
    else {
      iVar2 = *(int *)(param_1 + 200) - (int)pbVar8;
      if ((int)(uint)bVar4 <= iVar2) goto LAB_1e5dcd3b749;
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
      (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),(uint)bVar4 - iVar2);
    }
  } while( true );
}

