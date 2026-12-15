/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4b0d0
 * RVA: 0x14B0D0
 * Ghidra symbol: FUN_1e5dcd4b0d0
 * Signature: undefined FUN_1e5dcd4b0d0(void)
 */

void FUN_1e5dcd4b0d0(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar3 = DAT_1e5dd769888;
  plVar6 = (longlong *)DAT_1e5dd769888[1];
  uStack_30 = 0;
  cVar4 = *(char *)((longlong)plVar6 + 0x19);
  local_38 = plVar6;
  plVar2 = DAT_1e5dd769888;
  while (plVar1 = plVar6, cVar4 == '\0') {
    cVar4 = FUN_1e5dcc2e140(plVar1 + 4,param_1);
    plVar6 = plVar1;
    plVar7 = plVar1;
    if (-1 >= cVar4) {
      plVar6 = plVar1 + 2;
      plVar7 = plVar2;
    }
    uStack_30 = (uint)(-1 < cVar4);
    cVar4 = *(char *)(*plVar6 + 0x19);
    plVar6 = (longlong *)*plVar6;
    local_38 = plVar1;
    plVar2 = plVar7;
  }
  if ((*(char *)((longlong)plVar2 + 0x19) != '\0') ||
     (cVar4 = FUN_1e5dcc2e140(param_1,plVar2 + 4), cVar4 < '\0')) {
    if (DAT_1e5dd769890 == 0x38e38e38e38e38e) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    local_48 = (longlong *)&DAT_1e5dd769888;
    uStack_40 = (undefined8 *)0x0;
    puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x48);
    uStack_40 = puVar5;
    FUN_1e5dcc0f400(puVar5 + 4,param_1);
    puVar5[8] = param_2;
    *puVar5 = plVar3;
    puVar5[1] = plVar3;
    puVar5[2] = plVar3;
    *(undefined2 *)(puVar5 + 3) = 0;
    local_48 = local_38;
    uStack_40 = (undefined8 *)CONCAT44(uStack_2c,uStack_30);
    FUN_1e5dcc2e560(&DAT_1e5dd769888,&local_48,puVar5);
  }
  FUN_1e5dcc10ce0(param_1);
  return;
}

