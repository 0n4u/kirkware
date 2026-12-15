/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf12b0
 * RVA: 0x1F12B0
 * Ghidra symbol: FUN_1e5dcdf12b0
 * Signature: undefined FUN_1e5dcdf12b0(void)
 */

void FUN_1e5dcdf12b0(undefined8 *param_1,int *param_2,int *param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar6 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 3);
  lVar3 = (longlong)param_3 + (-4 - (longlong)param_2) >> 2;
  if (lVar3 < 0x29) {
    piVar8 = param_3 + -1;
    piVar4 = param_2;
  }
  else {
    lVar3 = lVar3 + 1 >> 3;
    FUN_1e5dcdf42b0(param_2,param_2 + lVar3,param_2 + lVar3 * 2);
    FUN_1e5dcdf42b0(piVar6 + -lVar3,piVar6,piVar6 + lVar3,param_4);
    piVar8 = param_3 + (-1 - lVar3);
    FUN_1e5dcdf42b0(param_3 + lVar3 * -2 + -1,piVar8,param_3 + -1,param_4);
    piVar4 = param_2 + lVar3;
  }
  FUN_1e5dcdf42b0(piVar4,piVar6,piVar8,param_4);
  piVar8 = piVar6;
  while (piVar4 = piVar8, param_2 < piVar4) {
    cVar2 = (*param_4)((longlong)piVar4[-1],(longlong)*piVar4);
    if ((cVar2 != '\0') ||
       (cVar2 = (*param_4)((longlong)*piVar4,(longlong)piVar4[-1]), piVar8 = piVar4 + -1,
       cVar2 != '\0')) break;
  }
  do {
    piVar6 = piVar6 + 1;
    piVar8 = piVar6;
    piVar5 = piVar4;
    if (param_3 <= piVar6) break;
    cVar2 = (*param_4)((longlong)*piVar6,(longlong)*piVar4);
    if ((cVar2 != '\0') || (cVar2 = (*param_4)((longlong)*piVar4,(longlong)*piVar6), cVar2 != '\0'))
    break;
  } while( true );
joined_r0x01e5dcdf13da:
  piVar7 = piVar4;
  if (piVar8 < param_3) {
    cVar2 = (*param_4)((longlong)*piVar5,(longlong)*piVar8);
    if (cVar2 == '\0') {
      cVar2 = (*param_4)((longlong)*piVar8,(longlong)*piVar5);
      if (cVar2 != '\0') goto joined_r0x01e5dcdf1415;
      if (piVar6 != piVar8) {
        iVar1 = *piVar6;
        *piVar6 = *piVar8;
        *piVar8 = iVar1;
      }
      piVar6 = piVar6 + 1;
    }
    piVar8 = piVar8 + 1;
    goto joined_r0x01e5dcdf13da;
  }
joined_r0x01e5dcdf1415:
  for (; param_2 < piVar4; piVar4 = piVar4 + -1) {
    piVar7 = piVar7 + -1;
    cVar2 = (*param_4)((longlong)*piVar7,(longlong)*piVar5);
    if (cVar2 == '\0') {
      cVar2 = (*param_4)((longlong)*piVar5,(longlong)*piVar7);
      if (cVar2 != '\0') break;
      piVar5 = piVar5 + -1;
      if (piVar5 != piVar7) {
        iVar1 = *piVar5;
        *piVar5 = *piVar7;
        *piVar7 = iVar1;
      }
    }
  }
  if (piVar4 == param_2) {
    if (piVar8 == param_3) {
      *param_1 = piVar5;
      param_1[1] = piVar6;
      return;
    }
    if (piVar6 != piVar8) {
      iVar1 = *piVar5;
      *piVar5 = *piVar6;
      *piVar6 = iVar1;
    }
    iVar1 = *piVar5;
    piVar6 = piVar6 + 1;
    *piVar5 = *piVar8;
    *piVar8 = iVar1;
    piVar8 = piVar8 + 1;
    piVar5 = piVar5 + 1;
  }
  else {
    piVar4 = piVar4 + -1;
    if (piVar8 == param_3) {
      piVar5 = piVar5 + -1;
      if (piVar4 != piVar5) {
        iVar1 = *piVar4;
        *piVar4 = *piVar5;
        *piVar5 = iVar1;
      }
      piVar7 = piVar6 + -1;
      piVar6 = piVar6 + -1;
      iVar1 = *piVar5;
      *piVar5 = *piVar7;
      *piVar6 = iVar1;
    }
    else {
      iVar1 = *piVar8;
      *piVar8 = *piVar4;
      *piVar4 = iVar1;
      piVar8 = piVar8 + 1;
    }
  }
  goto joined_r0x01e5dcdf13da;
}

