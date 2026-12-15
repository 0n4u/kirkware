/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd053e90
 * RVA: 0x453E90
 * Ghidra symbol: FUN_1e5dd053e90
 * Signature: undefined FUN_1e5dd053e90(void)
 */

void FUN_1e5dd053e90(longlong param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  
  bVar1 = *param_3;
  uVar10 = (uint)*param_2 + (uint)bVar1;
  pbVar8 = param_2 + *(longlong *)(param_1 + 8);
  *param_2 = (byte)uVar10;
  while (param_2 = param_2 + 1, param_2 < pbVar8) {
    uVar9 = (uint)bVar1;
    param_3 = param_3 + 1;
    bVar1 = *param_3;
    uVar7 = (uint)bVar1;
    iVar5 = uVar7 - uVar9;
    iVar4 = (uVar10 & 0xff) - uVar9;
    iVar2 = -iVar5;
    if (-iVar5 < 0) {
      iVar2 = iVar5;
    }
    iVar3 = -iVar4;
    if (-iVar4 < 0) {
      iVar3 = iVar4;
    }
    iVar6 = -(iVar4 + iVar5);
    if (iVar6 < 0) {
      iVar6 = iVar4 + iVar5;
    }
    if (iVar2 <= iVar3) {
      uVar7 = uVar10 & 0xff;
      iVar3 = iVar2;
    }
    if (iVar3 <= iVar6) {
      uVar9 = uVar7;
    }
    uVar10 = uVar9 + *param_2;
    *param_2 = (byte)uVar10;
  }
  return;
}

