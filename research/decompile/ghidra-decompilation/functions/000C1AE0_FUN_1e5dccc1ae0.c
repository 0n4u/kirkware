/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc1ae0
 * RVA: 0xC1AE0
 * Ghidra symbol: FUN_1e5dccc1ae0
 * Signature: undefined FUN_1e5dccc1ae0(void)
 */

undefined4 FUN_1e5dccc1ae0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 local_1c0 [24];
  undefined1 local_1a8 [424];
  
  (*DAT_1e5dd3ea278)(param_1,1,5);
  FUN_1e5dcc29bd0(local_1c0);
  (*DAT_1e5dd3ea458)(param_1);
  while( true ) {
    iVar2 = (*DAT_1e5dd3ea3c0)(param_1,1);
    if (iVar2 == 0) break;
    cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,5);
    if (cVar1 != '\0') {
      uVar3 = (*DAT_1e5dd3ea140)(param_1);
      uVar4 = FUN_1e5dccbe960(local_1a8,param_1,uVar3);
      thunk_FUN_1e5dccd1510(local_1c0,uVar4);
      FUN_1e5dccc1570(local_1a8);
    }
    FUN_1e5dcc55e80(param_1,1);
  }
  FUN_1e5dcd97640(local_1c0);
  FUN_1e5dcda19e0();
  thunk_FUN_1e5dccd29d0(local_1c0);
  return 0;
}

