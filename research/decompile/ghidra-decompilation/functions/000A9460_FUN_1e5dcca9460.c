/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca9460
 * RVA: 0xA9460
 * Ghidra symbol: FUN_1e5dcca9460
 * Signature: undefined FUN_1e5dcca9460(void)
 */

undefined4 FUN_1e5dcca9460(undefined8 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  double dVar8;
  undefined1 local_3f7;
  undefined1 local_3f6;
  undefined1 local_3f5 [5];
  ulonglong local_3f0;
  undefined4 local_3e8;
  undefined4 local_3e4;
  int local_3e0;
  undefined4 local_3dc;
  undefined4 local_3d8;
  ulonglong local_3d0;
  ulonglong local_3c8;
  code *local_3c0;
  code *local_3b8;
  undefined1 *local_3b0;
  undefined8 local_3a8;
  code *local_3a0;
  undefined1 *local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined1 *local_380;
  ulonglong local_378;
  undefined8 local_370;
  undefined8 local_368;
  undefined8 local_360;
  code *local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined1 *local_340;
  undefined8 local_338;
  undefined1 local_330 [24];
  undefined1 local_318 [32];
  undefined1 local_2f8 [32];
  undefined1 local_2d8 [32];
  undefined1 local_2b8 [32];
  undefined1 local_298 [32];
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238;
  undefined1 local_230 [104];
  undefined4 local_1c8;
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [280];
  
  FUN_1e5dcca54e0(param_1);
  FUN_1e5dcc52d50(local_2b8,param_1,1);
  FUN_1e5dcc52d50(local_318,param_1,2);
  local_3c0 = DAT_1e5dd3ea130;
  iVar2 = (*DAT_1e5dd3ea130)(param_1,3);
  if (iVar2 == 0) {
    local_3d0 = 0x400;
  }
  else {
    local_3e8 = 0x2000;
    local_3e4 = 0x10;
    local_3b8 = DAT_1e5dd3ea128;
    dVar8 = (double)(*DAT_1e5dd3ea128)(param_1,3);
    local_3e0 = (int)dVar8;
    piVar3 = (int *)FUN_1e5dcc14ff0(&local_3e0,&local_3e4,&local_3e8);
    local_3d0 = (ulonglong)*piVar3;
  }
  local_3f0 = local_3d0;
  FUN_1e5dcca58c0(local_2f8,param_1,local_2b8,"input");
  if (DAT_1e5dd43c64d == '\0') {
    local_388 = FUN_1e5dcc05b00(local_3f5);
    local_3f7 = 0;
    FUN_1e5dccccc30(local_330,local_3f0 + 1,&local_3f7,local_388);
    uVar5 = FUN_1e5dcc0f3b0(local_318);
    if (uVar5 < local_3f0) {
      local_3c8 = FUN_1e5dcc0f3b0(local_318);
    }
    else {
      local_3c8 = local_3f0;
    }
    local_378 = local_3c8;
    local_380 = (undefined1 *)FUN_1e5dcc0f3c0(local_318);
    puVar6 = (undefined1 *)FUN_1e5dcc0eab0(local_330);
    puVar7 = local_380;
    for (uVar5 = local_378; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
    }
    local_370 = FUN_1e5dcc8d9a0(local_330);
    local_368 = FUN_1e5dcc0eab0(local_330);
    local_360 = FUN_1e5dcc0f3c0(local_2f8);
    local_3f6 = FUN_1e5dce12b70(local_360,local_368,local_370,0,0,0);
    local_358 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,local_3f6);
    local_340 = local_148;
    uVar4 = FUN_1e5dcc0eab0(local_330);
    local_350 = FUN_1e5dcc0ca20(local_298,uVar4);
    local_348 = local_350;
    uVar4 = FUN_1e5dcc0f3c0(local_350);
    local_338 = FUN_1e5dcc0ca20(local_340,uVar4);
    FUN_1e5dcc55850(param_1,local_338);
    thunk_FUN_1e5dcc10ce0(local_298);
    local_3d8 = 2;
    thunk_FUN_1e5dcc10990(local_330);
    thunk_FUN_1e5dcc10ce0(local_2f8);
    thunk_FUN_1e5dcc10ce0(local_318);
    thunk_FUN_1e5dcc10ce0(local_2b8);
    local_3dc = local_3d8;
  }
  else {
    FUN_1e5dcc0f400(local_2d8,local_318);
    uVar1 = FUN_1e5dcca1440(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_2f8,local_2d8,local_318);
    FUN_1e5dcca8280(local_278);
    FUN_1e5dcc2a060(local_278,&DAT_1e5dd2fa650);
    local_238 = 0x10;
    FUN_1e5dcc2a060(local_258,local_2f8);
    FUN_1e5dcc2a060(local_230,local_2b8);
    FUN_1e5dcc2a060(local_188,local_2d8);
    local_1c8 = (undefined4)local_3f0;
    local_3b0 = local_128;
    local_3a8 = FUN_1e5dcca2320(local_3b0,local_278);
    FUN_1e5dcca2260(local_3a8);
    local_3a0 = DAT_1e5dd3ea598;
    (*DAT_1e5dd3ea598)(param_1,uVar1);
    local_398 = local_168;
    uVar4 = FUN_1e5dcc0f3c0(local_2d8);
    local_390 = FUN_1e5dcc0ca20(local_398,uVar4);
    FUN_1e5dcc55850(param_1,local_390);
    local_3dc = 2;
    FUN_1e5dcca2070(local_278);
    thunk_FUN_1e5dcc10ce0(local_2d8);
    thunk_FUN_1e5dcc10ce0(local_2f8);
    thunk_FUN_1e5dcc10ce0(local_318);
    thunk_FUN_1e5dcc10ce0(local_2b8);
  }
  return local_3dc;
}

