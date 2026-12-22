/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe360
 * RVA: 0xFE360
 * Ghidra symbol: FUN_1e5dccfe360
 * Signature: undefined FUN_1e5dccfe360(void)
 */

undefined4 * FUN_1e5dccfe360(undefined4 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  *param_1 = 0;
  lVar1 = *param_2;
  uVar2 = *(undefined4 *)((longlong)param_2 + 4);
  lVar8 = param_2[1];
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  lVar6 = param_2[2];
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x14);
  lVar7 = param_2[3];
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined1 *)param_2 = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined ***)(param_1 + 2) = &PTR_FUN_1e5dd267560;
  param_1[4] = (int)lVar1;
  param_1[5] = uVar2;
  param_1[6] = (int)lVar8;
  param_1[7] = uVar3;
  param_1[8] = (int)lVar6;
  param_1[9] = uVar4;
  param_1[10] = (int)lVar7;
  param_1[0xb] = uVar5;
  if (0xf < (ulonglong)param_2[3]) {
    lVar1 = *param_2;
    lVar8 = lVar1;
    if ((0xfff < param_2[3] + 1U) &&
       (lVar8 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar8) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar8);
  }
  param_2[2] = 0;
  *(undefined1 *)param_2 = 0;
  param_2[3] = 0xf;
  return param_1;
}

