/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc610b0
 * RVA: 0x610B0
 * Ghidra symbol: FUN_1e5dcc610b0
 * Signature: undefined FUN_1e5dcc610b0(void)
 */

void FUN_1e5dcc610b0(longlong *param_1,undefined8 param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *local_28;
  longlong *local_20;
  
  plVar4 = (longlong *)*param_1;
  plVar2 = (longlong *)plVar4[1];
  cVar1 = *(char *)((longlong)plVar2 + 0x19);
  plVar5 = plVar4;
  plVar3 = plVar2;
  while (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc2e140(plVar3 + 4,param_2);
    if (cVar1 < '\0') {
      plVar3 = plVar3 + 2;
    }
    else {
      plVar5 = plVar3;
      if ((*(char *)((longlong)plVar4 + 0x19) != '\0') &&
         (cVar1 = FUN_1e5dcc2e140(param_2,plVar3 + 4), cVar1 < '\0')) {
        plVar4 = plVar3;
      }
    }
    plVar3 = (longlong *)*plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x19);
  }
  if (*(char *)((longlong)plVar4 + 0x19) == '\0') {
    plVar2 = (longlong *)*plVar4;
  }
  cVar1 = *(char *)((longlong)plVar2 + 0x19);
  while (cVar1 == '\0') {
    cVar1 = FUN_1e5dcc2e140(param_2,plVar2 + 4);
    if (cVar1 < '\0') {
      plVar3 = (longlong *)*plVar2;
      plVar4 = plVar2;
    }
    else {
      plVar3 = (longlong *)plVar2[2];
    }
    plVar2 = plVar3;
    cVar1 = *(char *)((longlong)plVar3 + 0x19);
  }
  local_28 = plVar5;
  local_20 = plVar4;
  FUN_1e5dcc628f0(param_1,&local_28);
  return;
}

