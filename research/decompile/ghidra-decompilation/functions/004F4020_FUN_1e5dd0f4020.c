/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f4020
 * RVA: 0x4F4020
 * Ghidra symbol: FUN_1e5dd0f4020
 * Signature: undefined FUN_1e5dd0f4020(void)
 */

void FUN_1e5dd0f4020(longlong param_1)

{
  byte bVar1;
  ushort uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  uVar3 = *(ulonglong *)(param_1 + 0x138);
  if (1 < uVar3) {
    uVar5 = *(ulonglong *)(param_1 + 0x10);
    if (uVar5 < 0x21) {
      *(ulonglong *)(param_1 + 8) =
           *(ulonglong *)(param_1 + 8) |
           (ulonglong)**(uint **)(param_1 + 0x18) << ((byte)uVar5 & 0x3f);
      uVar5 = uVar5 + 0x20;
      *(uint **)(param_1 + 0x18) = *(uint **)(param_1 + 0x18) + 1;
      *(ulonglong *)(param_1 + 0x10) = uVar5;
    }
    uVar8 = *(ulonglong *)(param_1 + 8);
    pbVar6 = (byte *)(*(longlong *)(param_1 + 0x100) + (uVar8 & 0xff) * 4);
    bVar1 = *pbVar6;
    if (8 < bVar1) {
      uVar8 = uVar8 >> 8;
      *(ulonglong *)(param_1 + 8) = uVar8;
      uVar5 = uVar5 - 8;
      *(ulonglong *)(param_1 + 0x10) = uVar5;
      pbVar6 = pbVar6 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar1 - 8) * 8) & uVar8) +
                        (ulonglong)*(ushort *)(pbVar6 + 2)) * 4;
      bVar1 = *pbVar6;
    }
    uVar5 = uVar5 - bVar1;
    uVar8 = uVar8 >> (bVar1 & 0x3f);
    *(ulonglong *)(param_1 + 0x10) = uVar5;
    *(ulonglong *)(param_1 + 8) = uVar8;
    uVar7 = (ulonglong)*(ushort *)(pbVar6 + 2);
    if (uVar5 < 0x21) {
      uVar8 = (ulonglong)**(uint **)(param_1 + 0x18) << ((byte)uVar5 & 0x3f) | uVar8;
      *(ulonglong *)(param_1 + 8) = uVar8;
      uVar5 = uVar5 + 0x20;
      *(uint **)(param_1 + 0x18) = *(uint **)(param_1 + 0x18) + 1;
      *(ulonglong *)(param_1 + 0x10) = uVar5;
    }
    pbVar6 = (byte *)(*(longlong *)(param_1 + 0x108) + (uVar8 & 0xff) * 4);
    bVar1 = *pbVar6;
    if (8 < bVar1) {
      uVar8 = uVar8 >> 8;
      *(ulonglong *)(param_1 + 8) = uVar8;
      uVar5 = uVar5 - 8;
      *(ulonglong *)(param_1 + 0x10) = uVar5;
      pbVar6 = pbVar6 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar1 - 8) * 8) & uVar8) +
                        (ulonglong)*(ushort *)(pbVar6 + 2)) * 4;
      bVar1 = *pbVar6;
    }
    uVar5 = uVar5 - bVar1;
    uVar8 = uVar8 >> (bVar1 & 0x3f);
    *(ulonglong *)(param_1 + 0x10) = uVar5;
    *(ulonglong *)(param_1 + 8) = uVar8;
    uVar2 = *(ushort *)(pbVar6 + 2);
    bVar1 = (&DAT_1e5dd224ae2)[(ulonglong)uVar2 * 4];
    if (uVar5 < 0x21) {
      uVar8 = (ulonglong)**(uint **)(param_1 + 0x18) << ((byte)uVar5 & 0x3f) | uVar8;
      *(ulonglong *)(param_1 + 8) = uVar8;
      uVar5 = uVar5 + 0x20;
      *(uint **)(param_1 + 0x18) = *(uint **)(param_1 + 0x18) + 1;
      *(ulonglong *)(param_1 + 0x10) = uVar5;
    }
    uVar4 = *(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)bVar1 * 8);
    *(ulonglong *)(param_1 + 0x10) = uVar5 - bVar1;
    *(ulonglong *)(param_1 + 8) = uVar8 >> (bVar1 & 0x3f);
    *(ulonglong *)(param_1 + 0x118) =
         (ulonglong)*(ushort *)(&DAT_1e5dd224ae0 + (ulonglong)uVar2 * 4) + (uVar8 & uVar4);
    if (uVar7 == 1) {
      uVar7 = *(longlong *)(param_1 + 0x158) + 1;
    }
    else if (uVar7 == 0) {
      uVar7 = *(ulonglong *)(param_1 + 0x150);
    }
    else {
      uVar7 = uVar7 - 2;
    }
    if (uVar3 <= uVar7) {
      uVar7 = uVar7 - uVar3;
    }
    *(undefined8 *)(param_1 + 0x150) = *(undefined8 *)(param_1 + 0x158);
    *(ulonglong *)(param_1 + 0x158) = uVar7;
    pbVar6 = (byte *)(uVar7 * 0x40 + *(longlong *)(param_1 + 0x310));
    *(byte **)(param_1 + 0xa8) = pbVar6;
    *(uint *)(param_1 + 0x110) =
         *(uint *)(param_1 + 0x330 + (uVar7 >> 5) * 4) >> ((byte)uVar7 & 0x1f) & 1;
    *(undefined8 *)(param_1 + 0x1a0) =
         *(undefined8 *)(*(longlong *)(param_1 + 0xb8) + (ulonglong)*pbVar6 * 8);
    *(undefined **)(param_1 + 0xa0) =
         &DAT_1e5dd224b50 +
         (ulonglong)(*(byte *)(*(longlong *)(param_1 + 0x318) + uVar7) & 3) * 0x200;
  }
  return;
}

