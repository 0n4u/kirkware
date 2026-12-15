/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb9da0
 * RVA: 0xB9DA0
 * Ghidra symbol: FUN_1e5dccb9da0
 * Signature: undefined FUN_1e5dccb9da0(void)
 */

undefined4 FUN_1e5dccb9da0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_c8 [32];
  code *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [32];
  
  FUN_1e5dcc52d50(local_c8,param_1,1);
  cVar1 = FUN_1e5dcc55c00(param_1,3);
  if (cVar1 != '\0') {
    local_a8 = DAT_1e5dd3ea160;
    iVar2 = (*DAT_1e5dd3ea160)(param_1,3);
    if (iVar2 != 0) {
      local_98 = FUN_1e5dcc0ede0(&DAT_1e5dd7698b0,local_70,local_c8);
      local_a0 = FUN_1e5dcc0e870(&DAT_1e5dd7698b0,local_68);
      cVar1 = FUN_1e5dcc0e860(local_98,local_a0);
      if (cVar1 != '\0') {
        FUN_1e5dcc29dd0(&DAT_1e5dd7698b0,local_40,local_c8);
      }
      thunk_FUN_1e5dcc10ce0(local_c8);
      return 0;
    }
  }
  cVar1 = FUN_1e5dcc52dc0(param_1,2);
  if (cVar1 == '\0') {
    local_78 = FUN_1e5dcc0ede0(&DAT_1e5dd769940,local_50,local_c8);
    local_80 = FUN_1e5dcc0e870(&DAT_1e5dd769940,local_48);
    cVar1 = FUN_1e5dcc0e860(local_78,local_80);
    if (cVar1 != '\0') {
      FUN_1e5dcc29dd0(&DAT_1e5dd769940,local_20,local_c8);
    }
  }
  else {
    local_88 = FUN_1e5dcc0ede0(&DAT_1e5dd7698f0,local_60,local_c8);
    local_90 = FUN_1e5dcc0e870(&DAT_1e5dd7698f0,local_58);
    cVar1 = FUN_1e5dcc0e860(local_88,local_90);
    if (cVar1 != '\0') {
      FUN_1e5dcc29dd0(&DAT_1e5dd7698f0,local_30,local_c8);
    }
  }
  thunk_FUN_1e5dcc10ce0(local_c8);
  return 0;
}

