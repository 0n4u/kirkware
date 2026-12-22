/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc45c00
 * RVA: 0x45C00
 * Ghidra symbol: FUN_1e5dcc45c00
 * Signature: undefined FUN_1e5dcc45c00(void)
 */

longlong * FUN_1e5dcc45c00(char *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  char cVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong *local_98;
  undefined8 uStack_90;
  longlong *local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined1 local_68 [64];
  
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    uVar7 = FUN_1e5dcc486e0();
    *(undefined8 *)(param_1 + 8) = uVar7;
  }
  if (*param_1 != '\x01') {
    FUN_1e5dcc45a80(param_1);
    uVar7 = FUN_1e5dcc48630(&local_88);
    FUN_1e5dcc43cd0(local_68,0x131,uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_68,&DAT_1e5dd2f18d0);
  }
  plVar1 = *(longlong **)(param_1 + 8);
  plVar8 = (longlong *)((longlong *)*plVar1)[1];
  uStack_80 = 0;
  cVar6 = *(char *)((longlong)plVar8 + 0x19);
  plVar9 = (longlong *)*plVar1;
  local_88 = plVar8;
  while (plVar5 = plVar8, cVar6 == '\0') {
    cVar6 = FUN_1e5dcc2e140(plVar5 + 4,param_2);
    plVar8 = plVar5;
    plVar11 = plVar5;
    if (-1 >= cVar6) {
      plVar8 = plVar5 + 2;
      plVar11 = plVar9;
    }
    uStack_80 = (uint)(-1 < cVar6);
    cVar6 = *(char *)(*plVar8 + 0x19);
    plVar9 = plVar11;
    plVar8 = (longlong *)*plVar8;
    local_88 = plVar5;
  }
  if ((*(char *)((longlong)plVar9 + 0x19) != '\0') ||
     (cVar6 = FUN_1e5dcc2e140(param_2,plVar9 + 4), cVar6 < '\0')) {
    if (plVar1[1] == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    lVar2 = *plVar1;
    uStack_90 = 0;
    local_98 = plVar1;
    plVar8 = (longlong *)FUN_1e5dd09bee4(0x50);
    plVar8[4] = 0;
    plVar8[5] = 0;
    plVar8[6] = 0;
    plVar8[7] = 0;
    uVar3 = *(undefined4 *)((longlong)param_2 + 4);
    lVar10 = param_2[1];
    uVar4 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)(plVar8 + 4) = (int)*param_2;
    *(undefined4 *)((longlong)plVar8 + 0x24) = uVar3;
    *(int *)(plVar8 + 5) = (int)lVar10;
    *(undefined4 *)((longlong)plVar8 + 0x2c) = uVar4;
    uVar3 = *(undefined4 *)((longlong)param_2 + 0x14);
    lVar10 = param_2[3];
    uVar4 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(int *)(plVar8 + 6) = (int)param_2[2];
    *(undefined4 *)((longlong)plVar8 + 0x34) = uVar3;
    *(int *)(plVar8 + 7) = (int)lVar10;
    *(undefined4 *)((longlong)plVar8 + 0x3c) = uVar4;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)(plVar8 + 8) = 0;
    FUN_1e5dcc4a610(plVar8 + 9,0);
    *plVar8 = lVar2;
    plVar8[1] = lVar2;
    plVar8[2] = lVar2;
    *(undefined2 *)(plVar8 + 3) = 0;
    local_98 = local_88;
    uStack_90 = CONCAT44(uStack_7c,uStack_80);
    plVar9 = (longlong *)FUN_1e5dcc2e560(plVar1,&local_98);
  }
  if (0xf < (ulonglong)param_2[3]) {
    lVar2 = *param_2;
    lVar10 = lVar2;
    if ((0xfff < param_2[3] + 1U) &&
       (lVar10 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar10);
  }
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  return plVar9 + 8;
}

