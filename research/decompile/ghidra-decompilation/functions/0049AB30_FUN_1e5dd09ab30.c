/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ab30
 * RVA: 0x49AB30
 * Ghidra symbol: FUN_1e5dd09ab30
 * Signature: undefined FUN_1e5dd09ab30(void)
 */

uint * FUN_1e5dd09ab30(uint param_1,int param_2,longlong param_3,int param_4,int param_5,
                      longlong param_6,uint param_7,uint param_8,uint *param_9,uint param_10)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint local_res20;
  
  uVar8 = 0;
  local_res20 = 0;
  piVar9 = (int *)(param_6 + (ulonglong)(param_7 * 2) * 4);
  piVar10 = piVar9 + 1;
  while (param_5 != 0) {
    uVar5 = param_2 - param_4;
    param_5 = param_5 + -1;
    if (param_8 <= uVar5) break;
    uVar3 = 0;
    if (param_7 < uVar5) {
      uVar3 = param_8;
    }
    piVar7 = (int *)(param_6 + (ulonglong)(((uVar3 - uVar5) + param_7) * 2) * 4);
    lVar6 = param_3 - (ulonglong)uVar5;
    uVar3 = local_res20;
    if (uVar8 < local_res20) {
      uVar3 = uVar8;
    }
    uVar4 = (ulonglong)uVar3;
    if (*(char *)(uVar4 + lVar6) == *(char *)(uVar4 + param_3)) {
      uVar3 = uVar3 + 1;
      uVar2 = param_1;
      if (uVar3 < param_1) {
LAB_1e5dd09abe0:
        uVar4 = *(longlong *)((ulonglong)uVar3 + lVar6) - *(longlong *)((ulonglong)uVar3 + param_3);
        if (uVar4 == 0) goto code_r0x01e5dd09abea;
        uVar1 = 0;
        if (uVar4 != 0) {
          for (; (uVar4 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
          }
        }
        uVar3 = uVar3 + ((uint)(uVar1 >> 3) & 0x1fffffff);
        if (uVar3 < param_1) {
          uVar2 = uVar3;
        }
      }
LAB_1e5dd09abf5:
      uVar4 = (ulonglong)uVar2;
      if (param_10 < uVar2) {
        *param_9 = uVar2;
        param_9[1] = uVar5 - 1;
        param_9 = param_9 + 2;
        param_10 = uVar2;
        if (uVar2 == param_1) {
          *piVar9 = *piVar7;
          *piVar10 = piVar7[1];
          return param_9;
        }
      }
    }
    if (*(byte *)(uVar4 + lVar6) < *(byte *)(uVar4 + param_3)) {
      *piVar9 = param_4;
      piVar7 = piVar7 + 1;
      piVar9 = piVar7;
      local_res20 = (uint)uVar4;
    }
    else {
      *piVar10 = param_4;
      piVar10 = piVar7;
      uVar8 = (uint)uVar4;
    }
    param_4 = *piVar7;
  }
  *piVar10 = 0;
  *piVar9 = 0;
  return param_9;
code_r0x01e5dd09abea:
  uVar3 = uVar3 + 8;
  if (param_1 <= uVar3) goto LAB_1e5dd09abf5;
  goto LAB_1e5dd09abe0;
}

