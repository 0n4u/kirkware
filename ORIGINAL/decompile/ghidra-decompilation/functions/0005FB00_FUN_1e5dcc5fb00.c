/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5fb00
 * RVA: 0x5FB00
 * Ghidra symbol: FUN_1e5dcc5fb00
 * Signature: undefined FUN_1e5dcc5fb00(void)
 */

undefined8 *
FUN_1e5dcc5fb00(longlong *param_1,undefined8 *param_2,ulonglong *param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar1 = (longlong *)*param_1;
  local_38 = (longlong *)plVar1[1];
  uStack_30 = 0;
  plVar5 = plVar1;
  if (*(char *)((longlong)local_38 + 0x19) == '\0') {
    plVar2 = local_38;
    plVar6 = plVar1;
    do {
      local_38 = plVar2;
      plVar4 = local_38;
      plVar5 = local_38;
      if (*param_3 > (ulonglong)local_38[4]) {
        plVar4 = local_38 + 2;
        plVar5 = plVar6;
      }
      uStack_30 = (uint)(*param_3 <= (ulonglong)local_38[4]);
      plVar2 = (longlong *)*plVar4;
      plVar6 = plVar5;
    } while (*(char *)(*plVar4 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar5 + 0x19) == '\0') && ((ulonglong)plVar5[4] <= *param_3)) {
    uVar3 = 0;
  }
  else {
    if (param_1[1] == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_40 = (longlong *)0x0;
    local_48 = param_1;
    plVar5 = (longlong *)FUN_1e5dd09bee4(0x48);
    plVar5[4] = *param_3;
    uStack_40 = plVar5;
    FUN_1e5dcc0f400(plVar5 + 5,param_4);
    *plVar5 = (longlong)plVar1;
    plVar5[1] = (longlong)plVar1;
    plVar5[2] = (longlong)plVar1;
    *(undefined2 *)(plVar5 + 3) = 0;
    local_48 = local_38;
    uStack_40 = (longlong *)CONCAT44(uStack_2c,uStack_30);
    plVar5 = (longlong *)FUN_1e5dcc2e560(param_1,&local_48,plVar5);
    uVar3 = 1;
  }
  *param_2 = plVar5;
  *(undefined1 *)(param_2 + 1) = uVar3;
  return param_2;
}

