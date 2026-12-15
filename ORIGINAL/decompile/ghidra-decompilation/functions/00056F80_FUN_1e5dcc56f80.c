/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc56f80
 * RVA: 0x56F80
 * Ghidra symbol: FUN_1e5dcc56f80
 * Signature: undefined FUN_1e5dcc56f80(void)
 */

undefined8 FUN_1e5dcc56f80(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  uVar2 = FUN_1e5dcc36210(&DAT_1e5dd769500,local_18,param_1);
  uVar3 = FUN_1e5dcc0e880(&DAT_1e5dd769500,local_10);
  cVar1 = FUN_1e5dcc0e860(uVar2,uVar3);
  if (cVar1 == '\0') {
    puVar4 = (undefined8 *)FUN_1e5dcc611a0(&DAT_1e5dd769500,param_1);
    uVar2 = *puVar4;
    thunk_FUN_1e5dcc10ce0(param_1);
  }
  else {
    thunk_FUN_1e5dcc10ce0(param_1);
    uVar2 = 0;
  }
  return uVar2;
}

