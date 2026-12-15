/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1150
 * RVA: 0x4F1150
 * Ghidra symbol: FUN_1e5dd0f1150
 * Signature: undefined FUN_1e5dd0f1150(void)
 */

longlong * FUN_1e5dd0f1150(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)param_2[2];
  if (*(char *)((longlong)plVar4 + 0x19) == '\0') {
    cVar1 = *(char *)(*plVar4 + 0x19);
    plVar2 = (longlong *)*plVar4;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar2 + 0x19);
      plVar4 = plVar2;
      plVar2 = (longlong *)*plVar2;
    }
  }
  else {
    cVar1 = *(char *)(param_2[1] + 0x19);
    plVar2 = (longlong *)param_2[1];
    while ((plVar4 = plVar2, cVar1 == '\0' && (param_2 == (longlong *)plVar4[2]))) {
      cVar1 = *(char *)(plVar4[1] + 0x19);
      plVar2 = (longlong *)plVar4[1];
      param_2 = plVar4;
    }
  }
  uVar3 = FUN_1e5dd0f11c0(param_1);
  thunk_FUN_1e5dcd2e250(uVar3,0x40);
  return plVar4;
}

