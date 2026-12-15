/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce28820
 * RVA: 0x228820
 * Ghidra symbol: FUN_1e5dce28820
 * Signature: undefined FUN_1e5dce28820(void)
 */

longlong * FUN_1e5dce28820(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if ((int)param_1[4] == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    lVar3 = FUN_1e5dd09bee4(0x68);
    *(longlong *)lVar3 = lVar3;
    *(longlong *)(lVar3 + 8) = lVar3;
    *(longlong *)(lVar3 + 0x10) = lVar3;
    *(undefined2 *)(lVar3 + 0x18) = 0x101;
    *param_1 = lVar3;
    *(undefined4 *)(param_1 + 4) = 1;
  }
  else if ((int)param_1[4] != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0c5b10();
  }
  plVar1 = (longlong *)*param_1;
  plVar4 = (longlong *)plVar1[1];
  uStack_30 = 0;
  cVar2 = *(char *)((longlong)plVar4 + 0x19);
  plVar5 = plVar1;
  local_38 = plVar4;
  while (cVar2 == '\0') {
    local_38 = plVar4;
    cVar2 = FUN_1e5dcc2e140(plVar4 + 4,param_2);
    plVar6 = plVar4;
    if (-1 >= cVar2) {
      plVar6 = plVar5;
    }
    uStack_30 = (uint)(-1 < cVar2);
    plVar5 = plVar4 + 2;
    if (-1 < cVar2) {
      plVar5 = plVar4;
    }
    plVar4 = (longlong *)*plVar5;
    plVar5 = plVar6;
    cVar2 = *(char *)((longlong)plVar4 + 0x19);
  }
  if ((*(char *)((longlong)plVar5 + 0x19) != '\0') ||
     (cVar2 = FUN_1e5dcc2e140(param_2,plVar5 + 4), cVar2 < '\0')) {
    if (param_1[1] == 0x276276276276276) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_40 = (longlong *)0x0;
    local_48 = param_1;
    plVar4 = (longlong *)FUN_1e5dd09bee4(0x68);
    uStack_40 = plVar4;
    FUN_1e5dcc0f400(plVar4 + 4,param_2);
    *(undefined4 *)(plVar4 + 0xc) = 0;
    *plVar4 = (longlong)plVar1;
    plVar4[1] = (longlong)plVar1;
    plVar4[2] = (longlong)plVar1;
    *(undefined2 *)(plVar4 + 3) = 0;
    local_48 = local_38;
    uStack_40 = (longlong *)CONCAT44(uStack_2c,uStack_30);
    plVar5 = (longlong *)FUN_1e5dcc2e560(param_1,&local_48,plVar4);
  }
  return plVar5 + 8;
}

