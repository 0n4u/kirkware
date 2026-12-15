/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18c6d0
 * RVA: 0x58C6D0
 * Ghidra symbol: FUN_1e5dd18c6d0
 * Signature: undefined FUN_1e5dd18c6d0(void)
 */

void FUN_1e5dd18c6d0(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  cVar1 = *(char *)((longlong)*(longlong **)(DAT_1e5dd769db0 + 8) + 0x19);
  plVar3 = *(longlong **)(DAT_1e5dd769db0 + 8);
  while (cVar1 == '\0') {
    FUN_1e5dcc63080(&DAT_1e5dd769db0,&DAT_1e5dd769db0,plVar3[2]);
    plVar2 = (longlong *)*plVar3;
    thunk_FUN_1e5dcd2e250(plVar3,0x30);
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  thunk_FUN_1e5dcd2e250(DAT_1e5dd769db0,0x30);
  return;
}

