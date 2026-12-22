/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7a360
 * RVA: 0x7A360
 * Ghidra symbol: FUN_1e5dcc7a360
 * Signature: undefined FUN_1e5dcc7a360(void)
 */

undefined4 * FUN_1e5dcc7a360(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  longlong local_50 [9];
  
  lVar8 = *(longlong *)(param_1 + 8);
  iVar7 = 0;
  if (lVar8 == 0) {
    plVar4 = local_50;
    local_50[1] = 0;
    local_50[0] = 0;
    iVar5 = 2;
    local_50[2] = 0;
    local_50[3] = 0xf;
  }
  else {
    lVar6 = *(longlong *)(lVar8 + 0x28);
    if (lVar6 == 0) {
      lVar6 = lVar8 + 0x30;
    }
    local_50[4] = 0;
    local_50[5] = 0;
    lVar8 = -1;
    local_50[6] = 0;
    local_50[7] = 0;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(lVar6 + lVar8) != '\0');
    FUN_1e5dcc0ca90(local_50 + 4);
    plVar4 = local_50 + 4;
    iVar5 = iVar7;
    iVar7 = 1;
  }
  uVar1 = *(undefined4 *)((longlong)plVar4 + 4);
  lVar3 = plVar4[1];
  uVar2 = *(undefined4 *)((longlong)plVar4 + 0xc);
  lVar8 = plVar4[2];
  lVar6 = plVar4[3];
  *param_2 = (int)*plVar4;
  param_2[1] = uVar1;
  param_2[2] = (int)lVar3;
  param_2[3] = uVar2;
  *(longlong *)(param_2 + 4) = lVar8;
  *(longlong *)(param_2 + 6) = lVar6;
  *(undefined1 *)plVar4 = 0;
  plVar4[2] = 0;
  plVar4[3] = 0xf;
  if ((iVar5 != 0) && (0xf < (ulonglong)local_50[3])) {
    if (0xfff < local_50[3] + 1U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) goto LAB_1e5dcc7a49c;
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((iVar7 != 0) && (0xf < (ulonglong)local_50[7])) {
    if (0xfff < local_50[7] + 1U) {
      if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
LAB_1e5dcc7a49c:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_2;
}

