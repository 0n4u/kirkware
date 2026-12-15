/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc59a60
 * RVA: 0x59A60
 * Ghidra symbol: FUN_1e5dcc59a60
 * Signature: undefined FUN_1e5dcc59a60(void)
 */

undefined4 FUN_1e5dcc59a60(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 local_78;
  code *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [32];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  local_70 = DAT_1e5dd3ea278;
  local_78 = param_1;
  (*DAT_1e5dd3ea278)(param_1,1,5);
  FUN_1e5dcc52d50(local_48,param_1,2);
  local_60 = FUN_1e5dcc60130(&DAT_1e5dd769418,local_28,&local_78);
  local_68 = FUN_1e5dcc0e880(&DAT_1e5dd769418,local_20);
  cVar1 = FUN_1e5dcc0e860(local_60,local_68);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc604d0(&DAT_1e5dd769418,&local_78);
    local_50 = FUN_1e5dcc36210(uVar2,local_18,local_48);
    local_58 = FUN_1e5dcc0e880(uVar2,local_10);
    cVar1 = FUN_1e5dcc0e860(local_50,local_58);
    if (cVar1 == '\0') {
      puVar3 = (undefined4 *)FUN_1e5dcc60640(uVar2,local_48);
      FUN_1e5dcc55970(param_1,*puVar3);
      thunk_FUN_1e5dcc10ce0(local_48);
      return 1;
    }
  }
  thunk_FUN_1e5dcc10ce0(local_48);
  return 0;
}

