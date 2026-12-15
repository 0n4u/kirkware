/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccff060
 * RVA: 0xFF060
 * Ghidra symbol: FUN_1e5dccff060
 * Signature: undefined FUN_1e5dccff060(void)
 */

undefined8 *
FUN_1e5dccff060(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined1 local_48 [8];
  longlong local_40;
  longlong *local_38;
  uint uStack_30;
  
  uStack_30 = 0;
  plVar8 = (longlong *)((longlong *)*param_1)[1];
  cVar4 = *(char *)((longlong)plVar8 + 0x19);
  plVar7 = (longlong *)*param_1;
  local_38 = plVar8;
  while (plVar2 = plVar8, cVar4 == '\0') {
    cVar4 = FUN_1e5dcf60260(param_1,plVar2 + 4,param_3);
    plVar8 = plVar2;
    plVar9 = plVar2;
    if (cVar4 != '\0') {
      plVar8 = plVar2 + 2;
      plVar9 = plVar7;
    }
    uStack_30 = (uint)(cVar4 == '\0');
    cVar4 = *(char *)(*plVar8 + 0x19);
    plVar7 = plVar9;
    plVar8 = (longlong *)*plVar8;
    local_38 = plVar2;
  }
  if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
    cVar4 = FUN_1e5dcf60260(param_1,param_3,plVar7 + 4);
    uVar5 = 0;
    if (cVar4 == '\0') goto LAB_1e5dccff18c;
  }
  if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc2d740();
  }
  lVar6 = FUN_1e5dcd0a520(local_48,param_1,*param_1,param_3,param_4);
  lVar3 = local_40;
  uVar1 = *(undefined8 *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = 0;
  if (local_40 != 0) {
    FUN_1e5dcc10ce0(local_40 + 0x40);
    FUN_1e5dcc10ce0(lVar3 + 0x20);
    if (local_40 != 0) {
      thunk_FUN_1e5dcd2e250(local_40,0x60);
    }
  }
  plVar7 = (longlong *)FUN_1e5dcc2e560(param_1,&local_38,uVar1);
  uVar5 = 1;
LAB_1e5dccff18c:
  *param_2 = plVar7;
  *(undefined1 *)(param_2 + 1) = uVar5;
  return param_2;
}

