/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc56b0
 * RVA: 0xC56B0
 * Ghidra symbol: FUN_1e5dccc56b0
 * Signature: undefined FUN_1e5dccc56b0(void)
 */

undefined4 FUN_1e5dccc56b0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [16];
  undefined1 local_28 [40];
  
  local_80 = FUN_1e5dcc57130(param_1);
  FUN_1e5dcc52d50(local_28,param_1,1);
  FUN_1e5dcc52e20(param_1,2);
  local_70 = FUN_1e5dcc60130(&DAT_1e5dd7695c8,local_48,&local_80);
  local_78 = FUN_1e5dcc0e880(&DAT_1e5dd7695c8,local_40);
  cVar1 = FUN_1e5dcc0e860(local_70,local_78);
  if (cVar1 != '\0') {
    local_68 = FUN_1e5dcc607e0(local_38);
    local_60 = local_68;
    local_58 = local_68;
    uVar3 = FUN_1e5dcc604d0(&DAT_1e5dd7695c8,&local_80);
    FUN_1e5dcc60770(uVar3,local_58);
    FUN_1e5dcc603d0(local_38);
  }
  uVar2 = FUN_1e5dcc53060(param_1,2);
  local_50 = FUN_1e5dcc604d0(&DAT_1e5dd7695c8,&local_80);
  puVar4 = (undefined4 *)FUN_1e5dcc60640(local_50,local_28);
  *puVar4 = uVar2;
  thunk_FUN_1e5dcc10ce0(local_28);
  return 0;
}

