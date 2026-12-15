/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc613a0
 * RVA: 0x613A0
 * Ghidra symbol: FUN_1e5dcc613a0
 * Signature: undefined FUN_1e5dcc613a0(void)
 */

longlong * FUN_1e5dcc613a0(longlong *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *local_38;
  undefined8 uStack_30;
  longlong *local_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  plVar1 = (longlong *)*param_1;
  local_28 = (longlong *)plVar1[1];
  uStack_20 = 0;
  plVar4 = plVar1;
  if (*(char *)((longlong)local_28 + 0x19) == '\0') {
    plVar2 = local_28;
    plVar5 = plVar1;
    do {
      local_28 = plVar2;
      plVar3 = local_28;
      plVar4 = local_28;
      if (*param_2 > (ulonglong)local_28[4]) {
        plVar3 = local_28 + 2;
        plVar4 = plVar5;
      }
      uStack_20 = (uint)(*param_2 <= (ulonglong)local_28[4]);
      plVar2 = (longlong *)*plVar3;
      plVar5 = plVar4;
    } while (*(char *)(*plVar3 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar4 + 0x19) != '\0') || (*param_2 < (ulonglong)plVar4[4])) {
    if (param_1[1] == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_30 = 0;
    local_38 = param_1;
    plVar4 = (longlong *)FUN_1e5dd09bee4(0x48);
    plVar4[4] = *param_2;
    plVar4[5] = 0;
    plVar4[6] = 0;
    plVar4[7] = 0;
    plVar4[8] = 0xf;
    *(undefined1 *)(plVar4 + 5) = 0;
    *plVar4 = (longlong)plVar1;
    plVar4[1] = (longlong)plVar1;
    plVar4[2] = (longlong)plVar1;
    *(undefined2 *)(plVar4 + 3) = 0;
    local_38 = local_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar4 = (longlong *)FUN_1e5dcc2e560(param_1,&local_38);
  }
  return plVar4 + 5;
}

