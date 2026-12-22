/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79150
 * RVA: 0x79150
 * Ghidra symbol: FUN_1e5dcc79150
 * Signature: undefined FUN_1e5dcc79150(void)
 */

longlong * FUN_1e5dcc79150(longlong *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar1 = (longlong *)*param_1;
  local_38 = (longlong *)plVar1[1];
  uStack_30 = 0;
  plVar4 = plVar1;
  if (*(char *)((longlong)local_38 + 0x19) == '\0') {
    plVar2 = local_38;
    plVar6 = plVar1;
    do {
      local_38 = plVar2;
      plVar3 = local_38;
      plVar4 = local_38;
      if (*param_2 > (ulonglong)local_38[4]) {
        plVar3 = local_38 + 2;
        plVar4 = plVar6;
      }
      uStack_30 = (uint)(*param_2 <= (ulonglong)local_38[4]);
      plVar2 = (longlong *)*plVar3;
      plVar6 = plVar4;
    } while (*(char *)(*plVar3 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar4 + 0x19) != '\0') || (*param_2 < (ulonglong)plVar4[4])) {
    if (param_1[1] == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_40 = (longlong *)0x0;
    local_48 = param_1;
    plVar4 = (longlong *)FUN_1e5dd09bee4(0x38);
    plVar4[4] = *param_2;
    plVar4[5] = 0;
    plVar4[6] = 0;
    uStack_40 = plVar4;
    lVar5 = FUN_1e5dd09bee4(0x30);
    *(longlong *)lVar5 = lVar5;
    *(longlong *)(lVar5 + 8) = lVar5;
    *(longlong *)(lVar5 + 0x10) = lVar5;
    *(undefined2 *)(lVar5 + 0x18) = 0x101;
    plVar4[5] = lVar5;
    *plVar4 = (longlong)plVar1;
    plVar4[1] = (longlong)plVar1;
    plVar4[2] = (longlong)plVar1;
    *(undefined2 *)(plVar4 + 3) = 0;
    local_48 = local_38;
    uStack_40 = (longlong *)CONCAT44(uStack_2c,uStack_30);
    plVar4 = (longlong *)FUN_1e5dcc2e560(param_1,&local_48,plVar4);
  }
  return plVar4 + 5;
}

