/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4840
 * RVA: 0x2E4840
 * Ghidra symbol: FUN_1e5dcee4840
 * Signature: undefined FUN_1e5dcee4840(void)
 */

void FUN_1e5dcee4840(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong local_res8;
  
  uVar4 = (longlong)param_2 - (longlong)param_1;
  do {
    if ((longlong)(uVar4 & 0xfffffffffffffff8) < 0x101) {
      if ((param_1 != param_2) && (plVar9 = param_1 + 1, plVar9 != param_2)) {
        lVar12 = 8;
        plVar10 = plVar9;
        do {
          lVar11 = *plVar10;
          if (*(int *)(lVar11 + 0x24) < *(int *)(*param_1 + 0x24)) {
            FUN_1e5dd16b4d0(plVar9,param_1,lVar12);
            *param_1 = lVar11;
          }
          else {
            plVar6 = (longlong *)(lVar12 + -8 + (longlong)param_1);
            lVar7 = *plVar6;
            plVar8 = plVar10;
            plVar13 = plVar10;
            if (*(int *)(lVar11 + 0x24) < *(int *)(lVar7 + 0x24)) {
              do {
                plVar13 = plVar6;
                *plVar8 = lVar7;
                lVar7 = plVar13[-1];
                plVar6 = plVar13 + -1;
                plVar8 = plVar13;
              } while (*(int *)(lVar11 + 0x24) < *(int *)(lVar7 + 0x24));
            }
            *plVar13 = lVar11;
          }
          plVar10 = plVar10 + 1;
          lVar12 = lVar12 + 8;
        } while (plVar10 != param_2);
      }
      return;
    }
    lVar12 = (longlong)param_2 - (longlong)param_1 >> 4;
    if (param_3 < 1) {
      uVar4 = (longlong)param_2 - (longlong)param_1 >> 3;
      if (0 < lVar12) {
        lVar11 = (longlong)(uVar4 - 1) >> 1;
        do {
          lVar3 = param_1[lVar12 + -1];
          lVar12 = lVar12 + -1;
          lVar7 = lVar12;
          while (lVar7 < lVar11) {
            lVar5 = (ulonglong)
                    (*(int *)(param_1[lVar7 * 2 + 1] + 0x24) <=
                    *(int *)(param_1[lVar7 * 2 + 2] + 0x24)) + 1 + lVar7 * 2;
            param_1[lVar7] = param_1[lVar5];
            lVar7 = lVar5;
          }
          if ((lVar7 == lVar11) && ((uVar4 & 1) == 0)) {
            param_1[lVar7] = param_1[uVar4 - 1];
            lVar7 = uVar4 - 1;
          }
          while (lVar12 < lVar7) {
            lVar5 = lVar7 + -1 >> 1;
            if (*(int *)(lVar3 + 0x24) <= *(int *)(param_1[lVar5] + 0x24)) break;
            param_1[lVar7] = param_1[lVar5];
            lVar7 = lVar5;
          }
          param_1[lVar7] = lVar3;
        } while (0 < lVar12);
      }
      if ((longlong)((longlong)param_2 - (longlong)param_1 & 0xfffffffffffffff8U) < 0x10) {
        return;
      }
      param_2 = param_2 + -1;
      do {
        local_res8 = *param_2;
        *param_2 = *param_1;
        FUN_1e5dceef5b0(param_1,0,(longlong)param_2 - (longlong)param_1 >> 3,&local_res8,param_4);
        param_2 = param_2 + -1;
      } while (0xf < (longlong)((8 - (longlong)param_1) + (longlong)param_2 & 0xfffffffffffffff8U));
      return;
    }
    plVar10 = param_1 + lVar12;
    FUN_1e5dceef690(param_1,plVar10,param_2 + -1,param_4);
    plVar9 = plVar10 + 1;
    if (param_1 < plVar10) {
      lVar12 = *plVar10;
      do {
        piVar1 = (int *)(lVar12 + 0x24);
        plVar6 = plVar10 + -1;
        lVar12 = *plVar6;
        if ((*(int *)(lVar12 + 0x24) < *piVar1) || (*piVar1 < *(int *)(lVar12 + 0x24))) break;
        plVar10 = plVar6;
      } while (param_1 < plVar6);
    }
    plVar6 = plVar9;
    plVar8 = plVar10;
    if (plVar9 < param_2) {
      do {
        plVar6 = plVar9;
        if ((*(int *)(*plVar9 + 0x24) < *(int *)(*plVar10 + 0x24)) ||
           (*(int *)(*plVar10 + 0x24) < *(int *)(*plVar9 + 0x24))) break;
        plVar9 = plVar9 + 1;
        plVar6 = plVar9;
      } while (plVar9 < param_2);
    }
joined_r0x01e5dcee4903:
    plVar13 = plVar10;
    if (plVar9 < param_2) {
      iVar2 = *(int *)(*plVar9 + 0x24);
      if (iVar2 <= *(int *)(*plVar8 + 0x24)) {
        if (iVar2 < *(int *)(*plVar8 + 0x24)) goto joined_r0x01e5dcee493f;
        if (plVar6 != plVar9) {
          lVar12 = *plVar6;
          *plVar6 = *plVar9;
          *plVar9 = lVar12;
        }
        plVar6 = plVar6 + 1;
      }
      plVar9 = plVar9 + 1;
      goto joined_r0x01e5dcee4903;
    }
joined_r0x01e5dcee493f:
    for (; param_1 < plVar10; plVar10 = plVar10 + -1) {
      plVar13 = plVar13 + -1;
      iVar2 = *(int *)(*plVar13 + 0x24);
      if (*(int *)(*plVar8 + 0x24) <= iVar2) {
        if (*(int *)(*plVar8 + 0x24) < iVar2) break;
        plVar8 = plVar8 + -1;
        if (plVar8 != plVar13) {
          lVar12 = *plVar8;
          *plVar8 = *plVar13;
          *plVar13 = lVar12;
        }
      }
    }
    if (plVar10 != param_1) {
      plVar10 = plVar10 + -1;
      if (plVar9 == param_2) {
        plVar8 = plVar8 + -1;
        if (plVar10 != plVar8) {
          lVar12 = *plVar10;
          *plVar10 = *plVar8;
          *plVar8 = lVar12;
        }
        lVar12 = *plVar8;
        *plVar8 = plVar6[-1];
        plVar6[-1] = lVar12;
        plVar6 = plVar6 + -1;
      }
      else {
        lVar12 = *plVar9;
        *plVar9 = *plVar10;
        plVar9 = plVar9 + 1;
        *plVar10 = lVar12;
      }
      goto joined_r0x01e5dcee4903;
    }
    if (plVar9 != param_2) {
      if (plVar6 != plVar9) {
        lVar12 = *plVar8;
        *plVar8 = *plVar6;
        *plVar6 = lVar12;
      }
      lVar12 = *plVar8;
      *plVar8 = *plVar9;
      *plVar9 = lVar12;
      plVar9 = plVar9 + 1;
      plVar6 = plVar6 + 1;
      plVar8 = plVar8 + 1;
      goto joined_r0x01e5dcee4903;
    }
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)plVar8 - (longlong)param_1 & 0xfffffffffffffff8U) <
        (longlong)((longlong)param_2 - (longlong)plVar6 & 0xfffffffffffffff8U)) {
      FUN_1e5dcee4840(param_1,plVar8,param_3,param_4);
      plVar8 = param_2;
      param_1 = plVar6;
    }
    else {
      FUN_1e5dcee4840(plVar6,param_2,param_3,param_4);
    }
    uVar4 = (longlong)plVar8 - (longlong)param_1;
    param_2 = plVar8;
  } while( true );
}

