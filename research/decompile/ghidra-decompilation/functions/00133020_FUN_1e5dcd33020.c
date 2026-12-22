/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd33020
 * RVA: 0x133020
 * Ghidra symbol: FUN_1e5dcd33020
 * Signature: undefined FUN_1e5dcd33020(void)
 */

undefined8 FUN_1e5dcd33020(longlong *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint *puVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  
  iVar3 = FUN_1e5dcd2f110(*param_1);
  lVar9 = *param_1;
  pbVar2 = *(byte **)(lVar9 + 0xc0);
  if (pbVar2 < *(byte **)(lVar9 + 200)) {
    bVar5 = *pbVar2;
    *(byte **)(lVar9 + 0xc0) = pbVar2 + 1;
  }
  else if (*(int *)(lVar9 + 0x30) == 0) {
    bVar5 = 0;
  }
  else {
    FUN_1e5dcd2ef60(lVar9);
    bVar5 = **(byte **)(lVar9 + 0xc0);
    *(byte **)(lVar9 + 0xc0) = *(byte **)(lVar9 + 0xc0) + 1;
  }
  uVar7 = (uint)bVar5;
  *(uint *)((longlong)param_1 + 0x4854) = uVar7;
  if (((uVar7 - 1 < 4) &&
      ((uint)bVar5 == *(uint *)(*param_1 + 8) || (int)uVar7 < (int)*(uint *)(*param_1 + 8))) &&
     (iVar3 == (uint)bVar5 * 2 + 6)) {
    iVar3 = 0;
    if (bVar5 != 0) {
      plVar10 = param_1 + 0x90b;
      do {
        lVar9 = *param_1;
        pbVar2 = *(byte **)(lVar9 + 0xc0);
        if (pbVar2 < *(byte **)(lVar9 + 200)) {
          bVar5 = *pbVar2;
          *(byte **)(lVar9 + 0xc0) = pbVar2 + 1;
        }
        else if (*(int *)(lVar9 + 0x30) == 0) {
          bVar5 = 0;
        }
        else {
          FUN_1e5dcd2ef60(lVar9);
          bVar5 = **(byte **)(lVar9 + 0xc0);
          *(byte **)(lVar9 + 0xc0) = *(byte **)(lVar9 + 0xc0) + 1;
        }
        lVar9 = *param_1;
        pbVar2 = *(byte **)(lVar9 + 0xc0);
        if (pbVar2 < *(byte **)(lVar9 + 200)) {
          bVar6 = *pbVar2;
          *(byte **)(lVar9 + 0xc0) = pbVar2 + 1;
        }
        else if (*(int *)(lVar9 + 0x30) == 0) {
          bVar6 = 0;
        }
        else {
          FUN_1e5dcd2ef60(lVar9);
          bVar6 = **(byte **)(lVar9 + 0xc0);
          *(byte **)(lVar9 + 0xc0) = *(byte **)(lVar9 + 0xc0) + 1;
        }
        iVar8 = 0;
        lVar9 = 0;
        iVar1 = *(int *)(*param_1 + 8);
        if (0 < iVar1) {
          puVar4 = (uint *)(param_1 + 0x8d4);
          do {
            if (*puVar4 == (uint)bVar5) goto LAB_1e5dcd33199;
            iVar8 = iVar8 + 1;
            lVar9 = lVar9 + 1;
            puVar4 = puVar4 + 0x18;
          } while (iVar8 < iVar1);
        }
        if (iVar8 == iVar1) {
          return 0;
        }
LAB_1e5dcd33199:
        *(uint *)(param_1 + lVar9 * 0xc + 0x8d6) = (uint)(bVar6 >> 4);
        if (3 < bVar6 >> 4) {
          return 0;
        }
        *(uint *)(lVar9 * 0x60 + 0x46b4 + (longlong)param_1) = bVar6 & 0xf;
        if (3 < (bVar6 & 0xf)) {
          return 0;
        }
        *(int *)plVar10 = iVar8;
        iVar3 = iVar3 + 1;
        plVar10 = (longlong *)((longlong)plVar10 + 4);
      } while (iVar3 < *(int *)((longlong)param_1 + 0x4854));
    }
    lVar9 = *param_1;
    pbVar2 = *(byte **)(lVar9 + 0xc0);
    if (pbVar2 < *(byte **)(lVar9 + 200)) {
      bVar5 = *pbVar2;
      *(byte **)(lVar9 + 0xc0) = pbVar2 + 1;
    }
    else if (*(int *)(lVar9 + 0x30) == 0) {
      bVar5 = 0;
    }
    else {
      FUN_1e5dcd2ef60(lVar9);
      bVar5 = **(byte **)(lVar9 + 0xc0);
      *(byte **)(lVar9 + 0xc0) = *(byte **)(lVar9 + 0xc0) + 1;
    }
    lVar9 = *param_1;
    *(uint *)((longlong)param_1 + 0x4834) = (uint)bVar5;
    pbVar2 = *(byte **)(lVar9 + 0xc0);
    if (pbVar2 < *(byte **)(lVar9 + 200)) {
      bVar5 = *pbVar2;
      *(byte **)(lVar9 + 0xc0) = pbVar2 + 1;
    }
    else if (*(int *)(lVar9 + 0x30) == 0) {
      bVar5 = 0;
    }
    else {
      FUN_1e5dcd2ef60(lVar9);
      bVar5 = **(byte **)(lVar9 + 0xc0);
      *(byte **)(lVar9 + 0xc0) = *(byte **)(lVar9 + 0xc0) + 1;
    }
    lVar9 = *param_1;
    *(uint *)(param_1 + 0x907) = (uint)bVar5;
    pbVar2 = *(byte **)(lVar9 + 0xc0);
    if (pbVar2 < *(byte **)(lVar9 + 200)) {
      bVar5 = *pbVar2;
      *(byte **)(lVar9 + 0xc0) = pbVar2 + 1;
    }
    else if (*(int *)(lVar9 + 0x30) == 0) {
      bVar5 = 0;
    }
    else {
      FUN_1e5dcd2ef60(lVar9);
      bVar5 = **(byte **)(lVar9 + 0xc0);
      *(byte **)(lVar9 + 0xc0) = *(byte **)(lVar9 + 0xc0) + 1;
    }
    iVar3 = *(int *)((longlong)param_1 + 0x4834);
    bVar6 = bVar5 >> 4;
    *(uint *)((longlong)param_1 + 0x483c) = (uint)bVar6;
    *(uint *)(param_1 + 0x908) = bVar5 & 0xf;
    if ((int)param_1[0x906] == 0) {
      if (((iVar3 == 0) && (bVar6 == 0)) && ((bVar5 & 0xf) == 0)) {
        *(undefined4 *)(param_1 + 0x907) = 0x3f;
        return 1;
      }
    }
    else if (((iVar3 < 0x40) && ((int)param_1[0x907] < 0x40)) &&
            ((iVar3 <= (int)param_1[0x907] && ((bVar6 < 0xe && ((bVar5 & 0xf) < 0xe)))))) {
      return 1;
    }
  }
  return 0;
}

