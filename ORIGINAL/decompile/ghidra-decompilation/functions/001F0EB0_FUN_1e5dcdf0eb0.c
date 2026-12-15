/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf0eb0
 * RVA: 0x1F0EB0
 * Ghidra symbol: FUN_1e5dcdf0eb0
 * Signature: undefined FUN_1e5dcdf0eb0(void)
 */

void FUN_1e5dcdf0eb0(char *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *local_res8;
  longlong *local_88;
  undefined8 uStack_80;
  longlong *local_78;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined1 local_58 [64];
  
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    FUN_1e5dcc4a610(&local_res8,1);
    *(longlong **)(param_1 + 8) = local_res8;
  }
  else if (*param_1 != '\x01') {
    local_res8 = (longlong *)FUN_1e5dcc45a80();
    uVar7 = FUN_1e5dcc44310(&local_78,"cannot use push_back() with ",&local_res8);
    FUN_1e5dcc43cd0(local_58,0x134,uVar7);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_58,&DAT_1e5dd2f18d0);
  }
  plVar1 = *(longlong **)(param_1 + 8);
  plVar2 = (longlong *)*plVar1;
  plVar6 = (longlong *)plVar2[1];
  uStack_70 = 0;
  cVar5 = *(char *)((longlong)plVar6 + 0x19);
  plVar3 = plVar2;
  local_78 = plVar6;
  while (plVar4 = plVar6, cVar5 == '\0') {
    cVar5 = FUN_1e5dcc2e140(plVar4 + 4,param_2);
    plVar6 = plVar4;
    plVar8 = plVar4;
    if (-1 >= cVar5) {
      plVar6 = plVar4 + 2;
      plVar8 = plVar3;
    }
    uStack_70 = (uint)(-1 < cVar5);
    cVar5 = *(char *)(*plVar6 + 0x19);
    plVar3 = plVar8;
    plVar6 = (longlong *)*plVar6;
    local_78 = plVar4;
  }
  if ((*(char *)((longlong)plVar3 + 0x19) != '\0') ||
     (cVar5 = FUN_1e5dcc2e140(param_2,plVar3 + 4), cVar5 < '\0')) {
    if (plVar1[1] == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_80 = (longlong *)0x0;
    local_88 = plVar1;
    plVar6 = (longlong *)FUN_1e5dd09bee4(0x50);
    local_res8 = plVar6 + 4;
    uStack_80 = plVar6;
    FUN_1e5dcc0f400(local_res8,param_2);
    FUN_1e5dcc4e7c0(plVar6 + 8,param_2 + 0x20);
    *plVar6 = (longlong)plVar2;
    plVar6[1] = (longlong)plVar2;
    plVar6[2] = (longlong)plVar2;
    *(undefined2 *)(plVar6 + 3) = 0;
    local_88 = local_78;
    uStack_80 = (longlong *)CONCAT44(uStack_6c,uStack_70);
    FUN_1e5dcc2e560(plVar1,&local_88,plVar6);
  }
  return;
}

