/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad980
 * RVA: 0x1AD980
 * Ghidra symbol: FUN_1e5dcdad980
 * Signature: undefined FUN_1e5dcdad980(void)
 */

void FUN_1e5dcdad980(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = DAT_1e5dd769a68;
  cVar1 = *(char *)((longlong)*(longlong **)(DAT_1e5dd769a68 + 8) + 0x19);
  plVar3 = *(longlong **)(DAT_1e5dd769a68 + 8);
  while (cVar1 == '\0') {
    FUN_1e5dcdaea50(&DAT_1e5dd769a68,&DAT_1e5dd769a68,plVar3[2]);
    plVar2 = (longlong *)*plVar3;
    thunk_FUN_1e5dcd2e250(plVar3,0x20);
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  DAT_1e5dd769a70 = 0;
  return;
}

