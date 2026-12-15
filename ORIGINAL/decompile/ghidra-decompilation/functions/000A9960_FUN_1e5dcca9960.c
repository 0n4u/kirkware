/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca9960
 * RVA: 0xA9960
 * Ghidra symbol: FUN_1e5dcca9960
 * Signature: undefined FUN_1e5dcca9960(void)
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_1e5dcca9960(undefined8 param_1)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined8 uVar4;
  double dVar5;
  int local_354;
  int local_350 [2];
  longlong local_348;
  undefined4 local_340;
  int local_33c [3];
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined1 local_320 [24];
  undefined1 *local_308;
  code *local_300;
  code *local_2f8;
  code *local_2f0;
  undefined1 *local_2e8;
  undefined8 local_2e0;
  code *local_2d8;
  code *local_2d0;
  longlong local_2c8;
  longlong local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  code *local_2a0;
  code *local_298;
  code *local_290;
  undefined1 local_288 [24];
  undefined1 local_270 [32];
  undefined1 local_250 [40];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8;
  undefined1 local_1e0 [64];
  undefined1 local_1a0 [32];
  int local_180;
  undefined1 local_118 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_250,param_1,1);
  local_290 = DAT_1e5dd3ea108;
  dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_354 = (int)dVar5;
  local_300 = DAT_1e5dd3ea278;
  (*DAT_1e5dd3ea278)(param_1,3,5);
  FUN_1e5dcca25c0(local_320,param_1,3);
  cVar1 = FUN_1e5dcc29ba0(local_320);
  if (cVar1 == '\0') {
    local_33c[0] = FUN_1e5dcc29b90(local_320);
    local_33c[0] = local_33c[0] + -1;
    local_33c[1] = 0;
    piVar3 = (int *)FUN_1e5dcc14ff0(&local_354,local_33c + 1,local_33c);
    local_354 = *piVar3;
    FUN_1e5dcca58c0(local_270,param_1,local_250,"combo0");
    if (DAT_1e5dd43c64d == '\0') {
      FUN_1e5dcc29bd0(local_288);
      uVar4 = FUN_1e5dcc29b90(local_320);
      FUN_1e5dcccef20(local_288,uVar4);
      local_308 = local_320;
      local_348 = FUN_1e5dcc0eab0(local_308);
      local_2c8 = FUN_1e5dcc0eaa0(local_308);
      for (; local_348 != local_2c8; local_348 = local_348 + 0x20) {
        local_2c0 = local_348;
        local_2b8 = FUN_1e5dcc0f3c0(local_348);
        FUN_1e5dcc4d040(local_288,&local_2b8);
      }
      local_328 = FUN_1e5dcc79490(local_288);
      local_2b0 = FUN_1e5dcc0eab0(local_288);
      local_2a8 = FUN_1e5dcc0f3c0(local_270);
      uVar2 = FUN_1e5dce0fa10(local_2a8,&local_354,local_2b0,local_328,0xffffffff);
      local_2a0 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,uVar2);
      local_298 = DAT_1e5dd3ea590;
      (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_354,0));
      local_324 = 2;
      thunk_FUN_1e5dcc0e9c0(local_288);
      thunk_FUN_1e5dcc10ce0(local_270);
      thunk_FUN_1e5dcc2a450(local_320);
      thunk_FUN_1e5dcc10ce0(local_250);
      local_340 = local_324;
    }
    else {
      local_350[0] = local_354;
      uVar2 = FUN_1e5dcca0690(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_270,local_350,local_354);
      local_33c[2] = FUN_1e5dcc29b90(local_320);
      local_33c[2] = local_33c[2] + -1;
      local_330 = 0;
      piVar3 = (int *)FUN_1e5dcc14ff0(local_350,&local_330,local_33c + 2);
      local_350[0] = *piVar3;
      FUN_1e5dcca8280(local_228);
      FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
      local_1e8 = 0x11;
      FUN_1e5dcc2a060(local_208,local_270);
      FUN_1e5dcc2a060(local_1e0,local_250);
      FUN_1e5dcc36aa0(local_1a0,local_320);
      local_180 = local_350[0];
      local_2e8 = local_118;
      local_2e0 = FUN_1e5dcca2320(local_2e8,local_228);
      FUN_1e5dcca2260(local_2e0);
      local_2d8 = DAT_1e5dd3ea598;
      (*DAT_1e5dd3ea598)(param_1,uVar2);
      local_2d0 = DAT_1e5dd3ea590;
      (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_350[0],0));
      local_32c = 2;
      FUN_1e5dcca2070(local_228);
      thunk_FUN_1e5dcc10ce0(local_270);
      thunk_FUN_1e5dcc2a450(local_320);
      thunk_FUN_1e5dcc10ce0(local_250);
      local_340 = local_32c;
    }
  }
  else {
    local_2f8 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,0);
    local_2f0 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_354,0));
    local_340 = 2;
    thunk_FUN_1e5dcc2a450(local_320);
    thunk_FUN_1e5dcc10ce0(local_250);
  }
  return local_340;
}

