/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf61e0
 * RVA: 0x1F61E0
 * Ghidra symbol: FUN_1e5dcdf61e0
 * Signature: undefined FUN_1e5dcdf61e0(void)
 */

int FUN_1e5dcdf61e0(undefined8 param_1,int *param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = 0;
  iVar5 = 0;
  iVar6 = 0;
  if (*param_2 < param_3 + param_4) {
    do {
      iVar1 = param_2[1];
      if (iVar4 < iVar1) {
        piVar3 = *(int **)(param_2 + 2);
        iVar2 = (iVar1 - iVar4) * iVar6;
        iVar7 = *piVar3;
        iVar4 = iVar1;
        if (*param_2 < param_3) {
          iVar6 = iVar6 + (iVar7 - param_3);
        }
        else {
          iVar6 = iVar6 + (iVar7 - *param_2);
        }
      }
      else {
        piVar3 = *(int **)(param_2 + 2);
        iVar7 = *piVar3;
        iVar2 = param_4 - iVar6;
        if ((iVar7 - *param_2) + iVar6 <= param_4) {
          iVar2 = iVar7 - *param_2;
        }
        iVar6 = iVar6 + iVar2;
        iVar2 = (iVar4 - iVar1) * iVar2;
      }
      iVar5 = iVar5 + iVar2;
      param_2 = piVar3;
    } while (iVar7 < param_3 + param_4);
    *param_5 = iVar5;
  }
  else {
    *param_5 = 0;
  }
  return iVar4;
}

