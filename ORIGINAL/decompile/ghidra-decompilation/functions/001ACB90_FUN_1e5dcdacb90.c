/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdacb90
 * RVA: 0x1ACB90
 * Ghidra symbol: FUN_1e5dcdacb90
 * Signature: undefined FUN_1e5dcdacb90(void)
 */

undefined8 * FUN_1e5dcdacb90(undefined8 param_1,undefined8 *param_2,int *param_3)

{
  bool bVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined1 uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *local_38;
  undefined8 uStack_30;
  longlong *local_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  plVar2 = DAT_1e5dd769a68;
  local_28 = (longlong *)DAT_1e5dd769a68[1];
  uStack_20 = 0;
  plVar7 = DAT_1e5dd769a68;
  if (*(char *)((longlong)local_28 + 0x19) == '\0') {
    plVar3 = local_28;
    plVar8 = DAT_1e5dd769a68;
    do {
      local_28 = plVar3;
      bVar1 = *param_3 <= *(int *)((longlong)local_28 + 0x1c);
      plVar5 = local_28;
      plVar7 = local_28;
      if (!bVar1) {
        plVar5 = local_28 + 2;
        plVar7 = plVar8;
      }
      uStack_20 = (uint)bVar1;
      plVar3 = (longlong *)*plVar5;
      plVar8 = plVar7;
    } while (*(char *)(*plVar5 + 0x19) == '\0');
  }
  if ((*(char *)((longlong)plVar7 + 0x19) == '\0') &&
     (*(int *)((longlong)plVar7 + 0x1c) <= *param_3)) {
    uVar4 = 0;
  }
  else {
    if (DAT_1e5dd769a70 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    local_38 = (longlong *)&DAT_1e5dd769a68;
    uStack_30 = 0;
    puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x20);
    *(int *)((longlong)puVar6 + 0x1c) = *param_3;
    *puVar6 = plVar2;
    puVar6[1] = plVar2;
    puVar6[2] = plVar2;
    *(undefined2 *)(puVar6 + 3) = 0;
    local_38 = local_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar7 = (longlong *)FUN_1e5dcc2e560(&DAT_1e5dd769a68,&local_38);
    uVar4 = 1;
  }
  *param_2 = plVar7;
  *(undefined1 *)(param_2 + 1) = uVar4;
  return param_2;
}

