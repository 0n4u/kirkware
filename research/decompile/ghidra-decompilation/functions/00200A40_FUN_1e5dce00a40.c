/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce00a40
 * RVA: 0x200A40
 * Ghidra symbol: FUN_1e5dce00a40
 * Signature: undefined FUN_1e5dce00a40(void)
 */

void FUN_1e5dce00a40(uint *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  ulonglong uVar9;
  
  uVar3 = param_1[1];
  if ((int)uVar3 < (int)param_2) {
    if (uVar3 == 0) {
      uVar3 = 8;
    }
    else {
      uVar3 = (int)uVar3 / 2 + uVar3;
    }
    uVar8 = param_2;
    if ((int)param_2 < (int)uVar3) {
      uVar8 = uVar3;
    }
    FUN_1e5dcddfd30(param_1,uVar8);
  }
  uVar3 = *param_1;
  uVar9 = (ulonglong)(int)uVar3;
  if ((int)uVar3 < (int)param_2) {
    uVar8 = uVar3;
    if (3 < param_2 - uVar3) {
      uVar2 = *param_3;
      puVar7 = (uint *)(*(longlong *)(param_1 + 2) + uVar9 * 4);
      puVar1 = (uint *)(*(longlong *)(param_1 + 2) + (longlong)(int)(param_2 - 1) * 4);
      if (((param_1 + 2 < puVar7) || (puVar1 < param_1 + 2)) &&
         ((param_3 < puVar7 || (puVar1 < param_3)))) {
        uVar6 = param_2 - uVar3 & 0x80000003;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
        }
        do {
          uVar8 = (int)uVar9 + 4;
          uVar9 = (ulonglong)uVar8;
        } while ((int)uVar8 < (int)(param_2 - uVar6));
        iVar4 = ((param_2 - uVar6) - uVar3) + 3;
        for (lVar5 = ((longlong)((int)(iVar4 + (iVar4 >> 0x1f & 3U)) >> 2) & 0xfffffffffffffffU) <<
                     2; lVar5 != 0; lVar5 = lVar5 + -1) {
          *puVar7 = uVar2;
          puVar7 = puVar7 + 1;
        }
      }
    }
    for (lVar5 = (longlong)(int)uVar8; lVar5 < (int)param_2; lVar5 = lVar5 + 1) {
      *(uint *)(*(longlong *)(param_1 + 2) + lVar5 * 4) = *param_3;
    }
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}

