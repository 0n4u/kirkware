/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbf1e0
 * RVA: 0x3BF1E0
 * Ghidra symbol: FUN_1e5dcfbf1e0
 * Signature: undefined FUN_1e5dcfbf1e0(void)
 */

int FUN_1e5dcfbf1e0(longlong param_1,uint *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = *(uint *)(param_1 + 0x18);
  iVar5 = 0;
  uVar3 = uVar8 >> 1;
  uVar7 = *param_2 + 1;
  uVar6 = 0;
  if (uVar8 != 0) {
    do {
      uVar4 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 8);
      lVar1 = *(longlong *)(param_1 + 0x20) + (ulonglong)uVar3 * 8;
      if (uVar4 == uVar7) {
        iVar5 = *(int *)(lVar1 + 4);
        *param_2 = uVar7;
        return iVar5;
      }
      uVar4 = uVar4 & 0x7fffffff;
      uVar2 = uVar3;
      if (uVar4 == uVar7) {
        iVar5 = *(int *)(lVar1 + 4);
      }
      else if (uVar4 < uVar7) {
        uVar6 = (ulonglong)(uVar3 + 1);
        uVar2 = uVar8;
      }
      uVar8 = uVar2;
      uVar3 = uVar3 + (uVar7 - uVar4);
      uVar4 = (uint)uVar6;
      if ((uVar8 <= uVar3) || (uVar3 < uVar4)) {
        uVar3 = (uVar8 - uVar4 >> 1) + uVar4;
      }
    } while (uVar4 < uVar8);
    if (iVar5 != 0) {
      *param_2 = uVar7;
      return iVar5;
    }
  }
  iVar5 = 0;
  if ((uint)uVar6 < *(uint *)(param_1 + 0x18)) {
    iVar5 = *(int *)(*(longlong *)(param_1 + 0x20) + 4 + uVar6 * 8);
    *param_2 = *(uint *)(*(longlong *)(param_1 + 0x20) + uVar6 * 8) & 0x7fffffff;
  }
  else {
    *param_2 = 0;
  }
  return iVar5;
}

