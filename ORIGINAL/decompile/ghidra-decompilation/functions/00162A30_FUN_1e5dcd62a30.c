/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd62a30
 * RVA: 0x162A30
 * Ghidra symbol: FUN_1e5dcd62a30
 * Signature: undefined FUN_1e5dcd62a30(void)
 */

uint * FUN_1e5dcd62a30(uint param_1,int param_2,int param_3,longlong param_4,longlong param_5,
                      uint param_6,uint param_7,int param_8,uint *param_9,uint param_10)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint local_res10;
  uint local_48;
  
  local_48 = 0;
  piVar1 = (int *)(param_5 + (ulonglong)(param_6 * 2) * 4);
  local_res10 = 0;
  piVar3 = piVar1 + 1;
  while (param_8 != 0) {
    uVar7 = param_3 - param_2;
    param_8 = param_8 + -1;
    if (param_7 <= uVar7) break;
    uVar4 = 0;
    if (param_6 < uVar7) {
      uVar4 = param_7;
    }
    piVar2 = (int *)(param_5 + (ulonglong)(((uVar4 - uVar7) + param_6) * 2) * 4);
    lVar6 = param_4 - (ulonglong)uVar7;
    uVar4 = local_48;
    if (local_res10 < local_48) {
      uVar4 = local_res10;
    }
    uVar5 = (ulonglong)uVar4;
    if (*(char *)(uVar5 + lVar6) == *(char *)(uVar5 + param_4)) {
      uVar5 = (ulonglong)(uVar4 + 1);
      if ((uVar4 + 1 != param_1) && (*(char *)(uVar5 + lVar6) == *(char *)(uVar5 + param_4))) {
        for (uVar4 = uVar4 + 2;
            (uVar5 = (ulonglong)uVar4, uVar4 != param_1 &&
            (*(char *)(uVar5 + lVar6) == *(char *)(uVar5 + param_4))); uVar4 = uVar4 + 1) {
        }
      }
      uVar4 = (uint)uVar5;
      if (param_10 < uVar4) {
        *param_9 = uVar4;
        param_9[1] = uVar7 - 1;
        param_9 = param_9 + 2;
        param_10 = uVar4;
        if (uVar4 == param_1) {
          *piVar1 = *piVar2;
          *piVar3 = piVar2[1];
          return param_9;
        }
      }
    }
    if (*(byte *)(uVar5 + lVar6) < *(byte *)(uVar5 + param_4)) {
      *piVar1 = param_2;
      piVar1 = piVar2 + 1;
      param_2 = *piVar1;
      local_48 = (uint)uVar5;
    }
    else {
      *piVar3 = param_2;
      param_2 = *piVar2;
      piVar3 = piVar2;
      local_res10 = (uint)uVar5;
    }
  }
  *piVar1 = 0;
  *piVar3 = 0;
  return param_9;
}

