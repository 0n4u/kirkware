/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc2210
 * RVA: 0xC2210
 * Ghidra symbol: FUN_1e5dccc2210
 * Signature: undefined FUN_1e5dccc2210(void)
 */

undefined4 FUN_1e5dccc2210(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  bool local_57 [3];
  undefined4 local_54;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  undefined1 local_30 [48];
  
  local_50 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,1,5);
  FUN_1e5dcc4af60(local_30);
  local_48 = DAT_1e5dd3ea458;
  (*DAT_1e5dd3ea458)(param_1);
  while( true ) {
    local_40 = DAT_1e5dd3ea3c0;
    iVar2 = (*DAT_1e5dd3ea3c0)(param_1,1);
    if (iVar2 == 0) break;
    cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,1);
    if (cVar1 != '\0') {
      local_38 = DAT_1e5dd3ea160;
      iVar2 = (*DAT_1e5dd3ea160)(param_1,0xffffffff);
      local_57[0] = iVar2 != 0;
      FUN_1e5dcc4ad50(local_30,local_57);
    }
    FUN_1e5dcc55e80(param_1,1);
  }
  FUN_1e5dcd97680(local_30);
  FUN_1e5dcd976d0(local_30);
  local_54 = 0;
  thunk_FUN_1e5dcc2e490(local_30);
  return local_54;
}

