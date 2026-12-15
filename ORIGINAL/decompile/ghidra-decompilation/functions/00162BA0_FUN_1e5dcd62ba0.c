/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62ba0
 * RVA: 0x162BA0
 * Ghidra symbol: FUN_1e5dcd62ba0
 * Signature: undefined FUN_1e5dcd62ba0(void)
 */

void FUN_1e5dcd62ba0(uint param_1,int param_2,int param_3,longlong param_4,longlong param_5,
                    uint param_6,uint param_7,int param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  longlong lVar9;
  
  piVar1 = (int *)(param_5 + (ulonglong)(param_6 * 2) * 4);
  piVar3 = piVar1 + 1;
  uVar4 = 0;
  uVar5 = 0;
  while (param_8 != 0) {
    uVar8 = param_3 - param_2;
    param_8 = param_8 + -1;
    if (param_7 <= uVar8) break;
    uVar6 = 0;
    if (param_6 < uVar8) {
      uVar6 = param_7;
    }
    piVar2 = (int *)(param_5 + (ulonglong)(((uVar6 - uVar8) + param_6) * 2) * 4);
    lVar9 = param_4 - (ulonglong)uVar8;
    uVar8 = uVar4;
    if (uVar5 < uVar4) {
      uVar8 = uVar5;
    }
    uVar7 = (ulonglong)uVar8;
    if (*(char *)(uVar7 + lVar9) == *(char *)(uVar7 + param_4)) {
      do {
        uVar8 = uVar8 + 1;
        if (uVar8 == param_1) {
          *piVar1 = *piVar2;
          *piVar3 = piVar2[1];
          return;
        }
        uVar7 = (ulonglong)uVar8;
      } while (*(char *)(uVar7 + lVar9) == *(char *)(uVar7 + param_4));
    }
    if (*(byte *)(uVar7 + lVar9) < *(byte *)(uVar7 + param_4)) {
      *piVar1 = param_2;
      param_2 = piVar2[1];
      piVar1 = piVar2 + 1;
      uVar4 = (uint)uVar7;
    }
    else {
      *piVar3 = param_2;
      param_2 = *piVar2;
      piVar3 = piVar2;
      uVar5 = (uint)uVar7;
    }
  }
  *piVar1 = 0;
  *piVar3 = 0;
  return;
}

