/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f3750
 * RVA: 0x4F3750
 * Ghidra symbol: FUN_1e5dd0f3750
 * Signature: undefined FUN_1e5dd0f3750(void)
 */

void FUN_1e5dd0f3750(longlong param_1)

{
  longlong lVar1;
  byte bVar2;
  ushort uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  uVar4 = *(ulonglong *)(param_1 + 0x140);
  if (1 < uVar4) {
    uVar6 = *(ulonglong *)(param_1 + 0x10);
    if (uVar6 < 0x21) {
      *(ulonglong *)(param_1 + 8) =
           *(ulonglong *)(param_1 + 8) |
           (ulonglong)**(uint **)(param_1 + 0x18) << ((byte)uVar6 & 0x3f);
      uVar6 = uVar6 + 0x20;
      *(uint **)(param_1 + 0x18) = *(uint **)(param_1 + 0x18) + 1;
      *(ulonglong *)(param_1 + 0x10) = uVar6;
    }
    uVar9 = *(ulonglong *)(param_1 + 8);
    lVar1 = *(longlong *)(param_1 + 0x100) + (uVar9 & 0xff) * 4;
    pbVar7 = (byte *)(lVar1 + 0x9e0);
    bVar2 = *pbVar7;
    if (8 < bVar2) {
      uVar9 = uVar9 >> 8;
      *(ulonglong *)(param_1 + 8) = uVar9;
      uVar6 = uVar6 - 8;
      *(ulonglong *)(param_1 + 0x10) = uVar6;
      pbVar7 = pbVar7 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar2 - 8) * 8) & uVar9) +
                        (ulonglong)*(ushort *)(lVar1 + 0x9e2)) * 4;
      bVar2 = *pbVar7;
    }
    uVar6 = uVar6 - bVar2;
    uVar9 = uVar9 >> (bVar2 & 0x3f);
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(ulonglong *)(param_1 + 8) = uVar9;
    uVar8 = (ulonglong)*(ushort *)(pbVar7 + 2);
    if (uVar6 < 0x21) {
      uVar9 = (ulonglong)**(uint **)(param_1 + 0x18) << ((byte)uVar6 & 0x3f) | uVar9;
      *(ulonglong *)(param_1 + 8) = uVar9;
      uVar6 = uVar6 + 0x20;
      *(uint **)(param_1 + 0x18) = *(uint **)(param_1 + 0x18) + 1;
      *(ulonglong *)(param_1 + 0x10) = uVar6;
    }
    lVar1 = *(longlong *)(param_1 + 0x108) + (uVar9 & 0xff) * 4;
    pbVar7 = (byte *)(lVar1 + 0x630);
    bVar2 = *pbVar7;
    if (8 < bVar2) {
      uVar9 = uVar9 >> 8;
      *(ulonglong *)(param_1 + 8) = uVar9;
      uVar6 = uVar6 - 8;
      *(ulonglong *)(param_1 + 0x10) = uVar6;
      pbVar7 = pbVar7 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar2 - 8) * 8) & uVar9) +
                        (ulonglong)*(ushort *)(lVar1 + 0x632)) * 4;
      bVar2 = *pbVar7;
    }
    uVar6 = uVar6 - bVar2;
    uVar9 = uVar9 >> (bVar2 & 0x3f);
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(ulonglong *)(param_1 + 8) = uVar9;
    uVar3 = *(ushort *)(pbVar7 + 2);
    bVar2 = (&DAT_1e5dd224ae2)[(ulonglong)uVar3 * 4];
    if (uVar6 < 0x21) {
      uVar9 = (ulonglong)**(uint **)(param_1 + 0x18) << ((byte)uVar6 & 0x3f) | uVar9;
      *(ulonglong *)(param_1 + 8) = uVar9;
      uVar6 = uVar6 + 0x20;
      *(uint **)(param_1 + 0x18) = *(uint **)(param_1 + 0x18) + 1;
      *(ulonglong *)(param_1 + 0x10) = uVar6;
    }
    uVar5 = *(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)bVar2 * 8);
    *(ulonglong *)(param_1 + 0x10) = uVar6 - bVar2;
    *(ulonglong *)(param_1 + 8) = uVar9 >> (bVar2 & 0x3f);
    *(ulonglong *)(param_1 + 0x120) =
         (ulonglong)*(ushort *)(&DAT_1e5dd224ae0 + (ulonglong)uVar3 * 4) + (uVar9 & uVar5);
    if (uVar8 == 1) {
      uVar8 = *(longlong *)(param_1 + 0x168) + 1;
    }
    else if (uVar8 == 0) {
      uVar8 = *(ulonglong *)(param_1 + 0x160);
    }
    else {
      uVar8 = uVar8 - 2;
    }
    if (uVar4 <= uVar8) {
      uVar8 = uVar8 - uVar4;
    }
    *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x168);
    *(ulonglong *)(param_1 + 0x168) = uVar8;
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(*(longlong *)(param_1 + 0xd0) + uVar8 * 8);
  }
  return;
}

