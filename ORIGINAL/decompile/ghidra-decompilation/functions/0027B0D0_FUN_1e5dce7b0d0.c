/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7b0d0
 * RVA: 0x27B0D0
 * Ghidra symbol: FUN_1e5dce7b0d0
 * Signature: undefined FUN_1e5dce7b0d0(void)
 */

undefined8 * FUN_1e5dce7b0d0(longlong *param_1,undefined8 *param_2,char *param_3)

{
  char cVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  char cVar9;
  longlong *plVar10;
  bool bVar11;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar2 = (longlong *)*param_1;
  local_38 = (longlong *)plVar2[1];
  uStack_30 = 0;
  plVar6 = plVar2;
  if (*(char *)((longlong)local_38 + 0x19) == '\0') {
    cVar9 = *param_3;
    plVar4 = local_38;
    plVar10 = plVar2;
    do {
      local_38 = plVar4;
      cVar5 = *(char *)((longlong)local_38 + 0x1a);
      bVar11 = SBORROW1(cVar5,cVar9);
      cVar3 = cVar5 - cVar9;
      if (cVar5 == cVar9) {
        cVar5 = param_3[1];
        cVar1 = *(char *)((longlong)local_38 + 0x1b);
        bVar11 = SBORROW1(cVar1,cVar5);
        cVar3 = cVar1 - cVar5;
        if (cVar1 != cVar5) goto LAB_1e5dce7b135;
        cVar5 = '\0';
      }
      else {
LAB_1e5dce7b135:
        cVar5 = -1;
        if (bVar11 == cVar3 < '\0') {
          cVar5 = '\x01';
        }
      }
      plVar8 = local_38;
      plVar6 = local_38;
      if (-1 >= cVar5) {
        plVar8 = local_38 + 2;
        plVar6 = plVar10;
      }
      uStack_30 = (uint)(-1 < cVar5);
      plVar4 = (longlong *)*plVar8;
      plVar10 = plVar6;
    } while (*(char *)(*plVar8 + 0x19) == '\0');
  }
  if (*(char *)((longlong)plVar6 + 0x19) != '\0') goto LAB_1e5dce7b19d;
  cVar9 = *(char *)((longlong)plVar6 + 0x1a);
  cVar5 = *param_3;
  bVar11 = SBORROW1(cVar5,cVar9);
  cVar3 = cVar5 - cVar9;
  if (cVar5 == cVar9) {
    cVar9 = *(char *)((longlong)plVar6 + 0x1b);
    cVar5 = param_3[1];
    bVar11 = SBORROW1(cVar5,cVar9);
    cVar3 = cVar5 - cVar9;
    if (cVar5 != cVar9) goto LAB_1e5dce7b187;
    cVar9 = '\0';
  }
  else {
LAB_1e5dce7b187:
    cVar9 = -1;
    if (bVar11 == cVar3 < '\0') {
      cVar9 = '\x01';
    }
  }
  if (-1 < cVar9) {
    *param_2 = plVar6;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_1e5dce7b19d:
  if (param_1[1] != 0x7ffffffffffffff) {
    uStack_40 = 0;
    local_48 = param_1;
    plVar6 = (longlong *)FUN_1e5dd09bee4(0x20);
    *(char *)((longlong)plVar6 + 0x1a) = *param_3;
    *(char *)((longlong)plVar6 + 0x1b) = param_3[1];
    *plVar6 = (longlong)plVar2;
    plVar6[1] = (longlong)plVar2;
    plVar6[2] = (longlong)plVar2;
    *(undefined2 *)(plVar6 + 3) = 0;
    local_48 = local_38;
    uStack_40 = CONCAT44(uStack_2c,uStack_30);
    uVar7 = FUN_1e5dcc2e560(param_1,&local_48,plVar6);
    *param_2 = uVar7;
    *(undefined1 *)(param_2 + 1) = 1;
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc2d740();
}

