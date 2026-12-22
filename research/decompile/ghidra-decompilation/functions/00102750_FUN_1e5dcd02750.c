/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02750
 * RVA: 0x102750
 * Ghidra symbol: FUN_1e5dcd02750
 * Signature: undefined FUN_1e5dcd02750(void)
 */

longlong * FUN_1e5dcd02750(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar4 = (longlong *)((longlong *)*param_1)[1];
  uStack_30 = 0;
  cVar3 = *(char *)((longlong)plVar4 + 0x19);
  plVar5 = (longlong *)*param_1;
  local_38 = plVar4;
  while (cVar3 == '\0') {
    local_38 = plVar4;
    cVar3 = FUN_1e5dcf60260(param_1,plVar4 + 4,param_2);
    plVar2 = plVar4;
    if (cVar3 != '\0') {
      plVar4 = plVar4 + 2;
      plVar2 = plVar5;
    }
    uStack_30 = (uint)(cVar3 == '\0');
    plVar4 = (longlong *)*plVar4;
    plVar5 = plVar2;
    cVar3 = *(char *)((longlong)plVar4 + 0x19);
  }
  if ((*(char *)((longlong)plVar5 + 0x19) != '\0') ||
     (cVar3 = FUN_1e5dcf60260(param_1,param_2,plVar5 + 4), cVar3 != '\0')) {
    if (param_1[1] == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    lVar1 = *param_1;
    uStack_40 = (longlong *)0x0;
    local_48 = param_1;
    plVar4 = (longlong *)FUN_1e5dd09bee4(0x60);
    uStack_40 = plVar4;
    FUN_1e5dcc0f400(plVar4 + 4,param_2);
    plVar4[8] = 0;
    plVar4[9] = 0;
    plVar4[10] = 0;
    plVar4[0xb] = 0xf;
    *(undefined1 *)(plVar4 + 8) = 0;
    *plVar4 = lVar1;
    plVar4[1] = lVar1;
    plVar4[2] = lVar1;
    *(undefined2 *)(plVar4 + 3) = 0;
    local_48 = local_38;
    uStack_40 = (longlong *)CONCAT44(uStack_2c,uStack_30);
    plVar5 = (longlong *)FUN_1e5dcc2e560(param_1,&local_48,plVar4);
  }
  return plVar5 + 8;
}

