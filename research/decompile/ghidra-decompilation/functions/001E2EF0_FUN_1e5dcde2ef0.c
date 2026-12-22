/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde2ef0
 * RVA: 0x1E2EF0
 * Ghidra symbol: FUN_1e5dcde2ef0
 * Signature: undefined FUN_1e5dcde2ef0(void)
 */

void FUN_1e5dcde2ef0(void)

{
  undefined1 uVar1;
  longlong lVar2;
  char cVar3;
  undefined1 **ppuVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 local_res8 [8];
  undefined1 local_res10;
  undefined7 uStackX_11;
  undefined8 in_stack_fffffffffffffbc8;
  undefined4 uVar7;
  char local_428 [8];
  undefined1 **local_420;
  undefined1 *local_418;
  undefined1 **local_410;
  undefined1 *local_408;
  longlong *plStack_400;
  ulonglong local_3f0;
  undefined1 local_3e8 [8];
  undefined8 *local_3e0;
  undefined8 local_3d8;
  undefined1 local_3d0;
  undefined8 local_3c8;
  undefined8 local_3c0;
  undefined1 local_3b8 [8];
  undefined8 *local_3b0;
  undefined8 local_3a8;
  undefined1 local_3a0 [8];
  undefined8 local_398;
  undefined8 local_390;
  undefined1 local_388 [8];
  undefined8 *local_380;
  undefined8 local_378;
  undefined1 local_370 [8];
  undefined8 local_368;
  undefined8 local_360;
  undefined1 local_358 [8];
  undefined8 *local_350;
  undefined8 local_348;
  undefined1 local_340 [16];
  undefined8 local_330;
  undefined1 *local_328;
  undefined1 *local_320;
  undefined1 *local_318;
  undefined8 *local_310;
  undefined1 *local_308;
  undefined1 *local_300;
  undefined1 *local_2f8;
  undefined1 *local_2f0;
  undefined1 local_2e8 [16];
  undefined8 local_2d8;
  undefined1 local_2d0 [16];
  undefined8 local_2c0;
  undefined1 local_2b8 [16];
  undefined8 local_2a8;
  undefined1 local_2a0 [16];
  undefined8 local_290;
  longlong local_288 [2];
  byte local_278 [160];
  undefined **local_1d8 [11];
  int iStack_17c;
  longlong local_178;
  undefined1 local_170 [160];
  undefined **local_d0 [19];
  
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffbc8 >> 0x20);
  local_408 = (undefined1 *)0x0;
  plStack_400 = (longlong *)0x0;
  FUN_1e5dcdade70(local_428,&local_408,0);
  puVar5 = &DAT_1e5dd769d28;
  if (0xf < DAT_1e5dd769d40) {
    puVar5 = DAT_1e5dd769d28;
  }
  FUN_1e5dcc87bd0(local_288,puVar5,1,0x40,CONCAT44(uVar7,1));
  *(undefined ***)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4)) =
       &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4) + -4) =
       *(int *)(local_288[0] + 4) + -0xb0;
  if ((local_278[*(int *)(local_288[0] + 4)] & 6) == 0) {
    FUN_1e5dcdefae0(local_288,local_428);
    FUN_1e5dcccf900(local_288);
  }
  if (local_428[0] != '\x02') {
    local_408 = (undefined1 *)0x0;
    plStack_400 = (longlong *)0x0;
    FUN_1e5dcdade70(&local_418,&local_408,0);
    ppuVar4 = local_420;
    cVar3 = local_428[0];
    local_428[0] = (char)local_418;
    local_418 = (undefined1 *)CONCAT71(local_418._1_7_,cVar3);
    local_420 = local_410;
    local_410 = ppuVar4;
    FUN_1e5dcc454c0(&local_410);
  }
  switch(local_428[0]) {
  case '\x01':
    FUN_1e5dcc49070(local_420);
    break;
  case '\x02':
    FUN_1e5dcc490b0(local_420);
    break;
  case '\x03':
    local_420[2] = (undefined1 *)0x0;
    ppuVar4 = local_420;
    if ((undefined1 *)0xf < local_420[3]) {
      ppuVar4 = (undefined1 **)*local_420;
    }
    *(undefined1 *)ppuVar4 = 0;
    break;
  case '\x04':
    local_420 = (undefined1 **)((ulonglong)local_420 & 0xffffffffffffff00);
    break;
  case '\x05':
  case '\x06':
    local_420 = (undefined1 **)0x0;
    break;
  case '\a':
    local_420 = (undefined1 **)0x0;
    break;
  case '\b':
    if (*local_420 != local_420[1]) {
      local_420[1] = *local_420;
    }
  }
  lVar2 = DAT_1e5dd76b8a8;
  if (DAT_1e5dd76b8a0 != DAT_1e5dd76b8a8) {
    local_318 = local_res8;
    lVar6 = DAT_1e5dd76b8a0;
    do {
      local_358[0] = 0;
      local_350 = (undefined8 *)0x0;
      FUN_1e5dcc454c0(&local_350,0);
      local_358[0] = 3;
      local_350 = (undefined8 *)FUN_1e5dd09bee4(0x20);
      *local_350 = 0;
      local_350[1] = 0;
      local_350[2] = 2;
      local_350[3] = 0xf;
      *(undefined2 *)local_350 = 0x4449;
      *(undefined1 *)((longlong)local_350 + 2) = 0;
      local_348 = 0;
      FUN_1e5dcdacd60(local_340,lVar6);
      local_330 = 0;
      local_410 = &local_328;
      local_418 = local_358;
      FUN_1e5dcdade70(local_2e8,&local_418,1);
      local_2d8 = 0;
      local_388[0] = 0;
      local_380 = (undefined8 *)0x0;
      FUN_1e5dcc454c0(&local_380,0);
      local_388[0] = 3;
      local_380 = (undefined8 *)FUN_1e5dd09bee4(0x20);
      *local_380 = 0;
      local_380[1] = 0;
      local_380[2] = 4;
      local_380[3] = 0xf;
      *(undefined4 *)local_380 = 0x656d616e;
      *(undefined1 *)((longlong)local_380 + 4) = 0;
      local_378 = 0;
      local_370[0] = 0;
      local_368 = 0;
      FUN_1e5dcc4f6e0(local_370,lVar6 + 8);
      local_360 = 0;
      local_328 = local_388;
      local_320 = local_358;
      FUN_1e5dcdade70(local_2d0,&local_328,1);
      local_2c0 = 0;
      local_3b8[0] = 0;
      local_3b0 = (undefined8 *)0x0;
      FUN_1e5dcc454c0(&local_3b0,0);
      local_3b8[0] = 3;
      puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x20);
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      local_310 = puVar5;
      FUN_1e5dcc0ca90(puVar5,&DAT_1e5dd26fe8c,2);
      local_310 = (undefined8 *)0x0;
      local_3a8 = 0;
      local_3a0[0] = 0;
      local_398 = 0;
      local_3b0 = puVar5;
      FUN_1e5dcc4f6e0(local_3a0,lVar6 + 0x28);
      local_390 = 0;
      local_308 = local_3b8;
      local_300 = local_388;
      FUN_1e5dcdade70(local_2b8,&local_308,1);
      local_2a8 = 0;
      local_3e8[0] = 0;
      local_3e0 = (undefined8 *)0x0;
      FUN_1e5dcc454c0(&local_3e0,0);
      local_3e8[0] = 3;
      local_3e0 = (undefined8 *)FUN_1e5dd09bee4(0x20);
      *local_3e0 = 0;
      local_3e0[1] = 0;
      local_3e0[2] = 8;
      local_3e0[3] = 0xf;
      *local_3e0 = 0x657469726f766166;
      *(undefined1 *)(local_3e0 + 1) = 0;
      local_3d8 = 0;
      local_3d0 = 0;
      local_3c8 = 0;
      uVar1 = *(undefined1 *)(lVar6 + 0x48);
      FUN_1e5dcc454c0(&local_3c8,0);
      local_3d0 = 4;
      local_3c8 = CONCAT71(uStackX_11,uVar1);
      local_3c0 = 0;
      local_2f8 = local_3e8;
      local_2f0 = local_3b8;
      local_res10 = uVar1;
      FUN_1e5dcdade70(local_2a0,&local_2f8,1);
      local_290 = 0;
      local_408 = local_2e8;
      plStack_400 = local_288;
      FUN_1e5dcdefba0(local_428,&local_408);
      _eh_vector_destructor_iterator_(local_2e8,0x18,4,FUN_1e5dcd9a6e0);
      _eh_vector_destructor_iterator_(local_3e8,0x18,2,FUN_1e5dcd9a6e0);
      _eh_vector_destructor_iterator_(local_3b8,0x18,2,FUN_1e5dcd9a6e0);
      _eh_vector_destructor_iterator_(local_388,0x18,2,FUN_1e5dcd9a6e0);
      _eh_vector_destructor_iterator_(local_358,0x18,2,FUN_1e5dcd9a6e0);
      lVar6 = lVar6 + 0x50;
    } while (lVar6 != lVar2);
  }
  puVar5 = &DAT_1e5dd769d28;
  if (0xf < DAT_1e5dd769d40) {
    puVar5 = DAT_1e5dd769d28;
  }
  FUN_1e5dcc87a20(&local_178,puVar5,2);
  *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
       *(int *)(local_178 + 4) + -0xa8;
  puVar5 = (undefined8 *)FUN_1e5dcdadb90(local_428,&local_408,4);
  if (0xf < (ulonglong)puVar5[3]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  FUN_1e5dcc37980(&local_178,puVar5);
  if (0xf < local_3f0) {
    if ((0xfff < local_3f0 + 1) &&
       ((undefined1 *)0x1f < local_408 + (-8 - *(longlong *)(local_408 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc857e0(&local_178);
  *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
       *(int *)(local_178 + 4) + -0xa8;
  FUN_1e5dcc86680(local_170);
  *(undefined ***)(local_170 + (longlong)*(int *)(local_178 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_17c + (longlong)*(int *)(local_178 + 4)) =
       *(int *)(local_178 + 4) + -0x10;
  local_d0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_d0);
  *(undefined ***)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4)) =
       &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4) + -4) =
       *(int *)(local_288[0] + 4) + -0xb0;
  FUN_1e5dcc86680(local_278);
  *(undefined ***)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4)) =
       &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4) + -4) =
       *(int *)(local_288[0] + 4) + -0x18;
  local_1d8[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_1d8);
  FUN_1e5dcc454c0(&local_420,local_428[0]);
  return;
}

