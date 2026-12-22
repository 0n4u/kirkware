/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5b400
 * RVA: 0x5B400
 * Ghidra symbol: FUN_1e5dcc5b400
 * Signature: undefined FUN_1e5dcc5b400(void)
 */

undefined4 FUN_1e5dcc5b400(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 uVar5;
  double dVar6;
  int local_88;
  int local_84;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  lVar4 = FUN_1e5dcc5b0c0(param_1,1);
  if (lVar4 == 0) {
    uVar3 = 0;
  }
  else {
    local_84 = 0;
    cVar1 = FUN_1e5dcc55ba0(param_1,2);
    if (cVar1 == '\0') {
      dVar6 = (double)(*DAT_1e5dd3ea108)(param_1,2);
      local_84 = (int)dVar6;
    }
    local_88 = 0;
    cVar1 = FUN_1e5dcc55ba0(param_1,3);
    if (cVar1 == '\0') {
      dVar6 = (double)(*DAT_1e5dd3ea108)(param_1,3);
      local_88 = (int)dVar6;
    }
    FUN_1e5dcc58280(1);
    iVar2 = FUN_1e5dcc55730(lVar4,local_84,local_88);
    if (iVar2 == 0) {
      FUN_1e5dcc58280(0);
      uVar3 = 0;
    }
    else {
      FUN_1e5dcc58280(0);
      FUN_1e5dcc557e0(local_50,lVar4,0xffffffff);
      FUN_1e5dcc55e80(lVar4,1);
      uVar5 = FUN_1e5dcc0f400(local_30,local_50);
      FUN_1e5dcc55850(param_1,uVar5);
      thunk_FUN_1e5dcc10ce0(local_50);
      uVar3 = 1;
    }
  }
  return uVar3;
}

