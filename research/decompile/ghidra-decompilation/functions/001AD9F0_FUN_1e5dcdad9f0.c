/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdad9f0
 * RVA: 0x1AD9F0
 * Ghidra symbol: FUN_1e5dcdad9f0
 * Signature: undefined FUN_1e5dcdad9f0(void)
 */

void FUN_1e5dcdad9f0(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  lVar4 = DAT_1e5dd769a00;
  cVar1 = *(char *)((longlong)*(longlong **)(DAT_1e5dd769a00 + 8) + 0x19);
  plVar3 = *(longlong **)(DAT_1e5dd769a00 + 8);
  while (cVar1 == '\0') {
    FUN_1e5dcdaeab0(&DAT_1e5dd769a00,&DAT_1e5dd769a00,plVar3[2]);
    plVar2 = (longlong *)*plVar3;
    thunk_FUN_1e5dcd2e250(plVar3,0x28);
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  DAT_1e5dd769a08 = 0;
  return;
}

