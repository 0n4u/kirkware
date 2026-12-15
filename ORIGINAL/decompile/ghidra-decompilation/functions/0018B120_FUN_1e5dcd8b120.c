/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8b120
 * RVA: 0x18B120
 * Ghidra symbol: FUN_1e5dcd8b120
 * Signature: undefined FUN_1e5dcd8b120(void)
 */

longlong * FUN_1e5dcd8b120(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *local_48;
  undefined8 uStack_40;
  longlong *local_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  plVar2 = DAT_1e5dd7698a0;
  plVar1 = (longlong *)DAT_1e5dd7698a0[1];
  uStack_30 = 0;
  cVar3 = *(char *)((longlong)plVar1 + 0x19);
  local_38 = plVar1;
  plVar5 = DAT_1e5dd7698a0;
  while (cVar3 == '\0') {
    local_38 = plVar1;
    cVar3 = FUN_1e5dcc2e140(plVar1 + 4,param_2);
    plVar6 = plVar1;
    if (-1 >= cVar3) {
      plVar6 = plVar5;
    }
    uStack_30 = (uint)(-1 < cVar3);
    plVar5 = plVar1 + 2;
    if (-1 < cVar3) {
      plVar5 = plVar1;
    }
    plVar1 = (longlong *)*plVar5;
    plVar5 = plVar6;
    cVar3 = *(char *)((longlong)plVar1 + 0x19);
  }
  if ((*(char *)((longlong)plVar5 + 0x19) != '\0') ||
     (cVar3 = FUN_1e5dcc2e140(param_2,plVar5 + 4), cVar3 < '\0')) {
    if (DAT_1e5dd7698a8 == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    local_48 = (longlong *)&DAT_1e5dd7698a0;
    uStack_40 = (undefined8 *)0x0;
    puVar4 = (undefined8 *)FUN_1e5dd09bee4(0x58);
    uStack_40 = puVar4;
    FUN_1e5dcc0f400(puVar4 + 4,param_2);
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *puVar4 = plVar2;
    puVar4[1] = plVar2;
    puVar4[2] = plVar2;
    *(undefined2 *)(puVar4 + 3) = 0;
    local_48 = local_38;
    uStack_40 = (undefined8 *)CONCAT44(uStack_2c,uStack_30);
    plVar5 = (longlong *)FUN_1e5dcc2e560(&DAT_1e5dd7698a0,&local_48,puVar4);
  }
  return plVar5 + 8;
}

