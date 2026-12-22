/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc5970
 * RVA: 0xC5970
 * Ghidra symbol: FUN_1e5dccc5970
 * Signature: undefined FUN_1e5dccc5970(void)
 */

undefined1 FUN_1e5dccc5970(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 local_5b4;
  undefined1 local_5b3;
  undefined1 local_5b2;
  undefined1 local_5b1;
  undefined1 local_5b0;
  undefined1 local_5af;
  undefined1 local_5ae;
  undefined1 local_5ad;
  longlong local_5a8;
  int local_5a0;
  undefined4 local_59c;
  longlong local_598;
  longlong local_590;
  undefined1 local_588 [8];
  undefined1 local_580 [8];
  undefined1 local_578 [8];
  undefined1 local_570 [8];
  undefined8 local_568;
  undefined8 local_560;
  longlong *local_558;
  undefined *local_550;
  longlong local_548;
  undefined *local_540;
  undefined8 *local_538;
  undefined1 *local_530;
  longlong local_528;
  undefined1 *local_520;
  undefined *local_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined1 *local_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined1 *local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined1 *local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_440;
  code *local_438;
  longlong local_430;
  code *local_428;
  longlong local_420;
  undefined1 *local_418;
  undefined8 local_410;
  code *local_408;
  undefined1 *local_400;
  undefined8 local_3f8;
  undefined1 *local_3f0;
  undefined8 local_3e8;
  longlong local_3e0;
  undefined1 *local_3d8;
  undefined8 local_3d0;
  undefined8 local_3c8;
  undefined1 *local_3c0;
  undefined8 local_3b8;
  undefined8 local_3b0;
  undefined8 local_3a8;
  code *local_3a0;
  undefined1 local_398 [16];
  undefined1 local_388 [24];
  undefined1 local_370 [32];
  undefined1 local_350 [32];
  undefined1 local_330 [32];
  undefined1 local_310 [32];
  undefined1 local_2f0 [8];
  undefined1 local_2e8 [8];
  undefined1 local_2e0 [8];
  undefined1 local_2d8 [8];
  undefined1 local_2d0 [8];
  undefined1 local_2c8 [32];
  undefined1 local_2a8 [32];
  undefined1 local_288 [32];
  undefined1 local_268 [32];
  undefined1 local_248 [32];
  undefined1 local_228 [32];
  undefined1 local_208 [24];
  undefined1 local_1f0 [32];
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [32];
  undefined1 local_190 [32];
  undefined1 local_170 [32];
  undefined1 local_150 [32];
  undefined1 local_130 [40];
  undefined1 local_108 [152];
  undefined1 local_70 [112];
  
  uVar4 = 0;
  puVar3 = (undefined8 *)FUN_1e5dcc1eaf0(param_1,local_2d8);
  local_510 = *puVar3;
  local_5b3 = 0xd;
  local_508 = local_510;
  local_4e0 = local_510;
  puVar3 = (undefined8 *)FUN_1e5dcc1eaf0(param_1,local_2d0);
  local_500 = *puVar3;
  puVar3 = (undefined8 *)FUN_1e5dcc1eb10(param_1,local_2f0);
  local_4f8 = *puVar3;
  puVar3 = (undefined8 *)FUN_1e5dcccd750(local_2e8,local_4f8,local_500,&local_5b3);
  local_4f0 = *puVar3;
  local_4e8 = local_4f0;
  local_4d8 = local_4f0;
  FUN_1e5dcc85730(param_1,local_2e0,local_4f0,local_4e0);
  local_598 = FUN_1e5dcc794b0(param_1,0x20,0);
  if (local_598 == -1) {
    local_568 = FUN_1e5dcc0f400(local_268,param_1);
    uVar4 = uVar4 | 1;
    local_4d0 = local_568;
    local_4c8 = local_568;
  }
  else {
    local_568 = FUN_1e5dcc36ae0(param_1,local_288,0,local_598);
    uVar4 = uVar4 | 2;
    local_4c0 = local_568;
  }
  local_4b8 = local_568;
  FUN_1e5dcc0f3d0(local_370,local_568);
  if ((uVar4 & 2) != 0) {
    uVar4 = uVar4 & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(local_288);
  }
  if ((uVar4 & 1) != 0) {
    uVar4 = uVar4 & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(local_268);
  }
  if (local_598 == -1) {
    local_560 = FUN_1e5dcc0ca20(local_228,&DAT_1e5dd243c45);
    uVar4 = uVar4 | 4;
    local_4b0 = local_560;
    local_4a8 = local_560;
  }
  else {
    local_560 = FUN_1e5dcc36ae0(param_1,local_248,local_598 + 1,0xffffffffffffffff);
    uVar4 = uVar4 | 8;
    local_4a0 = local_560;
  }
  local_498 = local_560;
  FUN_1e5dcc0f3d0(local_330,local_560);
  if ((uVar4 & 8) != 0) {
    uVar4 = uVar4 & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(local_248);
  }
  if ((uVar4 & 4) != 0) {
    uVar4 = uVar4 & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(local_228);
  }
  FUN_1e5dcc29bd0(local_388);
  FUN_1e5dcc866f0(local_108,local_330,3,1,uVar4);
  FUN_1e5dcc0f4c0(local_310);
  while( true ) {
    local_558 = (longlong *)FUN_1e5dcccd7b0(local_108,local_310);
    cVar1 = FUN_1e5dcc7a4d0((longlong)local_558 + (longlong)*(int *)(*local_558 + 4));
    if (cVar1 == '\0') break;
    thunk_FUN_1e5dcc2a090(local_388,local_310);
  }
  local_550 = &DAT_1e5dd769658;
  FUN_1e5dcc616f0(&DAT_1e5dd769658,local_588);
  FUN_1e5dcc616e0(local_550,&local_5b2);
  while (cVar1 = FUN_1e5dcc616d0(local_588,local_5b2), cVar1 == '\0') {
    local_548 = FUN_1e5dcc603c0(local_588);
    FUN_1e5dcc0f400(local_2c8,local_548);
    cVar1 = FUN_1e5dcc120e0(local_2c8,local_370);
    if (cVar1 != '\0') {
      local_438 = *(code **)(local_548 + 0x20);
      local_490 = local_1f0;
      local_488 = FUN_1e5dcc0f400(local_490,local_370);
      local_478 = local_1d0;
      local_480 = local_488;
      local_450 = local_488;
      local_470 = FUN_1e5dcc0f400(local_478,local_330);
      local_460 = local_208;
      local_468 = local_470;
      local_448 = local_470;
      local_458 = FUN_1e5dcc793d0(local_460,local_388);
      local_440 = local_458;
      (*local_438)(local_458,local_448,local_450);
      local_5b1 = 1;
      thunk_FUN_1e5dcc10ce0(local_2c8);
      thunk_FUN_1e5dcc10ce0(local_310);
      FUN_1e5dcc79590(local_70);
      FUN_1e5dcc377e0(local_70);
      thunk_FUN_1e5dcc2a450(local_388);
      thunk_FUN_1e5dcc10ce0(local_330);
      thunk_FUN_1e5dcc10ce0(local_370);
      thunk_FUN_1e5dcc10ce0(param_1);
      return local_5b1;
    }
    thunk_FUN_1e5dcc10ce0(local_2c8);
    FUN_1e5dcc616b0(local_588);
  }
  local_5b4 = 0;
  local_540 = &DAT_1e5dd7695c8;
  FUN_1e5dcc616f0(&DAT_1e5dd7695c8,local_580);
  FUN_1e5dcc616e0(local_540,&local_5b0);
  do {
    cVar1 = FUN_1e5dcc616d0(local_580,local_5b0);
    if (cVar1 != '\0') {
      local_5ad = local_5b4;
      thunk_FUN_1e5dcc10ce0(local_310);
      FUN_1e5dcc79590(local_70);
      FUN_1e5dcc377e0(local_70);
      thunk_FUN_1e5dcc2a450(local_388);
      thunk_FUN_1e5dcc10ce0(local_330);
      thunk_FUN_1e5dcc10ce0(local_370);
      thunk_FUN_1e5dcc10ce0(param_1);
      return local_5ad;
    }
    local_538 = (undefined8 *)FUN_1e5dcc603c0(local_580);
    local_5a8 = FUN_1e5dcc57140(*local_538);
    if (local_5a8 != 0) {
      FUN_1e5dcccdaa0(local_398,local_538 + 1);
      local_530 = local_398;
      FUN_1e5dcc616f0(local_530,local_578);
      FUN_1e5dcc616e0(local_530,&local_5af);
      while (cVar1 = FUN_1e5dcc616d0(local_578,local_5af), cVar1 == '\0') {
        local_528 = FUN_1e5dcc603c0(local_578);
        FUN_1e5dcc0f400(local_350,local_528);
        cVar1 = FUN_1e5dcc120e0(local_350,local_370);
        if (cVar1 == '\0') {
LAB_1e5dccc6420:
          thunk_FUN_1e5dcc10ce0(local_350);
        }
        else {
          local_5b4 = 1;
          local_59c = *(undefined4 *)(local_528 + 0x20);
          FUN_1e5dcc55970(local_5a8,local_59c);
          FUN_1e5dcc55e50(local_5a8);
          local_5a0 = 0;
          local_520 = local_388;
          local_590 = FUN_1e5dcc0eab0(local_520);
          local_430 = FUN_1e5dcc0eaa0(local_520);
          for (; local_590 != local_430; local_590 = local_590 + 0x20) {
            local_420 = local_590;
            local_428 = DAT_1e5dd3ea590;
            local_5a0 = local_5a0 + 1;
            (*DAT_1e5dd3ea590)(local_5a8,SUB84((double)local_5a0,0));
            local_418 = local_1b0;
            local_410 = FUN_1e5dcc0f400(local_418,local_420);
            FUN_1e5dcc55850(local_5a8,local_410);
            local_408 = DAT_1e5dd3ea468;
            (*DAT_1e5dd3ea468)(local_5a8,0xfffffffd);
          }
          local_400 = local_190;
          local_3f8 = FUN_1e5dcc0f400(local_400,local_330);
          FUN_1e5dcc55850(local_5a8,local_3f8);
          local_3f0 = local_170;
          local_3e8 = FUN_1e5dcc0f400(local_3f0,local_370);
          FUN_1e5dcc55850(local_5a8,local_3e8);
          iVar2 = FUN_1e5dcc55730(local_5a8,3,0);
          if (iVar2 == 0) goto LAB_1e5dccc6420;
          FUN_1e5dcc557e0(local_2a8,local_5a8);
          FUN_1e5dcc55e80(local_5a8,1);
          local_518 = &DAT_1e5dd7695b8;
          FUN_1e5dcc616f0(&DAT_1e5dd7695b8,local_570);
          FUN_1e5dcc616e0(local_518,&local_5ae);
          while (cVar1 = FUN_1e5dcc616d0(local_570,local_5ae), cVar1 == '\0') {
            local_3e0 = FUN_1e5dcc603c0(local_570);
            local_3a0 = *(code **)(local_3e0 + 0x20);
            local_3d8 = local_150;
            local_3d0 = FUN_1e5dcc0f400(local_3d8,local_2a8);
            local_3c0 = local_130;
            local_3c8 = local_3d0;
            local_3b0 = local_3d0;
            local_3b8 = FUN_1e5dcc0f400(local_3c0,local_350);
            local_3a8 = local_3b8;
            (*local_3a0)(local_5a8,local_3b8);
            FUN_1e5dcc616b0(local_570);
          }
          FUN_1e5dcc530d0(local_5a8,local_59c);
          FUN_1e5dcc610b0(local_398,local_350);
          thunk_FUN_1e5dcc10ce0(local_2a8);
          thunk_FUN_1e5dcc10ce0(local_350);
        }
        FUN_1e5dcc616b0(local_578);
      }
      FUN_1e5dcc603d0(local_398);
    }
    FUN_1e5dcc616b0(local_580);
  } while( true );
}

