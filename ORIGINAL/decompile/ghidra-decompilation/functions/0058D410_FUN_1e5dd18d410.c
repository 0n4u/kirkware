/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18d410
 * RVA: 0x58D410
 * Ghidra symbol: FUN_1e5dd18d410
 * Signature: undefined FUN_1e5dd18d410(void)
 */

void FUN_1e5dd18d410(void)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  cVar1 = *(char *)((longlong)*(longlong **)(DAT_1e5dd769e70 + 8) + 0x19);
  plVar3 = *(longlong **)(DAT_1e5dd769e70 + 8);
  while (cVar1 == '\0') {
    FUN_1e5dcc630e0(&DAT_1e5dd769e70,&DAT_1e5dd769e70,plVar3[2]);
    plVar2 = (longlong *)*plVar3;
    FUN_1e5dcc10ce0(plVar3 + 4);
    thunk_FUN_1e5dcd2e250(plVar3,0x48);
    plVar3 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  thunk_FUN_1e5dcd2e250(DAT_1e5dd769e70,0x48);
  return;
}

