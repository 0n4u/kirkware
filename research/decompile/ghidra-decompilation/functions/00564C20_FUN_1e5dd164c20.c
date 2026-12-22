/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd164c20
 * RVA: 0x564C20
 * Ghidra symbol: FUN_1e5dd164c20
 * Signature: undefined FUN_1e5dd164c20(void)
 */

ulonglong FUN_1e5dd164c20(undefined1 *param_1,longlong param_2,int param_3,longlong param_4,
                         int param_5)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  byte *pbVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  longlong lVar14;
  int iVar15;
  
  lVar9 = *(longlong *)(param_4 + 0x20);
  uVar10 = 0;
  lVar4 = *(longlong *)(param_4 + 8);
  lVar14 = (longlong)(param_5 * 3);
  bVar1 = *(byte *)(lVar14 + 1 + lVar9);
  uVar12 = (ulonglong)
           *(ushort *)(*(longlong *)(param_4 + 0x10) + (ulonglong)*(byte *)(lVar14 + lVar9) * 2);
  puVar13 = (undefined1 *)(lVar4 + 1 + uVar12);
  bVar2 = *(byte *)(uVar12 + lVar4);
  uVar6 = (uint)bVar2;
  pbVar11 = (byte *)((ulonglong)
                     *(ushort *)
                      (*(longlong *)(param_4 + 0x10) + (ulonglong)*(byte *)(lVar14 + 2 + lVar9) * 2)
                    + lVar4);
  uVar12 = uVar10;
  if (bVar2 != 0) {
    uVar12 = (ulonglong)bVar2;
    puVar8 = param_1;
    do {
      uVar3 = *puVar13;
      puVar13 = puVar13 + 1;
      *puVar8 = uVar3;
      puVar8 = puVar8 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  if (bVar1 < 10) {
    param_3 = param_3 - (uint)bVar1;
  }
  else if (bVar1 - 0xc < 9) {
    param_2 = param_2 + -0xb + (ulonglong)bVar1;
    param_3 = param_3 + (0xb - (uint)bVar1);
  }
  if (0 < param_3) {
    puVar13 = param_1 + uVar12;
    uVar12 = (ulonglong)(uint)((int)uVar12 + param_3);
    do {
      puVar8 = (undefined1 *)(param_2 + uVar10);
      uVar10 = uVar10 + 1;
      *puVar13 = *puVar8;
      puVar13 = puVar13 + 1;
    } while ((longlong)uVar10 < (longlong)param_3);
  }
  iVar15 = (int)uVar12;
  if (bVar1 == 10) {
    pbVar7 = param_1 + (iVar15 - param_3);
    bVar1 = *pbVar7;
    if (bVar1 < 0xc0) {
      if ((byte)(bVar1 + 0x9f) < 0x1a) {
        *pbVar7 = bVar1 ^ 0x20;
      }
    }
    else if (bVar1 < 0xe0) {
      pbVar7[1] = pbVar7[1] ^ 0x20;
    }
    else {
      pbVar7[2] = pbVar7[2] ^ 5;
    }
  }
  else if (bVar1 == 0xb) {
    pbVar7 = param_1 + (iVar15 - param_3);
    for (; 0 < param_3; param_3 = param_3 - (int)lVar9) {
      bVar1 = *pbVar7;
      if (bVar1 < 0xc0) {
        if ((byte)(bVar1 + 0x9f) < 0x1a) {
          *pbVar7 = bVar1 ^ 0x20;
        }
        lVar9 = 1;
      }
      else if (bVar1 < 0xe0) {
        pbVar7[1] = pbVar7[1] ^ 0x20;
        lVar9 = 2;
      }
      else {
        pbVar7[2] = pbVar7[2] ^ 5;
        lVar9 = 3;
      }
      pbVar7 = pbVar7 + lVar9;
    }
  }
  else if (bVar1 == 0x15) {
    FUN_1e5dd164ea0(param_1 + (iVar15 - param_3),param_3,
                    (ushort)*(byte *)(*(longlong *)(param_4 + 0x28) + 1 + (longlong)(param_5 * 2)) *
                    0x100 + (ushort)*(byte *)(*(longlong *)(param_4 + 0x28) +
                                             (longlong)(param_5 * 2)));
  }
  else if (bVar1 == 0x16) {
    bVar1 = *(byte *)(*(longlong *)(param_4 + 0x28) + 1 + (longlong)(param_5 * 2));
    bVar2 = *(byte *)(*(longlong *)(param_4 + 0x28) + (longlong)(param_5 * 2));
    puVar13 = param_1 + (iVar15 - param_3);
    for (; 0 < param_3; param_3 = param_3 - iVar5) {
      iVar5 = FUN_1e5dd164ea0(puVar13,param_3,(ushort)bVar1 * 0x100 + (ushort)bVar2);
      puVar13 = puVar13 + iVar5;
    }
  }
  bVar1 = *pbVar11;
  uVar6 = (uint)bVar1;
  if (bVar1 != 0) {
    pbVar7 = param_1 + iVar15;
    uVar12 = (ulonglong)(iVar15 + (uint)bVar1);
    do {
      pbVar11 = pbVar11 + 1;
      *pbVar7 = *pbVar11;
      pbVar7 = pbVar7 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return uVar12;
}

