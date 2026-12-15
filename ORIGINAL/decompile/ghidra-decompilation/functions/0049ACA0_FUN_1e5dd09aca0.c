/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09aca0
 * RVA: 0x49ACA0
 * Ghidra symbol: FUN_1e5dd09aca0
 * Signature: undefined FUN_1e5dd09aca0(void)
 */

void FUN_1e5dd09aca0(uint param_1,int param_2,longlong param_3,int param_4,int param_5,
                    longlong param_6,uint param_7,uint param_8)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  
  uVar9 = 0;
  piVar8 = (int *)(param_6 + (ulonglong)(param_7 * 2) * 4);
  piVar10 = piVar8 + 1;
  uVar2 = 0;
  while (param_5 != 0) {
    param_5 = param_5 + -1;
    uVar4 = param_2 - param_4;
    if (param_8 <= uVar4) break;
    uVar3 = 0;
    if (param_7 < uVar4) {
      uVar3 = param_8;
    }
    piVar7 = (int *)(param_6 + (ulonglong)(((uVar3 - uVar4) + param_7) * 2) * 4);
    lVar6 = param_3 - (ulonglong)uVar4;
    uVar4 = uVar9;
    if (uVar2 < uVar9) {
      uVar4 = uVar2;
    }
    uVar5 = (ulonglong)uVar4;
    if (*(char *)(uVar5 + lVar6) == *(char *)(uVar5 + param_3)) {
      uVar4 = uVar4 + 1;
      while( true ) {
        if (param_1 <= uVar4) goto LAB_1e5dd09ad57;
        uVar5 = *(longlong *)((ulonglong)uVar4 + lVar6) - *(longlong *)((ulonglong)uVar4 + param_3);
        if (uVar5 != 0) break;
        uVar4 = uVar4 + 8;
      }
      uVar1 = 0;
      if (uVar5 != 0) {
        for (; (uVar5 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
        }
      }
      uVar4 = uVar4 + ((uint)(uVar1 >> 3) & 0x1fffffff);
      uVar3 = param_1;
      if (uVar4 < param_1) {
        uVar3 = uVar4;
      }
      uVar5 = (ulonglong)uVar3;
      if (uVar3 == param_1) {
LAB_1e5dd09ad57:
        *piVar8 = *piVar7;
        *piVar10 = piVar7[1];
        return;
      }
    }
    uVar4 = (uint)uVar5;
    if (*(byte *)(uVar5 + lVar6) < *(byte *)(uVar5 + param_3)) {
      *piVar8 = param_4;
      piVar7 = piVar7 + 1;
      piVar8 = piVar7;
      uVar9 = uVar4;
      uVar4 = uVar2;
    }
    else {
      *piVar10 = param_4;
      piVar10 = piVar7;
    }
    param_4 = *piVar7;
    uVar2 = uVar4;
  }
  *piVar10 = 0;
  *piVar8 = 0;
  return;
}

