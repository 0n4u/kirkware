/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca6110
 * RVA: 0xA6110
 * Ghidra symbol: FUN_1e5dcca6110
 * Signature: undefined FUN_1e5dcca6110(void)
 */

undefined4 FUN_1e5dcca6110(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int local_228;
  int local_224;
  int local_220;
  undefined1 local_210 [8];
  code *local_208;
  undefined8 local_200;
  undefined1 local_1f8 [8];
  undefined1 local_1f0 [32];
  undefined1 local_1d0 [8];
  undefined1 local_1c8 [32];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [328];
  
  FUN_1e5dcc52d50(local_1f0,param_1,1);
  FUN_1e5dcc52d50(local_1c8,param_1,2);
  local_224 = 0;
  local_220 = 0;
  local_208 = DAT_1e5dd3ea140;
  iVar2 = (*DAT_1e5dd3ea140)(param_1);
  for (local_228 = 3; local_228 <= iVar2; local_228 = local_228 + 1) {
    cVar1 = FUN_1e5dcc55ca0(param_1,local_228);
    if (cVar1 == '\0') {
      cVar1 = FUN_1e5dcc55b50(param_1,local_228,6);
      if (cVar1 != '\0') {
        local_220 = local_228;
      }
    }
    else {
      local_224 = local_228;
    }
  }
  FUN_1e5dcca6380(local_188);
  FUN_1e5dcc2a060(local_188,local_1f0);
  FUN_1e5dcc2a060(local_168,local_1c8);
  local_200 = FUN_1e5dcc572c0(local_1a8,param_1);
  FUN_1e5dcc1eb30(local_148,local_200);
  thunk_FUN_1e5dcc10ce0(local_1a8);
  if (local_224 != 0) {
    FUN_1e5dcca5070(param_1,local_224,local_188);
  }
  FUN_1e5dcc29aa0(local_1f8,&DAT_1e5dd2fa600);
  FUN_1e5dcc0ede0(&DAT_1e5dd769610,local_210,local_1f0);
  uVar3 = FUN_1e5dcc0e870(&DAT_1e5dd769610,local_1d0);
  cVar1 = FUN_1e5dcc0e860(local_210,uVar3);
  if (cVar1 == '\0') {
    lVar4 = FUN_1e5dcc0f240(local_210);
    FUN_1e5dcca26d0(lVar4 + 0x60,local_1f0);
  }
  else {
    thunk_FUN_1e5dcc2a090(&DAT_1e5dd76b3e0,local_1f0);
  }
  if (local_220 != 0) {
    FUN_1e5dcca3250(param_1,local_1f0,local_220);
  }
  uVar3 = FUN_1e5dccce630(&DAT_1e5dd769610,local_1f0);
  FUN_1e5dcca6790(uVar3,local_188);
  FUN_1e5dcc29a90(local_1f8);
  FUN_1e5dcca6710(local_188);
  thunk_FUN_1e5dcc10ce0(local_1c8);
  thunk_FUN_1e5dcc10ce0(local_1f0);
  return 0;
}

