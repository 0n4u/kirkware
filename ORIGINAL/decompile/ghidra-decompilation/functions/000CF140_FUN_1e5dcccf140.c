/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccf140
 * RVA: 0xCF140
 * Ghidra symbol: FUN_1e5dcccf140
 * Signature: undefined FUN_1e5dcccf140(void)
 */

longlong * FUN_1e5dcccf140(longlong *param_1,undefined8 param_2)

{
  longlong *plVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_58;
  undefined8 uStack_50;
  longlong *local_48;
  uint uStack_40;
  undefined4 uStack_3c;
  
  plVar1 = (longlong *)*param_1;
  plVar3 = (longlong *)plVar1[1];
  uStack_40 = 0;
  cVar2 = *(char *)((longlong)plVar3 + 0x19);
  plVar5 = plVar1;
  local_48 = plVar3;
  while (cVar2 == '\0') {
    local_48 = plVar3;
    cVar2 = FUN_1e5dcc2e140(plVar3 + 4,param_2);
    plVar6 = plVar3;
    if (-1 >= cVar2) {
      plVar6 = plVar5;
    }
    uStack_40 = (uint)(-1 < cVar2);
    plVar5 = plVar3 + 2;
    if (-1 < cVar2) {
      plVar5 = plVar3;
    }
    plVar3 = (longlong *)*plVar5;
    plVar5 = plVar6;
    cVar2 = *(char *)((longlong)plVar3 + 0x19);
  }
  if ((*(char *)((longlong)plVar5 + 0x19) != '\0') ||
     (cVar2 = FUN_1e5dcc2e140(param_2,plVar5 + 4), cVar2 < '\0')) {
    if (param_1[1] == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_50 = (longlong *)0x0;
    local_58 = param_1;
    plVar3 = (longlong *)FUN_1e5dd09bee4(0x50);
    uStack_50 = plVar3;
    FUN_1e5dcc0f400(plVar3 + 4,param_2);
    plVar3[8] = 0;
    plVar3[9] = 0;
    lVar4 = FUN_1e5dd09bee4(0x48);
    *(longlong *)lVar4 = lVar4;
    *(longlong *)(lVar4 + 8) = lVar4;
    *(longlong *)(lVar4 + 0x10) = lVar4;
    *(undefined2 *)(lVar4 + 0x18) = 0x101;
    plVar3[8] = lVar4;
    *plVar3 = (longlong)plVar1;
    plVar3[1] = (longlong)plVar1;
    plVar3[2] = (longlong)plVar1;
    *(undefined2 *)(plVar3 + 3) = 0;
    local_58 = local_48;
    uStack_50 = (longlong *)CONCAT44(uStack_3c,uStack_40);
    plVar5 = (longlong *)FUN_1e5dcc2e560(param_1,&local_58,plVar3);
  }
  return plVar5 + 8;
}

