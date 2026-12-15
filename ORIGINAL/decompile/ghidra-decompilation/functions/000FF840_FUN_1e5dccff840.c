/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccff840
 * RVA: 0xFF840
 * Ghidra symbol: FUN_1e5dccff840
 * Signature: undefined FUN_1e5dccff840(void)
 */

undefined8 *
FUN_1e5dccff840(longlong *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  char cVar5;
  undefined1 uVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined1 local_58 [8];
  longlong local_50;
  longlong *local_48;
  uint uStack_40;
  
  plVar1 = (longlong *)*param_1;
  uStack_40 = 0;
  plVar9 = (longlong *)plVar1[1];
  cVar5 = *(char *)((longlong)plVar9 + 0x19);
  plVar8 = plVar1;
  local_48 = plVar9;
  while (plVar3 = plVar9, cVar5 == '\0') {
    cVar5 = FUN_1e5dcc2e140(plVar3 + 4,param_3);
    plVar9 = plVar3;
    plVar10 = plVar3;
    if (-1 >= cVar5) {
      plVar9 = plVar3 + 2;
      plVar10 = plVar8;
    }
    uStack_40 = (uint)(-1 < cVar5);
    cVar5 = *(char *)(*plVar9 + 0x19);
    plVar8 = plVar10;
    plVar9 = (longlong *)*plVar9;
    local_48 = plVar3;
  }
  if ((*(char *)((longlong)plVar8 + 0x19) == '\0') &&
     (cVar5 = FUN_1e5dcc2e140(param_3,plVar8 + 4), -1 < cVar5)) {
    uVar6 = 0;
  }
  else {
    if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    lVar7 = FUN_1e5dcd0a520(local_58,param_1,plVar1,param_3,param_4);
    lVar4 = local_50;
    uVar2 = *(undefined8 *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = 0;
    if (local_50 != 0) {
      FUN_1e5dcc10ce0(local_50 + 0x40);
      FUN_1e5dcc10ce0(lVar4 + 0x20);
      if (local_50 != 0) {
        thunk_FUN_1e5dcd2e250(local_50,0x60);
      }
    }
    plVar8 = (longlong *)FUN_1e5dcc2e560(param_1,&local_48,uVar2);
    uVar6 = 1;
  }
  *(undefined1 *)(param_2 + 1) = uVar6;
  *param_2 = plVar8;
  return param_2;
}

