/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc573d0
 * RVA: 0x573D0
 * Ghidra symbol: FUN_1e5dcc573d0
 * Signature: undefined FUN_1e5dcc573d0(void)
 */

void FUN_1e5dcc573d0(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 local_res18 [16];
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [32];
  
  local_res18[0] = param_3;
  local_88 = param_1;
  lVar2 = FUN_1e5dcc0f3b0(param_2);
  if (lVar2 != 0) {
    FUN_1e5dcc5fb00(&DAT_1e5dd769470,local_40,&local_88,param_2);
    FUN_1e5dcc5fc40(&DAT_1e5dd769500,local_30,param_2,&local_88);
    FUN_1e5dcc5fd80(&DAT_1e5dd7694f0,local_20,&local_88,local_res18);
    lVar2 = FUN_1e5dcc0f3b0(&DAT_1e5dd2fa5a0);
    if (lVar2 == 0) {
      FUN_1e5dcc2a060(&DAT_1e5dd2fa5a0,param_2);
    }
  }
  puVar3 = (undefined8 *)FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_60);
  local_80 = *puVar3;
  puVar3 = (undefined8 *)FUN_1e5dcc0e880(&DAT_1e5dd76b338,local_58);
  local_78 = *puVar3;
  local_68 = FUN_1e5dcc5fa90(local_50,local_78,local_80,&local_88);
  local_70 = FUN_1e5dcc0e870(&DAT_1e5dd76b338,local_48);
  cVar1 = FUN_1e5dcc0e860(local_68,local_70);
  if (cVar1 == '\0') {
    thunk_FUN_1e5dcc10ce0(param_2);
  }
  else {
    FUN_1e5dcc4d040(&DAT_1e5dd76b338,&local_88);
    thunk_FUN_1e5dcc10ce0(param_2);
  }
  return;
}

