/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccac390
 * RVA: 0xAC390
 * Ghidra symbol: FUN_1e5dccac390
 * Signature: undefined FUN_1e5dccac390(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dccac390(undefined8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined8 uVar4;
  double dVar5;
  int local_354;
  int local_350;
  int local_34c;
  longlong local_348;
  undefined4 local_340;
  int local_33c [3];
  int local_330 [3];
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined1 local_318 [24];
  undefined1 *local_300;
  code *local_2f8;
  code *local_2f0;
  code *local_2e8;
  undefined1 *local_2e0;
  undefined8 local_2d8;
  code *local_2d0;
  code *local_2c8;
  longlong local_2c0;
  longlong local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  code *local_298;
  code *local_290;
  code *local_288;
  undefined1 local_280 [24];
  undefined1 local_268 [32];
  undefined1 local_248 [32];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8;
  undefined1 local_1e0 [64];
  undefined1 local_1a0 [32];
  int local_180;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_248,param_1,1);
  local_288 = DAT_1e5dd3ea108;
  dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_350 = (int)dVar5;
  local_2f8 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,3,5);
  FUN_1e5dcca25c0(local_318,param_1,3);
  cVar1 = FUN_1e5dcc29ba0(local_318);
  if (cVar1 == '\0') {
    local_33c[0] = FUN_1e5dcc29b90(local_318);
    local_33c[0] = local_33c[0] + -1;
    local_33c[1] = 0;
    local_33c[2] = local_350 + -1;
    piVar3 = (int *)FUN_1e5dcc14ff0(local_33c + 2,local_33c + 1,local_33c);
    local_354 = *piVar3;
    FUN_1e5dcca58c0(local_268,param_1,local_248,"combo1");
    if (DAT_1e5dd43c64d == '\0') {
      FUN_1e5dcc29bd0(local_280);
      uVar4 = FUN_1e5dcc29b90(local_318);
      FUN_1e5dcccef20(local_280,uVar4);
      local_300 = local_318;
      local_348 = FUN_1e5dcc0eab0(local_300);
      local_2c0 = FUN_1e5dcc0eaa0(local_300);
      for (; local_348 != local_2c0; local_348 = local_348 + 0x20) {
        local_2b8 = local_348;
        local_2b0 = FUN_1e5dcc0f3c0(local_348);
        FUN_1e5dcc4d040(local_280,&local_2b0);
      }
      local_320 = FUN_1e5dcc79490(local_280);
      local_2a8 = FUN_1e5dcc0eab0(local_280);
      local_2a0 = FUN_1e5dcc0f3c0(local_268);
      uVar2 = FUN_1e5dce0fa10(local_2a0,&local_354,local_2a8,local_320,0xffffffff);
      local_298 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,uVar2);
      local_290 = DAT_1e5dd3ea590;
      (*DAT_1e5dd3ea590)(param_1,(double)(local_354 + 1));
      local_31c = 2;
      thunk_FUN_1e5dcc0e9c0(local_280);
      thunk_FUN_1e5dcc10ce0(local_268);
      thunk_FUN_1e5dcc2a450(local_318);
      thunk_FUN_1e5dcc10ce0(local_248);
      local_340 = local_31c;
    }
    else {
      local_34c = local_350;
      uVar2 = FUN_1e5dcca0690(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_268,&local_34c,local_350);
      local_330[0] = FUN_1e5dcc29b90(local_318);
      local_330[0] = local_330[0] + -1;
      local_330[1] = 0;
      local_330[2] = local_34c + -1;
      piVar3 = (int *)FUN_1e5dcc14ff0(local_330 + 2,local_330 + 1,local_330);
      local_354 = *piVar3;
      FUN_1e5dcca8280(local_228);
      FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
      local_1e8 = 0xb;
      FUN_1e5dcc2a060(local_208,local_268);
      FUN_1e5dcc2a060(local_1e0,local_248);
      FUN_1e5dcc36aa0(local_1a0,local_318);
      local_180 = local_354;
      local_2e0 = local_118;
      local_2d8 = FUN_1e5dcca2320(local_2e0,local_228);
      FUN_1e5dcca2260(local_2d8);
      local_2d0 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,uVar2);
      local_2c8 = DAT_1e5dd3ea590;
      (*DAT_1e5dd3ea590)(param_1,(double)local_34c);
      local_324 = 2;
      FUN_1e5dcca2070(local_228);
      thunk_FUN_1e5dcc10ce0(local_268);
      thunk_FUN_1e5dcc2a450(local_318);
      thunk_FUN_1e5dcc10ce0(local_248);
      local_340 = local_324;
    }
  }
  else {
    local_2f0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,0);
    local_2e8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,0x3ff0000000000000);
    local_340 = 2;
    thunk_FUN_1e5dcc2a450(local_318);
    thunk_FUN_1e5dcc10ce0(local_248);
  }
  return local_340;
}

