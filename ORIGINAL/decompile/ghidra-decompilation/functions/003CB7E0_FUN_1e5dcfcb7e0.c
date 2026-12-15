/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcb7e0
 * RVA: 0x3CB7E0
 * Ghidra symbol: FUN_1e5dcfcb7e0
 * Signature: undefined FUN_1e5dcfcb7e0(void)
 */

int FUN_1e5dcfcb7e0(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  ulonglong uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  
  iVar9 = 0;
  iVar5 = 0;
  iVar7 = 0;
  uVar1 = 0;
  if ((param_2 & 0xfffffffc) != 0) {
    uVar1 = ((param_2 & 0xfffffffc) - 1 >> 2) + 1;
    uVar4 = (ulonglong)uVar1;
    uVar1 = uVar1 * 4;
    pbVar6 = param_1;
    do {
      param_1 = pbVar6 + 4;
      iVar7 = iVar7 + CONCAT31(CONCAT21(CONCAT11(*pbVar6,pbVar6[1]),pbVar6[2]),pbVar6[3]);
      uVar4 = uVar4 - 1;
      pbVar6 = param_1;
    } while (uVar4 != 0);
  }
  bVar8 = 0x18;
  if (param_2 <= uVar1) {
    return iVar7;
  }
  if (1 < param_2 - uVar1) {
    uVar2 = ((param_2 - uVar1) - 2 >> 1) + 1;
    uVar4 = (ulonglong)uVar2;
    do {
      bVar3 = bVar8 - 8;
      iVar9 = iVar9 + ((uint)*param_1 << (bVar8 & 0x1f));
      bVar8 = bVar8 - 0x10;
      pbVar6 = param_1 + 1;
      param_1 = param_1 + 2;
      iVar5 = iVar5 + ((uint)*pbVar6 << (bVar3 & 0x1f));
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
    if (param_2 <= uVar1 + uVar2 * 2) goto LAB_1e5dcfcb8b7;
  }
  iVar7 = iVar7 + ((uint)*param_1 << (bVar8 & 0x1f));
LAB_1e5dcfcb8b7:
  return iVar5 + iVar9 + iVar7;
}

