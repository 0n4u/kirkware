/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc99be0
 * RVA: 0x99BE0
 * Ghidra symbol: FUN_1e5dcc99be0
 * Signature: undefined FUN_1e5dcc99be0(void)
 */

undefined8 FUN_1e5dcc99be0(undefined8 param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  
  cVar2 = FUN_1e5dcc52dc0(param_1,1);
  bVar1 = false;
  FUN_1e5dcc564c0(param_1,1);
  (*DAT_1e5dd3ea168)(param_1,0xffffffff);
  uVar4 = FUN_1e5dcc53060(param_1,0xffffffff);
  (*DAT_1e5dd3ea3f0)(param_1,0xffffffff);
  (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
  iVar5 = (*DAT_1e5dd3ea338)(param_1,0xffffffff);
  if (iVar5 != 0) {
    (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
    (*DAT_1e5dd3ea3c8)(param_1,"__isolate");
    (*DAT_1e5dd3ea110)(param_1,0xfffffffe);
    (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
    cVar3 = FUN_1e5dcc55b50(param_1,0xffffffff,5);
    if ((cVar3 != '\0') && (bVar1 = true, cVar2 == '\0')) {
      FUN_1e5dcc55970(param_1,uVar4);
      FUN_1e5dcc530d0(param_1,uVar4);
      (*DAT_1e5dd3ea168)(param_1,0xfffffffe);
      (*DAT_1e5dd3ea4e8)(param_1,0xfffffffe);
      FUN_1e5dcc55e80(param_1,1);
      return 0;
    }
    FUN_1e5dcc55e80(param_1,1);
  }
  if ((cVar2 != '\0') && (!bVar1)) {
    FUN_1e5dcc55970(param_1,uVar4);
    FUN_1e5dcc55e50(param_1);
    (*DAT_1e5dd3ea168)(param_1,0xffffd8ee);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd263e8c);
    FUN_1e5dcc55e50(param_1);
    FUN_1e5dcc55e50(param_1);
    (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc99820,1);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__index");
    FUN_1e5dcc55ed0(param_1,FUN_1e5dcc98d20);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__newindex");
    (*DAT_1e5dd3ea168)(param_1,0xffffd8ef);
    (*DAT_1e5dd3ea158)(param_1,0xfffffffe,"__isolate");
    FUN_1e5dcc98d50(param_1);
    (*DAT_1e5dd3ea530)(param_1,0xfffffffe);
    (*DAT_1e5dd3ea4e8)(param_1,0xfffffffe);
    FUN_1e5dcc55e80(param_1,1);
  }
  FUN_1e5dcc530d0(param_1,uVar4);
  return 0;
}

