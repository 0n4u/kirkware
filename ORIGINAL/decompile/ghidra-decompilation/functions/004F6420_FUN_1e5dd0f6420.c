/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f6420
 * RVA: 0x4F6420
 * Ghidra symbol: FUN_1e5dd0f6420
 * Signature: undefined FUN_1e5dd0f6420(void)
 */

undefined8 FUN_1e5dd0f6420(longlong param_1)

{
  ushort uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  byte bVar7;
  byte bVar8;
  ulonglong uVar9;
  byte *pbVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong local_res8;
  ulonglong local_res10;
  
  lVar13 = *(longlong *)(param_1 + 0x100) + 0x13c0;
  uVar2 = *(ulonglong *)(param_1 + 0x148);
  lVar15 = *(longlong *)(param_1 + 0x108) + 0xc60;
  if (uVar2 < 2) {
LAB_1e5dd0f6727:
    uVar6 = 0;
  }
  else {
    uVar3 = *(ulonglong *)(param_1 + 0x10);
    local_res10 = *(ulonglong *)(param_1 + 8);
    pbVar10 = *(byte **)(param_1 + 0x18);
    lVar16 = (longlong)*(byte **)(param_1 + 0x28) - (longlong)pbVar10;
    uVar12 = uVar3;
    uVar11 = local_res10;
    pbVar5 = pbVar10;
    while (uVar12 < 0xf) {
      if (pbVar5 == *(byte **)(param_1 + 0x28)) {
        iVar4 = FUN_1e5dd0f6b60(lVar13,param_1 + 8,&local_res8);
        uVar12 = local_res8;
        if (iVar4 == 0) goto LAB_1e5dd0f6727;
        goto LAB_1e5dd0f653e;
      }
      bVar7 = (byte)uVar12;
      uVar12 = uVar12 + 8;
      uVar11 = (ulonglong)*pbVar5 << (bVar7 & 0x3f) | uVar11;
      *(ulonglong *)(param_1 + 0x10) = uVar12;
      pbVar5 = pbVar5 + 1;
      *(ulonglong *)(param_1 + 8) = uVar11;
      *(byte **)(param_1 + 0x18) = pbVar5;
    }
    uVar9 = uVar11 & 0x7fff;
    pbVar5 = (byte *)(lVar13 + (uVar11 & 0xff) * 4);
    bVar7 = *(byte *)(lVar13 + (uVar11 & 0xff) * 4);
    if (8 < bVar7) {
      uVar11 = uVar11 >> 8;
      *(ulonglong *)(param_1 + 8) = uVar11;
      uVar12 = uVar12 - 8;
      *(ulonglong *)(param_1 + 0x10) = uVar12;
      pbVar5 = pbVar5 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar7 - 8) * 8) & uVar9 >> 8
                         ) + (ulonglong)*(ushort *)(pbVar5 + 2)) * 4;
      bVar7 = *pbVar5;
    }
    *(ulonglong *)(param_1 + 8) = uVar11 >> (bVar7 & 0x3f);
    *(ulonglong *)(param_1 + 0x10) = uVar12 - bVar7;
    uVar12 = (ulonglong)*(ushort *)(pbVar5 + 2);
LAB_1e5dd0f653e:
    if (*(int *)(param_1 + 0x2fc) == 0) {
      uVar11 = *(ulonglong *)(param_1 + 0x10);
      if (uVar11 < 0xf) {
        do {
          pbVar5 = *(byte **)(param_1 + 0x18);
          if (pbVar5 == *(byte **)(param_1 + 0x28)) {
            iVar4 = FUN_1e5dd0f6b60(lVar15,param_1 + 8,&local_res8);
            if (iVar4 == 0) goto LAB_1e5dd0f66e7;
            goto LAB_1e5dd0f6653;
          }
          bVar7 = (byte)uVar11;
          uVar11 = uVar11 + 8;
          *(ulonglong *)(param_1 + 8) =
               *(ulonglong *)(param_1 + 8) | (ulonglong)*pbVar5 << (bVar7 & 0x3f);
          *(byte **)(param_1 + 0x18) = pbVar5 + 1;
          *(ulonglong *)(param_1 + 0x10) = uVar11;
        } while (uVar11 < 0xf);
      }
      uVar9 = *(ulonglong *)(param_1 + 8);
      uVar14 = uVar9 & 0x7fff;
      pbVar5 = (byte *)(lVar15 + (uVar9 & 0xff) * 4);
      bVar7 = *(byte *)(lVar15 + (uVar9 & 0xff) * 4);
      if (8 < bVar7) {
        uVar9 = uVar9 >> 8;
        *(ulonglong *)(param_1 + 8) = uVar9;
        uVar11 = uVar11 - 8;
        *(ulonglong *)(param_1 + 0x10) = uVar11;
        pbVar5 = pbVar5 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar7 - 8) * 8) &
                           uVar14 >> 8) + (ulonglong)*(ushort *)(pbVar5 + 2)) * 4;
        bVar7 = *pbVar5;
      }
      *(ulonglong *)(param_1 + 8) = uVar9 >> (bVar7 & 0x3f);
      *(ulonglong *)(param_1 + 0x10) = uVar11 - bVar7;
      local_res8 = (ulonglong)*(ushort *)(pbVar5 + 2);
    }
    else {
      local_res8 = *(ulonglong *)(param_1 + 0x130);
    }
LAB_1e5dd0f6653:
    bVar7 = (&DAT_1e5dd224ae2)[local_res8 * 4];
    uVar9 = (ulonglong)bVar7;
    uVar11 = *(ulonglong *)(param_1 + 0x10);
    uVar1 = *(ushort *)(&DAT_1e5dd224ae0 + local_res8 * 4);
    if (uVar11 < uVar9) {
      do {
        pbVar5 = *(byte **)(param_1 + 0x18);
        if (pbVar5 == *(byte **)(param_1 + 0x28)) {
          *(ulonglong *)(param_1 + 0x130) = local_res8;
LAB_1e5dd0f66e7:
          *(undefined4 *)(param_1 + 0x2fc) = 0;
          *(ulonglong *)(param_1 + 8) = local_res10;
          *(ulonglong *)(param_1 + 0x10) = uVar3;
          *(byte **)(param_1 + 0x18) = pbVar10;
          if (lVar16 == 0) {
            *(byte **)(param_1 + 0x28) = pbVar10;
          }
          else {
            *(byte **)(param_1 + 0x28) = pbVar10 + lVar16;
            if (0x1c < lVar16 + 1U) {
              pbVar10 = pbVar10 + lVar16 + -0x1b;
            }
          }
          *(byte **)(param_1 + 0x20) = pbVar10;
          goto LAB_1e5dd0f6727;
        }
        bVar8 = (byte)uVar11;
        uVar11 = uVar11 + 8;
        *(ulonglong *)(param_1 + 8) =
             *(ulonglong *)(param_1 + 8) | (ulonglong)*pbVar5 << (bVar8 & 0x3f);
        *(byte **)(param_1 + 0x18) = pbVar5 + 1;
        *(ulonglong *)(param_1 + 0x10) = uVar11;
      } while (uVar11 < uVar9);
    }
    uVar3 = *(ulonglong *)(param_1 + 8);
    uVar14 = *(ulonglong *)(&DAT_1e5dd201f50 + uVar9 * 8);
    *(ulonglong *)(param_1 + 0x10) = uVar11 - uVar9;
    *(ulonglong *)(param_1 + 8) = uVar3 >> (bVar7 & 0x3f);
    *(ulonglong *)(param_1 + 0x128) = (uVar14 & uVar3) + (ulonglong)uVar1;
    *(undefined4 *)(param_1 + 0x2fc) = 0;
    if (uVar12 == 1) {
      uVar12 = *(longlong *)(param_1 + 0x178) + 1;
    }
    else if (uVar12 == 0) {
      uVar12 = *(ulonglong *)(param_1 + 0x170);
    }
    else {
      uVar12 = uVar12 - 2;
    }
    if (uVar2 <= uVar12) {
      uVar12 = uVar12 - uVar2;
    }
    *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_1 + 0x178);
    *(ulonglong *)(param_1 + 0x178) = uVar12;
    lVar13 = *(longlong *)(param_1 + 0x198) + uVar12 * 4;
    *(longlong *)(param_1 + 0xb0) = lVar13;
    uVar6 = 1;
    *(undefined1 *)(param_1 + 0x2cc) = *(undefined1 *)(*(int *)(param_1 + 0x114) + lVar13);
  }
  return uVar6;
}

