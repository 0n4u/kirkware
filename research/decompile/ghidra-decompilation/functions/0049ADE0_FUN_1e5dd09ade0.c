/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ade0
 * RVA: 0x49ADE0
 * Ghidra symbol: FUN_1e5dd09ade0
 * Signature: undefined FUN_1e5dd09ade0(void)
 */

uint * FUN_1e5dd09ade0(uint param_1,int param_2,char *param_3,int param_4,int param_5,
                      longlong param_6,uint param_7,uint param_8,uint *param_9,uint param_10)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  char *pcVar5;
  uint uVar6;
  
  *(int *)(param_6 + (ulonglong)param_7 * 4) = param_4;
  while( true ) {
    do {
      if (param_5 == 0) {
        return param_9;
      }
      uVar6 = param_2 - param_4;
      param_5 = param_5 + -1;
      if (param_8 <= uVar6) {
        return param_9;
      }
      pcVar5 = param_3 + -(ulonglong)uVar6;
      uVar2 = 0;
      if (param_7 < uVar6) {
        uVar2 = param_8;
      }
      param_4 = *(int *)(param_6 + (ulonglong)((uVar2 - uVar6) + param_7) * 4);
    } while ((pcVar5[param_10] != param_3[param_10]) || (*pcVar5 != *param_3));
    uVar3 = 1;
    uVar2 = param_1;
    if (1 < param_1) break;
LAB_1e5dd09ae8b:
    if (param_10 < uVar2) {
      *param_9 = uVar2;
      param_9[1] = uVar6 - 1;
      param_9 = param_9 + 2;
      param_10 = uVar2;
      if (uVar2 == param_1) {
        return param_9;
      }
    }
  }
LAB_1e5dd09ae74:
  uVar4 = *(longlong *)(pcVar5 + uVar3) - *(longlong *)(param_3 + uVar3);
  if (uVar4 == 0) goto code_r0x01e5dd09ae80;
  uVar1 = 0;
  if (uVar4 != 0) {
    for (; (uVar4 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  uVar3 = uVar3 + ((uint)(uVar1 >> 3) & 0x1fffffff);
  if (uVar3 < param_1) {
    uVar2 = uVar3;
  }
  goto LAB_1e5dd09ae8b;
code_r0x01e5dd09ae80:
  uVar3 = uVar3 + 8;
  if (param_1 <= uVar3) goto LAB_1e5dd09ae8b;
  goto LAB_1e5dd09ae74;
}

