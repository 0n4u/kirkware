/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc94240
 * RVA: 0x94240
 * Ghidra symbol: FUN_1e5dcc94240
 * Signature: undefined FUN_1e5dcc94240(void)
 */

bool FUN_1e5dcc94240(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc93aa0();
  FUN_1e5dcc36210(&DAT_1e5dd7695e0,local_20,param_1);
  uVar2 = FUN_1e5dcc0e880(&DAT_1e5dd7695e0,local_18);
  cVar1 = FUN_1e5dcc0e860(local_20,uVar2);
  if (cVar1 != '\0') {
    thunk_FUN_1e5dcc10ce0(param_1);
  }
  else {
    thunk_FUN_1e5dcc10ce0(param_1);
  }
  return cVar1 == '\0';
}

