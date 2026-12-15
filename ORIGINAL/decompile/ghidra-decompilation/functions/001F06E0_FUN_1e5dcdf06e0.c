/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf06e0
 * RVA: 0x1F06E0
 * Ghidra symbol: FUN_1e5dcdf06e0
 * Signature: undefined FUN_1e5dcdf06e0(void)
 */

void FUN_1e5dcdf06e0(int *param_1,int *param_2,longlong param_3,code *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  int *piVar11;
  longlong lVar12;
  int *local_res10;
  int *local_48;
  int *local_40;
  
  uVar5 = (longlong)param_2 - (longlong)param_1;
  local_res10 = param_2;
  while( true ) {
    if ((longlong)(uVar5 & 0xfffffffffffffffc) < 0x81) {
      if ((param_1 != param_2) && (piVar11 = param_1 + 1, piVar11 != param_2)) {
        lVar12 = 4;
        do {
          iVar1 = *piVar11;
          lVar10 = (longlong)iVar1;
          cVar4 = (*param_4)(lVar10,(longlong)*param_1);
          if (cVar4 == '\0') {
            piVar8 = (int *)(lVar12 + -4 + (longlong)param_1);
            cVar4 = (*param_4)(lVar10,(longlong)*piVar8);
            piVar3 = piVar11;
            while (piVar2 = piVar8, cVar4 != '\0') {
              *piVar3 = *piVar2;
              cVar4 = (*param_4)(lVar10,(longlong)piVar2[-1]);
              piVar8 = piVar2 + -1;
              piVar3 = piVar2;
            }
            *piVar3 = iVar1;
          }
          else {
            FUN_1e5dd16b4d0(param_1 + 1,param_1,lVar12);
            *param_1 = iVar1;
          }
          piVar11 = piVar11 + 1;
          lVar12 = lVar12 + 4;
        } while (piVar11 != local_res10);
      }
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dcdf12b0(&local_48,param_1,param_2,param_4);
    piVar3 = local_40;
    piVar11 = local_48;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)local_48 - (longlong)param_1 & 0xfffffffffffffffcU) <
        (longlong)((longlong)param_2 - (longlong)local_40 & 0xfffffffffffffffcU)) {
      FUN_1e5dcdf06e0(param_1,local_48,param_3,param_4);
      param_1 = piVar3;
      piVar11 = param_2;
    }
    else {
      FUN_1e5dcdf06e0(local_40,param_2,param_3,param_4);
      local_res10 = piVar11;
    }
    uVar5 = (longlong)piVar11 - (longlong)param_1;
    param_2 = piVar11;
  }
  piVar11 = (int *)((longlong)param_2 - (longlong)param_1 >> 2);
  lVar12 = (longlong)param_2 - (longlong)param_1 >> 3;
  local_48 = piVar11;
  if (0 < lVar12) {
    lVar10 = (longlong)piVar11 - 1;
    lVar9 = lVar10 >> 1;
    do {
      iVar1 = param_1[lVar12 + -1];
      lVar12 = lVar12 + -1;
      lVar7 = lVar12;
      while (lVar7 < lVar9) {
        cVar4 = (*param_4)((longlong)param_1[lVar7 * 2 + 2],(longlong)param_1[lVar7 * 2 + 1]);
        lVar6 = (2 - (ulonglong)(cVar4 != '\0')) + lVar7 * 2;
        param_1[lVar7] = param_1[lVar6];
        lVar7 = lVar6;
      }
      if ((lVar7 == lVar9) && (((ulonglong)piVar11 & 1) == 0)) {
        param_1[lVar7] = param_1[(longlong)piVar11 - 1];
        lVar7 = lVar10;
      }
      if (lVar12 < lVar7) {
        do {
          lVar6 = lVar7 + -1 >> 1;
          cVar4 = (*param_4)((longlong)param_1[lVar6],(longlong)iVar1);
          piVar11 = local_48;
          if (cVar4 == '\0') break;
          param_1[lVar7] = param_1[lVar6];
          lVar7 = lVar6;
        } while (lVar12 < lVar6);
      }
      param_1[lVar7] = iVar1;
      param_2 = local_res10;
    } while (0 < lVar12);
  }
  if ((longlong)piVar11 < 2) {
    return;
  }
  param_2 = param_2 + -1;
  do {
    local_res10 = (int *)CONCAT44(local_res10._4_4_,*param_2);
    *param_2 = *param_1;
    FUN_1e5dcdf36e0(param_1,0,(longlong)param_2 - (longlong)param_1 >> 2,&local_res10,param_4);
    param_2 = param_2 + -1;
  } while (7 < (longlong)((4 - (longlong)param_1) + (longlong)param_2 & 0xfffffffffffffffcU));
  return;
}

