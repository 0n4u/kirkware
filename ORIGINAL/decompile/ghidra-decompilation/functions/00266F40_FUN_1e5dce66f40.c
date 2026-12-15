/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce66f40
 * RVA: 0x266F40
 * Ghidra symbol: FUN_1e5dce66f40
 * Signature: undefined FUN_1e5dce66f40(void)
 */

undefined8 *
FUN_1e5dce66f40(longlong param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  plVar8 = *(longlong **)(param_1 + 8);
  if (plVar8 == *(longlong **)(param_1 + 0x10)) {
    uVar5 = FUN_1e5dce67690(param_1,param_3,param_4);
    *param_2 = uVar5;
    return param_2;
  }
  local_30 = *param_4;
  local_28 = param_4[1];
  local_20 = param_4[2];
  param_4[2] = 0;
  param_4[1] = 0;
  *param_4 = 0;
  if (param_3 == plVar8) {
    *plVar8 = local_30;
    plVar8[1] = local_28;
    plVar8[2] = local_20;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x18;
  }
  else {
    plVar7 = plVar8 + -3;
    lVar1 = *plVar7;
    *plVar7 = 0;
    lVar6 = plVar8[-2];
    plVar8[-2] = 0;
    lVar2 = plVar8[-1];
    plVar8[-1] = 0;
    *plVar8 = lVar1;
    plVar8[1] = lVar6;
    plVar8[2] = lVar2;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x18;
    while (plVar4 = plVar7, plVar3 = plVar8, param_3 != plVar4) {
      plVar7 = plVar4 + -3;
      plVar8 = plVar3 + -3;
      if (plVar8 != plVar7) {
        lVar1 = *plVar8;
        if (lVar1 != 0) {
          lVar6 = lVar1;
          if ((0xfff < (ulonglong)((plVar3[-1] - lVar1 >> 2) * 4)) &&
             (lVar6 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(lVar6);
          *plVar8 = 0;
          plVar3[-2] = 0;
          plVar3[-1] = 0;
        }
        *plVar8 = *plVar7;
        plVar3[-2] = plVar4[-2];
        plVar3[-1] = plVar4[-1];
        *plVar7 = 0;
        plVar4[-2] = 0;
        plVar4[-1] = 0;
      }
    }
    FUN_1e5dcd4a020(param_3,&local_30);
    FUN_1e5dcc3df40(&local_30);
  }
  *param_2 = param_3;
  return param_2;
}

