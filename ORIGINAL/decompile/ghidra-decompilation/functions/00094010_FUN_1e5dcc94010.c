/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc94010
 * RVA: 0x94010
 * Ghidra symbol: FUN_1e5dcc94010
 * Signature: undefined FUN_1e5dcc94010(void)
 */

undefined8
FUN_1e5dcc94010(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  undefined1 local_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar4 = 0;
  FUN_1e5dcc93aa0();
  local_70 = FUN_1e5dcc29bd0(param_1);
  local_a0 = FUN_1e5dcc36210(&DAT_1e5dd7695e0,local_68,param_2,param_4,uVar4 | 1);
  local_a8 = FUN_1e5dcc0e880(&DAT_1e5dd7695e0,local_60);
  cVar1 = FUN_1e5dcc0e860(local_a0,local_a8);
  if (cVar1 == '\0') {
    uVar2 = FUN_1e5dcccf140(&DAT_1e5dd7695e0,param_2);
    FUN_1e5dcccf2d0(local_80,uVar2);
    FUN_1e5dcc616f0(local_80,local_b0);
    while( true ) {
      uVar2 = FUN_1e5dcc0e880(local_80,local_58);
      cVar1 = FUN_1e5dcc0e860(local_b0,uVar2);
      if (cVar1 != '\0') break;
      uVar2 = FUN_1e5dcc603c0(local_b0);
      FUN_1e5dcc0f400(local_50,uVar2);
      lVar3 = FUN_1e5dcc603c0(local_b0);
      local_98 = *(undefined8 *)(lVar3 + 0x20);
      local_90 = FUN_1e5dcc5fad0(local_30,local_50,&local_98);
      local_88 = local_90;
      FUN_1e5dcc60000(param_1,local_90);
      thunk_FUN_1e5dcc10ce0(local_30);
      thunk_FUN_1e5dcc10ce0(local_50);
      FUN_1e5dcc62c50(local_b0);
    }
    FUN_1e5dcc603d0(local_80);
  }
  thunk_FUN_1e5dcc10ce0(param_2);
  return param_1;
}

