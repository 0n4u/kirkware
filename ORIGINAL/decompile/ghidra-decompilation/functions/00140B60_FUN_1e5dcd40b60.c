/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd40b60
 * RVA: 0x140B60
 * Ghidra symbol: FUN_1e5dcd40b60
 * Signature: undefined FUN_1e5dcd40b60(void)
 */

undefined4 FUN_1e5dcd40b60(undefined8 param_1,undefined4 param_2)

{
  char cVar1;
  double dVar2;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined4 local_54;
  
  FUN_1e5dcc53020(param_1,param_2);
  local_58 = 0xff;
  local_57 = 0xff;
  local_56 = 0xff;
  local_55 = 0xff;
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fb74);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    local_58 = (undefined1)(int)dVar2;
  }
  FUN_1e5dcc55e80(param_1,1);
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fb80);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    local_57 = (undefined1)(int)dVar2;
  }
  FUN_1e5dcc55e80(param_1,1);
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25faec);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    local_56 = (undefined1)(int)dVar2;
  }
  FUN_1e5dcc55e80(param_1,1);
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fc4c);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    dVar2 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    local_55 = (undefined1)(int)dVar2;
  }
  FUN_1e5dcc55e80(param_1,1);
  local_54 = CONCAT13(local_55,CONCAT12(local_56,CONCAT11(local_57,local_58)));
  return local_54;
}

