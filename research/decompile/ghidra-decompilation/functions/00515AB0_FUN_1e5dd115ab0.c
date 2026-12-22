/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115ab0
 * RVA: 0x515AB0
 * Ghidra symbol: FUN_1e5dd115ab0
 * Signature: undefined FUN_1e5dd115ab0(void)
 */

void FUN_1e5dd115ab0(uint param_1,uint *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  uint *puVar2;
  byte *pbVar3;
  longlong lVar4;
  ulonglong uVar5;
  byte bVar6;
  uint uVar7;
  
  uVar5 = 0;
  if (3 < param_3) {
    puVar2 = param_2;
    do {
      *puVar2 = *puVar2 & ~param_1;
      puVar2 = puVar2 + 1;
      uVar5 = uVar5 + 4;
    } while ((ulonglong)((4 - (longlong)param_2) + (longlong)puVar2) <= param_3);
  }
  uVar1 = param_3 - uVar5;
  if (uVar5 < param_3) {
    bVar6 = (byte)~param_1;
    if (0x3f < uVar1) {
      uVar7 = CONCAT22(CONCAT11(bVar6,bVar6),CONCAT11(bVar6,bVar6));
      puVar2 = (uint *)((longlong)param_2 + uVar5 + 0x20);
      do {
        uVar5 = uVar5 + 0x40;
        puVar2[-8] = puVar2[-8] & uVar7;
        puVar2[-7] = puVar2[-7] & uVar7;
        puVar2[-6] = puVar2[-6] & uVar7;
        puVar2[-5] = puVar2[-5] & uVar7;
        puVar2[-4] = puVar2[-4] & uVar7;
        puVar2[-3] = puVar2[-3] & uVar7;
        puVar2[-2] = puVar2[-2] & uVar7;
        puVar2[-1] = puVar2[-1] & uVar7;
        *puVar2 = uVar7 & *puVar2;
        puVar2[1] = uVar7 & puVar2[1];
        puVar2[2] = uVar7 & puVar2[2];
        puVar2[3] = uVar7 & puVar2[3];
        puVar2[4] = puVar2[4] & uVar7;
        puVar2[5] = puVar2[5] & uVar7;
        puVar2[6] = puVar2[6] & uVar7;
        puVar2[7] = puVar2[7] & uVar7;
        puVar2 = puVar2 + 0x10;
      } while (uVar5 < param_3 - ((uint)uVar1 & 0x3f));
      if (param_3 <= uVar5) {
        return;
      }
    }
    pbVar3 = (byte *)(uVar5 + (longlong)param_2);
    lVar4 = param_3 - uVar5;
    do {
      *pbVar3 = *pbVar3 & bVar6;
      pbVar3 = pbVar3 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}

