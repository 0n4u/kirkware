/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc07c0
 * RVA: 0x3C07C0
 * Ghidra symbol: FUN_1e5dcfc07c0
 * Signature: undefined FUN_1e5dcfc07c0(void)
 */

void FUN_1e5dcfc07c0(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  longlong lVar8;
  bool bVar9;
  uint local_res10;
  
  iVar3 = param_1[0x204] * 8;
  if (param_2 < 0x20c49ba) {
    bVar9 = SBORROW4(param_2 * 0x7d,iVar3);
    iVar3 = param_2 * 0x7d + param_1[0x204] * -8;
  }
  else {
    iVar3 = iVar3 / 0x7d;
    bVar9 = SBORROW4(param_2,iVar3);
    iVar3 = param_2 - iVar3;
  }
  *(bool *)(param_1 + 0x208) = bVar9 != iVar3 < 0;
  iVar3 = param_1[0x205];
  while ((0 < iVar3 && (iVar1 = FUN_1e5dcf77760(iVar3,param_2), 0x20 < iVar1))) {
    iVar3 = iVar3 + -1;
  }
  param_1[0x206] = iVar3;
  local_res10 = 0;
  uVar6 = 0;
  do {
    piVar5 = param_1;
    if (uVar6 != 0) {
      if (uVar6 == 1) {
        piVar5 = param_1 + 0x81;
      }
      else if (uVar6 == 2) {
        piVar5 = param_1 + 0x102;
      }
      else {
        piVar5 = param_1 + 0x183;
      }
    }
    iVar3 = *piVar5;
    piVar5 = piVar5 + 1;
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      iVar1 = FUN_1e5dcf77760(piVar5[2],param_2);
      piVar5[7] = iVar1 + param_3;
      iVar1 = FUN_1e5dcf77760(piVar5[3],param_2);
      piVar5[6] = iVar1 + param_3;
      iVar1 = FUN_1e5dcf77760(*piVar5,param_2);
      piVar5[4] = iVar1 + param_3;
      iVar1 = FUN_1e5dcf77760(piVar5[1],param_2);
      piVar5[5] = iVar1;
      piVar5[4] = piVar5[4] + 0x20U & 0xffffffc0;
      piVar5 = piVar5 + 8;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  do {
    lVar8 = 0x60c;
    piVar5 = param_1 + 0x81;
    if (local_res10 == 0) {
      lVar8 = 0x408;
      piVar5 = param_1;
    }
    piVar7 = piVar5 + 1;
    for (iVar3 = *piVar5; iVar3 != 0; iVar3 = iVar3 + -1) {
      piVar5 = (int *)((longlong)param_1 + lVar8 + 4);
      for (iVar1 = *(int *)(lVar8 + (longlong)param_1); iVar1 != 0; iVar1 = iVar1 + -1) {
        iVar4 = *piVar7 - *piVar5;
        iVar2 = *piVar5 - *piVar7;
        if (-1 < iVar4) {
          iVar2 = iVar4;
        }
        iVar2 = FUN_1e5dcf77760(iVar2,param_2);
        if (iVar2 < 0x40) {
          piVar7[7] = piVar5[7];
          piVar7[6] = piVar5[6];
          piVar7[4] = piVar5[4];
          piVar7[5] = piVar5[5];
          break;
        }
        piVar5 = piVar5 + 8;
      }
      piVar7 = piVar7 + 8;
    }
    local_res10 = local_res10 + 1;
    if (1 < local_res10) {
      return;
    }
  } while( true );
}

