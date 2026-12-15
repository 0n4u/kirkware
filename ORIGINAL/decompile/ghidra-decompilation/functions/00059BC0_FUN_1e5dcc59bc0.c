/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc59bc0
 * RVA: 0x59BC0
 * Ghidra symbol: FUN_1e5dcc59bc0
 * Signature: undefined FUN_1e5dcc59bc0(void)
 */

undefined4 FUN_1e5dcc59bc0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined8 local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  code *local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [16];
  undefined1 local_30 [48];
  
  local_98 = DAT_1e5dd3ea278;
  local_a8 = param_1;
  (*DAT_1e5dd3ea278)(param_1,1,5);
  FUN_1e5dcc52d50(local_30,param_1,2);
  local_88 = FUN_1e5dcc60130(&DAT_1e5dd769418,local_60,&local_a8);
  local_90 = FUN_1e5dcc0e880(&DAT_1e5dd769418,local_58);
  cVar1 = FUN_1e5dcc0e860(local_88,local_90);
  if (cVar1 != '\0') {
    local_80 = FUN_1e5dcc607e0(local_40);
    local_78 = local_80;
    local_70 = local_80;
    uVar3 = FUN_1e5dcc604d0(&DAT_1e5dd769418,&local_a8);
    FUN_1e5dcc60770(uVar3,local_70);
    FUN_1e5dcc603d0(local_40);
  }
  uVar3 = FUN_1e5dcc604d0(&DAT_1e5dd769418,&local_a8);
  FUN_1e5dcc36210(uVar3,&local_a0,local_30);
  uVar4 = FUN_1e5dcc0e880(uVar3,local_50);
  cVar1 = FUN_1e5dcc0e860(&local_a0,uVar4);
  if (cVar1 == '\0') {
    lVar5 = FUN_1e5dcc603c0(&local_a0);
    FUN_1e5dcc530d0(param_1,*(undefined4 *)(lVar5 + 0x20));
    FUN_1e5dcc5feb0(uVar3,local_48,local_a0);
  }
  cVar1 = FUN_1e5dcc55b50(param_1,3,0);
  if (cVar1 == '\0') {
    local_68 = DAT_1e5dd3ea168;
    (*DAT_1e5dd3ea168)(param_1,3);
    uVar2 = FUN_1e5dcc53060(param_1,0xffffffff);
    puVar6 = (undefined4 *)FUN_1e5dcc60640(uVar3,local_30);
    *puVar6 = uVar2;
  }
  thunk_FUN_1e5dcc10ce0(local_30);
  return 0;
}

