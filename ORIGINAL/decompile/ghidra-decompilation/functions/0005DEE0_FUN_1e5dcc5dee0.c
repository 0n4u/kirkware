/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5dee0
 * RVA: 0x5DEE0
 * Ghidra symbol: FUN_1e5dcc5dee0
 * Signature: undefined FUN_1e5dcc5dee0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1e5dcc5dee0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_30 [48];
  
  iVar2 = (*DAT_1e5dd3ea140)(param_1);
  _DAT_1e5dd3ea588 = (longlong)iVar2;
  (*DAT_1e5dd3ea168)(DAT_1e5dd3ea580,1);
  FUN_1e5dcc5de60(DAT_1e5dd3ea580,param_1);
  iVar2 = (*DAT_1e5dd3ea4b0)(DAT_1e5dd3ea580,1,0xffffffff,0);
  if (iVar2 == 0) {
    FUN_1e5dcc5deb0();
  }
  else {
    FUN_1e5dcc5deb0();
    FUN_1e5dcc557e0(local_30,DAT_1e5dd3ea580,0xffffffff);
    FUN_1e5dcc55e80(DAT_1e5dd3ea580,1);
    pcVar1 = DAT_1e5dd3ea218;
    uVar3 = FUN_1e5dcc0f3c0(local_30);
    (*pcVar1)(param_1,uVar3);
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  return 0;
}

