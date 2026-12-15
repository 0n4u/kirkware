/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe780
 * RVA: 0xFE780
 * Ghidra symbol: FUN_1e5dccfe780
 * Signature: undefined FUN_1e5dccfe780(void)
 */

undefined8 *
FUN_1e5dccfe780(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  undefined1 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_58;
  undefined8 uStack_50;
  longlong *local_48;
  uint uStack_40;
  undefined4 uStack_3c;
  
  plVar5 = (longlong *)((longlong *)*param_1)[1];
  uStack_40 = 0;
  cVar3 = *(char *)((longlong)plVar5 + 0x19);
  plVar6 = (longlong *)*param_1;
  local_48 = plVar5;
  while (plVar2 = plVar5, cVar3 == '\0') {
    cVar3 = FUN_1e5dd0a6a20(param_1,plVar2 + 4,param_3);
    plVar5 = plVar2;
    plVar7 = plVar2;
    if (cVar3 != '\0') {
      plVar5 = plVar2 + 2;
      plVar7 = plVar6;
    }
    uStack_40 = (uint)(cVar3 == '\0');
    cVar3 = *(char *)(*plVar5 + 0x19);
    plVar6 = plVar7;
    plVar5 = (longlong *)*plVar5;
    local_48 = plVar2;
  }
  if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
    cVar3 = FUN_1e5dd0a6a20(param_1,param_3,plVar6 + 4);
    uVar4 = 0;
    if (cVar3 == '\0') goto LAB_1e5dccfe89c;
  }
  if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc2d740();
  }
  lVar1 = *param_1;
  uStack_50 = (longlong *)0x0;
  local_58 = param_1;
  plVar5 = (longlong *)FUN_1e5dd09bee4(0x60);
  uStack_50 = plVar5;
  FUN_1e5dcc0f400(plVar5 + 4,param_3);
  FUN_1e5dcc0f400(plVar5 + 8,param_4);
  *plVar5 = lVar1;
  plVar5[1] = lVar1;
  plVar5[2] = lVar1;
  *(undefined2 *)(plVar5 + 3) = 0;
  local_58 = local_48;
  uStack_50 = (longlong *)CONCAT44(uStack_3c,uStack_40);
  plVar6 = (longlong *)FUN_1e5dcc2e560(param_1,&local_58,plVar5);
  uVar4 = 1;
LAB_1e5dccfe89c:
  *param_2 = plVar6;
  *(undefined1 *)(param_2 + 1) = uVar4;
  return param_2;
}

