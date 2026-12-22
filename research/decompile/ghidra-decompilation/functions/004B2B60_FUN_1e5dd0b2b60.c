/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b2b60
 * RVA: 0x4B2B60
 * Ghidra symbol: FUN_1e5dd0b2b60
 * Signature: undefined FUN_1e5dd0b2b60(void)
 */

longlong * FUN_1e5dd0b2b60(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  char cVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *local_38;
  undefined8 uStack_30;
  longlong *local_28;
  uint uStack_20;
  undefined4 uStack_1c;
  
  local_28 = (longlong *)((longlong *)*param_1)[1];
  uStack_20 = 0;
  cVar5 = *(char *)((longlong)local_28 + 0x19);
  plVar6 = (longlong *)*param_1;
  plVar8 = local_28;
  while (cVar5 == '\0') {
    local_28 = plVar8;
    cVar5 = FUN_1e5dd0a6a20(param_1,plVar8 + 4,param_2);
    if (cVar5 == '\0') {
      plVar7 = (longlong *)*plVar8;
    }
    else {
      plVar7 = (longlong *)plVar8[2];
      plVar8 = plVar6;
    }
    uStack_20 = (uint)(cVar5 == '\0');
    plVar6 = plVar8;
    plVar8 = plVar7;
    cVar5 = *(char *)((longlong)plVar7 + 0x19);
  }
  if ((*(char *)((longlong)plVar6 + 0x19) != '\0') ||
     (cVar5 = FUN_1e5dd0a6a20(param_1,param_2,plVar6 + 4), cVar5 != '\0')) {
    if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    lVar1 = *param_1;
    uStack_30 = 0;
    local_38 = param_1;
    plVar6 = (longlong *)FUN_1e5dd09bee4(0x60);
    plVar6[4] = 0;
    plVar6[5] = 0;
    plVar6[6] = 0;
    plVar6[7] = 0;
    lVar4 = param_2[1];
    plVar6[4] = *param_2;
    plVar6[5] = lVar4;
    uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
    lVar4 = param_2[3];
    uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
    *(int *)(plVar6 + 6) = (int)param_2[2];
    *(undefined4 *)((longlong)plVar6 + 0x34) = uVar2;
    *(int *)(plVar6 + 7) = (int)lVar4;
    *(undefined4 *)((longlong)plVar6 + 0x3c) = uVar3;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    plVar6[8] = 0;
    plVar6[9] = 0;
    plVar6[10] = 0;
    plVar6[0xb] = 0xf;
    *(undefined1 *)(plVar6 + 8) = 0;
    *plVar6 = lVar1;
    plVar6[1] = lVar1;
    plVar6[2] = lVar1;
    *(undefined2 *)(plVar6 + 3) = 0;
    local_38 = local_28;
    uStack_30 = CONCAT44(uStack_1c,uStack_20);
    plVar6 = (longlong *)FUN_1e5dcc2e560(param_1,&local_38,plVar6);
  }
  return plVar6 + 8;
}

