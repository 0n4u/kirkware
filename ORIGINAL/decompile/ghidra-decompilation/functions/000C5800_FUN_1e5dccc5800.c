/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc5800
 * RVA: 0xC5800
 * Ghidra symbol: FUN_1e5dccc5800
 * Signature: undefined FUN_1e5dccc5800(void)
 */

undefined4 FUN_1e5dccc5800(undefined8 param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 *local_58;
  undefined1 local_50 [32];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  local_80 = FUN_1e5dcc57130(param_1);
  FUN_1e5dcc52d50(local_50,param_1,1);
  local_70 = FUN_1e5dcc60130(&DAT_1e5dd7695c8,local_30,&local_80);
  local_78 = FUN_1e5dcc0e880(&DAT_1e5dd7695c8,local_28);
  cVar1 = FUN_1e5dcc0e860(local_70,local_78);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcc604d0(&DAT_1e5dd7695c8,&local_80);
    local_60 = FUN_1e5dcc36210(uVar2,local_20,local_50);
    local_68 = FUN_1e5dcc0e880(uVar2,local_18);
    cVar1 = FUN_1e5dcc0e860(local_60,local_68);
    if (cVar1 == '\0') {
      local_58 = (undefined4 *)FUN_1e5dcc60640(uVar2,local_50);
      FUN_1e5dcc530d0(param_1,*local_58);
      FUN_1e5dcc610b0(uVar2,local_50);
      thunk_FUN_1e5dcc10ce0(local_50);
    }
    else {
      thunk_FUN_1e5dcc10ce0(local_50);
    }
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  return 0;
}

