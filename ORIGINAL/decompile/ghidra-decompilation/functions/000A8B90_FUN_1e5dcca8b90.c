/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca8b90
 * RVA: 0xA8B90
 * Ghidra symbol: FUN_1e5dcca8b90
 * Signature: undefined FUN_1e5dcca8b90(void)
 */

undefined4 FUN_1e5dcca8b90(undefined8 param_1)

{
  undefined1 uVar1;
  int iVar2;
  double dVar3;
  undefined8 in_stack_fffffffffffffc78;
  undefined4 uVar4;
  float local_370;
  float local_36c;
  float local_368;
  float local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined8 local_358;
  code *local_350;
  code *local_348;
  code *local_340;
  code *local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined1 *local_310;
  undefined8 local_308;
  code *local_300;
  code *local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  code *local_2e0;
  code *local_2d8;
  undefined1 local_2d0 [32];
  undefined1 local_2b0 [32];
  undefined1 local_290 [32];
  undefined1 local_270 [32];
  undefined1 local_250 [40];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8;
  undefined1 local_1e0 [32];
  undefined1 local_1c0 [60];
  float local_184;
  float local_174;
  float local_170;
  undefined1 local_118 [280];
  
  uVar4 = (undefined4)((ulonglong)in_stack_fffffffffffffc78 >> 0x20);
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_290,param_1,1);
  local_350 = DAT_1e5dd3ea108;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  local_370 = (float)dVar3;
  local_348 = DAT_1e5dd3ea108;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  local_364 = (float)dVar3;
  local_340 = DAT_1e5dd3ea108;
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,4);
  local_368 = (float)dVar3;
  local_338 = DAT_1e5dd3ea118;
  iVar2 = (*DAT_1e5dd3ea118)(param_1,5);
  if (iVar2 == 0) {
    local_358 = FUN_1e5dcc0ca20(local_270,&DAT_1e5dd263ffc);
    local_320 = local_358;
  }
  else {
    local_358 = FUN_1e5dcc557e0(local_250,param_1,5);
    local_330 = local_358;
    local_328 = local_358;
  }
  local_318 = local_358;
  FUN_1e5dcc0f3d0(local_2b0,local_358);
  if (iVar2 == 0) {
    thunk_FUN_1e5dcc10ce0(local_270);
  }
  else {
    thunk_FUN_1e5dcc10ce0(local_250);
  }
  FUN_1e5dcca58c0(local_2d0,param_1,local_290,"sfloat");
  if (DAT_1e5dd43c64d == '\0') {
    local_2f0 = FUN_1e5dcc0f3c0(local_2b0);
    local_2e8 = FUN_1e5dcc0f3c0(local_2d0);
    uVar1 = FUN_1e5dce11f30(local_2e8,&local_370,local_364,local_368,local_2f0,0x10);
    local_2e0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar1);
    local_2d8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_370,0));
    local_35c = 2;
    thunk_FUN_1e5dcc10ce0(local_2d0);
    thunk_FUN_1e5dcc10ce0(local_2b0);
    thunk_FUN_1e5dcc10ce0(local_290);
    local_360 = local_35c;
  }
  else {
    local_36c = local_370;
    uVar1 = FUN_1e5dcca0820(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_2d0,&local_36c,
                            CONCAT44(uVar4,local_370));
    FUN_1e5dcca8280(local_228);
    FUN_1e5dcc2a060(local_228,&DAT_1e5dd2fa650);
    local_1e8 = 5;
    FUN_1e5dcc2a060(local_208,local_2d0);
    FUN_1e5dcc2a060(local_1e0,local_290);
    FUN_1e5dcc2a060(local_1c0,local_2b0);
    local_184 = local_36c;
    local_174 = local_364;
    local_170 = local_368;
    local_310 = local_118;
    local_308 = FUN_1e5dcca2320(local_310,local_228);
    FUN_1e5dcca2260(local_308);
    local_300 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar1);
    local_2f8 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,SUB84((double)local_36c,0));
    local_360 = 2;
    FUN_1e5dcca2070(local_228);
    thunk_FUN_1e5dcc10ce0(local_2d0);
    thunk_FUN_1e5dcc10ce0(local_2b0);
    thunk_FUN_1e5dcc10ce0(local_290);
  }
  return local_360;
}

