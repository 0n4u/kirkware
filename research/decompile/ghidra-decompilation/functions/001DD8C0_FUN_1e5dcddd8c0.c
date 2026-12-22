/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddd8c0
 * RVA: 0x1DD8C0
 * Ghidra symbol: FUN_1e5dcddd8c0
 * Signature: undefined FUN_1e5dcddd8c0(void)
 */

void FUN_1e5dcddd8c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  
  lVar2 = DAT_1e5dd3ea8c8;
  piVar6 = (int *)(DAT_1e5dd3ea8c8 + 0x5f28);
  iVar4 = *(int *)(DAT_1e5dd3ea8c8 + 0x5f2c);
  if (*piVar6 == iVar4) {
    iVar7 = *piVar6 + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    FUN_1e5dcddf9b0(piVar6,iVar7);
  }
  lVar5 = (longlong)*piVar6;
  uVar3 = param_1[1];
  lVar2 = *(longlong *)(lVar2 + 0x5f30);
  puVar1 = (undefined8 *)(lVar2 + lVar5 * 0x48);
  *puVar1 = *param_1;
  puVar1[1] = uVar3;
  uVar3 = param_1[3];
  puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar5 * 0x48);
  *puVar1 = param_1[2];
  puVar1[1] = uVar3;
  uVar3 = param_1[5];
  puVar1 = (undefined8 *)(lVar2 + 0x20 + lVar5 * 0x48);
  *puVar1 = param_1[4];
  puVar1[1] = uVar3;
  uVar3 = param_1[7];
  puVar1 = (undefined8 *)(lVar2 + 0x30 + lVar5 * 0x48);
  *puVar1 = param_1[6];
  puVar1[1] = uVar3;
  *(undefined8 *)(lVar2 + 0x40 + lVar5 * 0x48) = param_1[8];
  *piVar6 = *piVar6 + 1;
  return;
}

