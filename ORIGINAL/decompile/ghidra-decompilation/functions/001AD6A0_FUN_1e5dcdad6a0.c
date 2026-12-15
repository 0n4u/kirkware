/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad6a0
 * RVA: 0x1AD6A0
 * Ghidra symbol: FUN_1e5dcdad6a0
 * Signature: undefined FUN_1e5dcdad6a0(void)
 */

undefined8 * FUN_1e5dcdad6a0(longlong *param_1,undefined8 *param_2,ulonglong *param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_38;
  undefined8 uStack_30;
  longlong *local_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  plVar1 = (longlong *)*param_1;
  local_28 = (longlong *)plVar1[1];
  uStack_20 = 0;
  plVar5 = plVar1;
  if (*(char *)((longlong)local_28 + 0x19) == '\0') {
    plVar2 = local_28;
    plVar6 = plVar1;
    do {
      local_28 = plVar2;
      plVar4 = local_28;
      plVar5 = local_28;
      if (*param_3 > (ulonglong)local_28[4]) {
        plVar4 = local_28 + 2;
        plVar5 = plVar6;
      }
      uStack_20 = (uint)(*param_3 <= (ulonglong)local_28[4]);
      plVar2 = (longlong *)*plVar4;
      plVar6 = plVar5;
    } while (*(char *)(*plVar4 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar5 + 0x19) == '\0') && ((ulonglong)plVar5[4] <= *param_3)) {
    uVar3 = 0;
  }
  else {
    if (param_1[1] == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_30 = 0;
    local_38 = param_1;
    plVar5 = (longlong *)FUN_1e5dd09bee4(0x28);
    plVar5[4] = *param_3;
    *plVar5 = (longlong)plVar1;
    plVar5[1] = (longlong)plVar1;
    plVar5[2] = (longlong)plVar1;
    *(undefined2 *)(plVar5 + 3) = 0;
    local_38 = local_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar5 = (longlong *)FUN_1e5dcc2e560(param_1,&local_38);
    uVar3 = 1;
  }
  *param_2 = plVar5;
  *(undefined1 *)(param_2 + 1) = uVar3;
  return param_2;
}

