/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f67a0
 * RVA: 0x4F67A0
 * Ghidra symbol: FUN_1e5dd0f67a0
 * Signature: undefined FUN_1e5dd0f67a0(void)
 */

undefined8 FUN_1e5dd0f67a0(longlong param_1)

{
  ushort uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  byte *pbVar7;
  undefined8 uVar8;
  byte bVar9;
  byte bVar10;
  ulonglong uVar11;
  byte *pbVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong local_res8;
  ulonglong local_res10;
  ulonglong local_res18;
  
  uVar2 = *(ulonglong *)(param_1 + 0x138);
  lVar3 = *(longlong *)(param_1 + 0x100);
  lVar4 = *(longlong *)(param_1 + 0x108);
  if (uVar2 < 2) {
LAB_1e5dd0f6a9a:
    uVar8 = 0;
  }
  else {
    local_res10 = *(ulonglong *)(param_1 + 8);
    local_res18 = *(ulonglong *)(param_1 + 0x10);
    pbVar12 = *(byte **)(param_1 + 0x18);
    lVar16 = (longlong)*(byte **)(param_1 + 0x28) - (longlong)pbVar12;
    uVar11 = local_res10;
    uVar13 = local_res18;
    pbVar7 = pbVar12;
    while (uVar13 < 0xf) {
      if (pbVar7 == *(byte **)(param_1 + 0x28)) {
        iVar6 = FUN_1e5dd0f6b60(lVar3,param_1 + 8,&local_res8);
        uVar11 = local_res8;
        if (iVar6 == 0) goto LAB_1e5dd0f6a9a;
        goto LAB_1e5dd0f68a7;
      }
      bVar9 = (byte)uVar13;
      uVar13 = uVar13 + 8;
      uVar11 = (ulonglong)*pbVar7 << (bVar9 & 0x3f) | uVar11;
      *(ulonglong *)(param_1 + 0x10) = uVar13;
      pbVar7 = pbVar7 + 1;
      *(ulonglong *)(param_1 + 8) = uVar11;
      *(byte **)(param_1 + 0x18) = pbVar7;
    }
    uVar14 = uVar11 & 0x7fff;
    pbVar7 = (byte *)(lVar3 + (uVar11 & 0xff) * 4);
    bVar9 = *(byte *)(lVar3 + (uVar11 & 0xff) * 4);
    if (8 < bVar9) {
      uVar11 = uVar11 >> 8;
      *(ulonglong *)(param_1 + 8) = uVar11;
      uVar13 = uVar13 - 8;
      *(ulonglong *)(param_1 + 0x10) = uVar13;
      pbVar7 = pbVar7 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar9 - 8) * 8) &
                         uVar14 >> 8) + (ulonglong)*(ushort *)(pbVar7 + 2)) * 4;
      bVar9 = *pbVar7;
    }
    *(ulonglong *)(param_1 + 8) = uVar11 >> (bVar9 & 0x3f);
    *(ulonglong *)(param_1 + 0x10) = uVar13 - bVar9;
    uVar11 = (ulonglong)*(ushort *)(pbVar7 + 2);
LAB_1e5dd0f68a7:
    if (*(int *)(param_1 + 0x2fc) == 0) {
      uVar13 = *(ulonglong *)(param_1 + 0x10);
      if (uVar13 < 0xf) {
        do {
          pbVar7 = *(byte **)(param_1 + 0x18);
          if (pbVar7 == *(byte **)(param_1 + 0x28)) {
            iVar6 = FUN_1e5dd0f6b60(lVar4,param_1 + 8,&local_res8);
            if (iVar6 == 0) goto LAB_1e5dd0f6a55;
            goto LAB_1e5dd0f69b4;
          }
          bVar9 = (byte)uVar13;
          uVar13 = uVar13 + 8;
          *(ulonglong *)(param_1 + 8) =
               *(ulonglong *)(param_1 + 8) | (ulonglong)*pbVar7 << (bVar9 & 0x3f);
          *(byte **)(param_1 + 0x18) = pbVar7 + 1;
          *(ulonglong *)(param_1 + 0x10) = uVar13;
        } while (uVar13 < 0xf);
      }
      uVar14 = *(ulonglong *)(param_1 + 8);
      uVar15 = uVar14 & 0x7fff;
      pbVar7 = (byte *)((uVar14 & 0xff) * 4 + lVar4);
      bVar9 = *pbVar7;
      if (8 < bVar9) {
        uVar14 = uVar14 >> 8;
        *(ulonglong *)(param_1 + 8) = uVar14;
        uVar13 = uVar13 - 8;
        *(ulonglong *)(param_1 + 0x10) = uVar13;
        pbVar7 = pbVar7 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar9 - 8) * 8) &
                           uVar15 >> 8) + (ulonglong)*(ushort *)(pbVar7 + 2)) * 4;
        bVar9 = *pbVar7;
      }
      *(ulonglong *)(param_1 + 8) = uVar14 >> (bVar9 & 0x3f);
      *(ulonglong *)(param_1 + 0x10) = uVar13 - bVar9;
      local_res8 = (ulonglong)*(ushort *)(pbVar7 + 2);
    }
    else {
      local_res8 = *(ulonglong *)(param_1 + 0x130);
    }
LAB_1e5dd0f69b4:
    uVar13 = *(ulonglong *)(param_1 + 0x10);
    bVar9 = (&DAT_1e5dd224ae2)[local_res8 * 4];
    uVar14 = (ulonglong)bVar9;
    uVar1 = *(ushort *)(&DAT_1e5dd224ae0 + local_res8 * 4);
    if (uVar13 < uVar14) {
      do {
        pbVar7 = *(byte **)(param_1 + 0x18);
        if (pbVar7 == *(byte **)(param_1 + 0x28)) {
          *(ulonglong *)(param_1 + 0x130) = local_res8;
LAB_1e5dd0f6a55:
          *(undefined4 *)(param_1 + 0x2fc) = 0;
          *(ulonglong *)(param_1 + 8) = local_res10;
          *(ulonglong *)(param_1 + 0x10) = local_res18;
          *(byte **)(param_1 + 0x18) = pbVar12;
          if (lVar16 == 0) {
            *(byte **)(param_1 + 0x28) = pbVar12;
          }
          else {
            *(byte **)(param_1 + 0x28) = pbVar12 + lVar16;
            if (0x1c < lVar16 + 1U) {
              pbVar12 = pbVar12 + lVar16 + -0x1b;
            }
          }
          *(byte **)(param_1 + 0x20) = pbVar12;
          goto LAB_1e5dd0f6a9a;
        }
        bVar10 = (byte)uVar13;
        uVar13 = uVar13 + 8;
        *(ulonglong *)(param_1 + 8) =
             *(ulonglong *)(param_1 + 8) | (ulonglong)*pbVar7 << (bVar10 & 0x3f);
        *(byte **)(param_1 + 0x18) = pbVar7 + 1;
        *(ulonglong *)(param_1 + 0x10) = uVar13;
      } while (uVar13 < uVar14);
    }
    uVar15 = *(ulonglong *)(param_1 + 8);
    uVar5 = *(ulonglong *)(&DAT_1e5dd201f50 + uVar14 * 8);
    *(ulonglong *)(param_1 + 0x10) = uVar13 - uVar14;
    *(ulonglong *)(param_1 + 8) = uVar15 >> (bVar9 & 0x3f);
    *(ulonglong *)(param_1 + 0x118) = (uVar5 & uVar15) + (ulonglong)uVar1;
    *(undefined4 *)(param_1 + 0x2fc) = 0;
    if (uVar11 == 1) {
      uVar11 = *(longlong *)(param_1 + 0x158) + 1;
    }
    else if (uVar11 == 0) {
      uVar11 = *(ulonglong *)(param_1 + 0x150);
    }
    else {
      uVar11 = uVar11 - 2;
    }
    if (uVar2 <= uVar11) {
      uVar11 = uVar11 - uVar2;
    }
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x158);
    *(ulonglong *)(param_1 + 0x158) = uVar11;
    pbVar12 = (byte *)(uVar11 * 0x40 + *(longlong *)(param_1 + 0x310));
    *(byte **)(param_1 + 0xa8) = pbVar12;
    *(uint *)(param_1 + 0x110) =
         *(uint *)(param_1 + 0x330 + (uVar11 >> 5) * 4) >> ((byte)uVar11 & 0x1f) & 1;
    *(undefined8 *)(param_1 + 0x1a0) =
         *(undefined8 *)(*(longlong *)(param_1 + 0xb8) + (ulonglong)*pbVar12 * 8);
    uVar8 = 1;
    *(undefined **)(param_1 + 0xa0) =
         &DAT_1e5dd224b50 +
         (ulonglong)(*(byte *)(*(longlong *)(param_1 + 0x318) + uVar11) & 3) * 0x200;
  }
  return uVar8;
}

