/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8dcd0
 * RVA: 0x8DCD0
 * Ghidra symbol: FUN_1e5dcc8dcd0
 * Signature: undefined FUN_1e5dcc8dcd0(void)
 */

void FUN_1e5dcc8dcd0(longlong *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  longlong lVar3;
  short sVar4;
  char *pcVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = 0;
  if (param_2 == 0x3a) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar7;
    if ((param_2 != 0x3d) && (lVar6 = 0xe, param_2 == 0x2e)) {
      lVar6 = 0;
    }
  }
  lVar3 = *param_1;
  iVar2 = *(int *)((longlong)param_1 + 0x7c);
  while ((((iVar2 != 0x3a && (iVar2 != 0x3d)) && (iVar2 != 0x2e)) && (iVar2 != -1))) {
    pcVar5 = (char *)*param_1;
    if (pcVar5 != (char *)param_1[2]) {
      if (((*pcVar5 == '\\') && (pcVar1 = pcVar5 + 1, pcVar1 != (char *)param_1[2])) &&
         ((((*(uint *)(param_1 + 0x10) & 8) == 0 && ((*pcVar1 == '(' || (*pcVar1 == ')')))) ||
          (((*(uint *)(param_1 + 0x10) & 0x10) == 0 && ((*pcVar1 == '{' || (*pcVar1 == '}')))))))) {
        pcVar5 = pcVar1;
      }
      *param_1 = (longlong)(pcVar5 + 1);
    }
    FUN_1e5dcc88f20(param_1);
    lVar7 = lVar7 + 1;
    iVar2 = *(int *)((longlong)param_1 + 0x7c);
  }
  if (iVar2 != param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc88f10(iVar2,lVar6);
  }
  if (param_2 == 0x3a) {
    sVar4 = FUN_1e5dcc8cf70(param_1[0xd],lVar3,*param_1,*(uint *)(param_1 + 0xe) >> 8 & 0xffffff01);
    if (sVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10();
    }
    FUN_1e5dcc8d640(param_1 + 8,sVar4,0);
  }
  else if (param_2 == 0x3d) {
    if (lVar3 == *param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10(iVar2,0);
    }
    FUN_1e5dcc8de80(param_1 + 8,lVar3);
  }
  else if (param_2 == 0x2e) {
    if (lVar3 == *param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc88f10(iVar2,0);
    }
    FUN_1e5dcc8e240(iVar2,lVar3,*param_1,lVar7,param_1[9] + 0x20);
  }
  FUN_1e5dcc89c80(param_1);
  if (*(int *)((longlong)param_1 + 0x7c) == 0x5d) {
    FUN_1e5dcc89c80(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc88f10();
}

