/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf191d0
 * RVA: 0x3191D0
 * Ghidra symbol: FUN_1e5dcf191d0
 * Signature: undefined FUN_1e5dcf191d0(void)
 */

void FUN_1e5dcf191d0(int *param_1,int *param_2,longlong param_3,undefined1 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  longlong lVar11;
  longlong lVar12;
  int local_res8 [2];
  
  uVar3 = (longlong)param_2 - (longlong)param_1;
  do {
    if ((longlong)(uVar3 & 0xfffffffffffffffc) < 0x81) {
      piVar8 = param_1;
      if (param_1 != param_2) {
        while (piVar10 = piVar8 + 1, piVar10 != param_2) {
          iVar4 = *piVar10;
          if (*param_1 < iVar4) {
            FUN_1e5dd16b4d0(param_1 + 1,param_1);
            *param_1 = iVar4;
            piVar8 = piVar10;
          }
          else {
            iVar2 = *piVar8;
            piVar8 = piVar10;
            while (iVar2 < iVar4) {
              *piVar8 = iVar2;
              iVar2 = piVar8[-2];
              piVar8 = piVar8 + -1;
            }
            *piVar8 = iVar4;
            piVar8 = piVar10;
          }
        }
      }
      return;
    }
    lVar12 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (param_3 < 1) {
      uVar3 = (longlong)param_2 - (longlong)param_1 >> 2;
      if (0 < lVar12) {
        lVar11 = (longlong)(uVar3 - 1) >> 1;
        do {
          iVar4 = param_1[lVar12 + -1];
          lVar12 = lVar12 + -1;
          lVar1 = lVar12;
          while (lVar1 < lVar11) {
            lVar6 = (ulonglong)(param_1[lVar1 * 2 + 2] <= param_1[lVar1 * 2 + 1]) + 1 + lVar1 * 2;
            param_1[lVar1] = param_1[lVar6];
            lVar1 = lVar6;
          }
          if ((lVar1 == lVar11) && ((uVar3 & 1) == 0)) {
            param_1[lVar1] = param_1[uVar3 - 1];
            lVar1 = uVar3 - 1;
          }
          while (lVar12 < lVar1) {
            lVar6 = lVar1 + -1 >> 1;
            if (param_1[lVar6] <= iVar4) break;
            param_1[lVar1] = param_1[lVar6];
            lVar1 = lVar6;
          }
          param_1[lVar1] = iVar4;
        } while (0 < lVar12);
      }
      if ((longlong)((longlong)param_2 - (longlong)param_1 & 0xfffffffffffffffcU) < 8) {
        return;
      }
      param_2 = param_2 + -1;
      do {
        local_res8[0] = *param_2;
        *param_2 = *param_1;
        FUN_1e5dcf1a600(param_1,0,(longlong)param_2 - (longlong)param_1 >> 2,local_res8,param_4);
        param_2 = param_2 + -1;
      } while (7 < (longlong)((4 - (longlong)param_1) + (longlong)param_2 & 0xfffffffffffffffcU));
      return;
    }
    piVar10 = param_1 + lVar12;
    FUN_1e5dcf1a6d0(param_1,piVar10,param_2 + -1,param_4);
    piVar8 = piVar10 + 1;
    if (param_1 < piVar10) {
      iVar4 = *piVar10;
      do {
        iVar2 = piVar10[-1];
        piVar9 = piVar10 + -1;
        if ((iVar4 < iVar2) || (iVar2 < iVar4)) break;
        piVar10 = piVar9;
        iVar4 = iVar2;
      } while (param_1 < piVar9);
    }
    piVar9 = piVar8;
    piVar7 = piVar10;
    if (piVar8 < param_2) {
      do {
        piVar9 = piVar8;
        if ((*piVar10 < *piVar8) || (*piVar8 < *piVar10)) break;
        piVar8 = piVar8 + 1;
        piVar9 = piVar8;
      } while (piVar8 < param_2);
    }
joined_r0x01e5dcf1927b:
    piVar5 = piVar10;
    if (piVar8 < param_2) {
      iVar4 = *piVar8;
      if (*piVar7 <= iVar4) {
        if (*piVar7 < iVar4) goto joined_r0x01e5dcf192a3;
        if (piVar9 != piVar8) {
          iVar2 = *piVar9;
          *piVar9 = iVar4;
          *piVar8 = iVar2;
        }
        piVar9 = piVar9 + 1;
      }
      piVar8 = piVar8 + 1;
      goto joined_r0x01e5dcf1927b;
    }
joined_r0x01e5dcf192a3:
    for (; param_1 < piVar10; piVar10 = piVar10 + -1) {
      piVar5 = piVar5 + -1;
      iVar4 = *piVar5;
      if (iVar4 <= *piVar7) {
        if (iVar4 < *piVar7) break;
        piVar7 = piVar7 + -1;
        if (piVar7 != piVar5) {
          iVar2 = *piVar7;
          *piVar7 = iVar4;
          *piVar5 = iVar2;
        }
      }
    }
    if (piVar10 != param_1) {
      piVar10 = piVar10 + -1;
      if (piVar8 == param_2) {
        piVar7 = piVar7 + -1;
        if (piVar10 != piVar7) {
          iVar4 = *piVar10;
          *piVar10 = *piVar7;
          *piVar7 = iVar4;
        }
        iVar4 = *piVar7;
        *piVar7 = piVar9[-1];
        piVar9[-1] = iVar4;
        piVar9 = piVar9 + -1;
      }
      else {
        iVar4 = *piVar8;
        *piVar8 = *piVar10;
        piVar8 = piVar8 + 1;
        *piVar10 = iVar4;
      }
      goto joined_r0x01e5dcf1927b;
    }
    if (piVar8 != param_2) {
      if (piVar9 != piVar8) {
        iVar4 = *piVar7;
        *piVar7 = *piVar9;
        *piVar9 = iVar4;
      }
      iVar4 = *piVar7;
      *piVar7 = *piVar8;
      *piVar8 = iVar4;
      piVar8 = piVar8 + 1;
      piVar9 = piVar9 + 1;
      piVar7 = piVar7 + 1;
      goto joined_r0x01e5dcf1927b;
    }
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)piVar7 - (longlong)param_1 & 0xfffffffffffffffcU) <
        (longlong)((longlong)param_2 - (longlong)piVar9 & 0xfffffffffffffffcU)) {
      FUN_1e5dcf191d0(param_1,piVar7,param_3,param_4);
      piVar7 = param_2;
      param_1 = piVar9;
    }
    else {
      FUN_1e5dcf191d0(piVar9,param_2,param_3,param_4);
    }
    uVar3 = (longlong)piVar7 - (longlong)param_1;
    param_2 = piVar7;
  } while( true );
}

