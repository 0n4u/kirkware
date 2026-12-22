/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4e680
 * RVA: 0x4E680
 * Ghidra symbol: FUN_1e5dcc4e680
 * Signature: undefined FUN_1e5dcc4e680(void)
 */

longlong * FUN_1e5dcc4e680(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar1 = (longlong *)*param_1;
  plVar3 = (longlong *)plVar1[1];
  uStack_30 = 0;
  cVar2 = *(char *)((longlong)plVar3 + 0x19);
  plVar4 = plVar1;
  local_38 = plVar3;
  while (cVar2 == '\0') {
    local_38 = plVar3;
    cVar2 = FUN_1e5dcc2e140(plVar3 + 4,param_2);
    plVar5 = plVar3;
    if (-1 >= cVar2) {
      plVar5 = plVar4;
    }
    uStack_30 = (uint)(-1 < cVar2);
    plVar4 = plVar3 + 2;
    if (-1 < cVar2) {
      plVar4 = plVar3;
    }
    plVar3 = (longlong *)*plVar4;
    plVar4 = plVar5;
    cVar2 = *(char *)((longlong)plVar3 + 0x19);
  }
  if ((*(char *)((longlong)plVar4 + 0x19) != '\0') ||
     (cVar2 = FUN_1e5dcc2e140(param_2,plVar4 + 4), cVar2 < '\0')) {
    if (param_1[1] == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_40 = (longlong *)0x0;
    local_48 = param_1;
    plVar3 = (longlong *)FUN_1e5dd09bee4(0x50);
    uStack_40 = plVar3;
    FUN_1e5dcc0f400(plVar3 + 4,param_2);
    *(undefined1 *)(plVar3 + 8) = 0;
    FUN_1e5dcc4a610(plVar3 + 9,0);
    *plVar3 = (longlong)plVar1;
    plVar3[1] = (longlong)plVar1;
    plVar3[2] = (longlong)plVar1;
    *(undefined2 *)(plVar3 + 3) = 0;
    local_48 = local_38;
    uStack_40 = (longlong *)CONCAT44(uStack_2c,uStack_30);
    plVar4 = (longlong *)FUN_1e5dcc2e560(param_1,&local_48,plVar3);
  }
  return plVar4 + 8;
}

