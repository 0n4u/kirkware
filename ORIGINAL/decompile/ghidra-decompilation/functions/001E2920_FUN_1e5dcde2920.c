/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcde2920
 * RVA: 0x1E2920
 * Ghidra symbol: FUN_1e5dcde2920
 * Signature: undefined FUN_1e5dcde2920(void)
 */

void FUN_1e5dcde2920(int *param_1)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 in_stack_fffffffffffffc48;
  undefined4 uVar5;
  ulonglong *local_3a8;
  longlong *plStack_3a0;
  char local_398 [8];
  longlong *local_390;
  ulonglong local_388;
  undefined8 *puStack_380;
  undefined8 local_378;
  undefined1 local_370;
  undefined7 uStack_36f;
  longlong local_368 [2];
  undefined1 local_358 [8];
  undefined8 *local_350;
  undefined8 local_348;
  undefined1 local_340 [8];
  undefined8 local_338;
  undefined8 local_330;
  undefined1 local_328 [8];
  undefined8 *local_320;
  undefined8 local_318;
  undefined1 local_310 [8];
  undefined8 local_308;
  undefined8 local_300;
  ulonglong local_2f8 [2];
  undefined8 local_2e8;
  undefined1 local_2e0 [16];
  undefined8 local_2d0;
  undefined1 local_2c8 [16];
  undefined8 local_2b8;
  undefined1 local_2b0 [16];
  undefined8 local_2a0;
  ulonglong local_298 [3];
  undefined1 local_280 [20];
  int iStack_26c;
  longlong local_268 [2];
  byte local_258 [160];
  undefined **local_1b8 [11];
  int iStack_15c;
  longlong local_158;
  undefined1 local_150 [160];
  undefined **local_b0 [19];
  
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffc48 >> 0x20);
  local_3a8 = (ulonglong *)0x0;
  plStack_3a0 = (longlong *)0x0;
  FUN_1e5dcdade70(local_398,&local_3a8,0);
  puVar4 = &DAT_1e5dd769d28;
  if (0xf < DAT_1e5dd769d40) {
    puVar4 = DAT_1e5dd769d28;
  }
  FUN_1e5dcc87bd0(local_268,puVar4,1,0x40,CONCAT44(uVar5,1));
  *(undefined ***)((longlong)local_268 + (longlong)*(int *)(local_268[0] + 4)) =
       &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)&iStack_26c + (longlong)*(int *)(local_268[0] + 4)) =
       *(int *)(local_268[0] + 4) + -0xb0;
  if ((local_258[*(int *)(local_268[0] + 4)] & 6) == 0) {
    FUN_1e5dcdefae0(local_268,local_398);
    FUN_1e5dcccf900(local_268);
  }
  if (local_398[0] != '\x02') {
    local_388 = 0;
    puStack_380 = (undefined8 *)0x0;
    FUN_1e5dcdade70(&local_3a8,&local_388,0);
    plVar3 = local_390;
    cVar2 = local_398[0];
    local_398[0] = (char)local_3a8;
    local_3a8 = (ulonglong *)CONCAT71(local_3a8._1_7_,cVar2);
    local_390 = plStack_3a0;
    plStack_3a0 = plVar3;
    FUN_1e5dcc454c0(&plStack_3a0);
  }
  local_388 = local_388 & 0xffffffffffffff00;
  puStack_380 = (undefined8 *)0x0;
  FUN_1e5dcc454c0(&puStack_380,0);
  local_388 = CONCAT71(local_388._1_7_,3);
  puStack_380 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *puStack_380 = 0;
  puStack_380[1] = 0;
  puStack_380[2] = 2;
  puStack_380[3] = 0xf;
  *(undefined2 *)puStack_380 = 0x4449;
  *(undefined1 *)((longlong)puStack_380 + 2) = 0;
  local_378 = 0;
  local_370 = 0;
  local_368[0] = 0;
  iVar1 = *param_1;
  FUN_1e5dcc454c0(local_368,0);
  local_370 = 5;
  local_368[1] = 0;
  local_3a8 = &local_388;
  plStack_3a0 = (longlong *)local_358;
  local_368[0] = (longlong)iVar1;
  FUN_1e5dcdade70(local_2f8,&local_3a8,1);
  local_2e8 = 0;
  local_328[0] = 0;
  local_320 = (undefined8 *)0x0;
  FUN_1e5dcc454c0(&local_320,0);
  local_328[0] = 3;
  local_320 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *local_320 = 0;
  local_320[1] = 0;
  local_320[2] = 4;
  local_320[3] = 0xf;
  *(undefined4 *)local_320 = 0x656d616e;
  *(undefined1 *)((longlong)local_320 + 4) = 0;
  local_318 = 0;
  local_310[0] = 0;
  local_308 = 0;
  FUN_1e5dcc4f6e0(local_310,param_1 + 2);
  local_300 = 0;
  local_3a8 = (ulonglong *)local_328;
  plStack_3a0 = (longlong *)local_2f8;
  FUN_1e5dcdade70(local_2e0,&local_3a8,1);
  local_2d0 = 0;
  local_358[0] = 0;
  local_350 = (undefined8 *)0x0;
  FUN_1e5dcc454c0(&local_350,0);
  local_358[0] = 3;
  local_350 = (undefined8 *)FUN_1e5dd09bee4(0x20);
  *local_350 = 0;
  local_350[1] = 0;
  local_350[2] = 2;
  local_350[3] = 0xf;
  *(undefined2 *)local_350 = 0x7069;
  *(undefined1 *)((longlong)local_350 + 2) = 0;
  local_348 = 0;
  local_340[0] = 0;
  local_338 = 0;
  FUN_1e5dcc4f6e0(local_340,param_1 + 10);
  local_330 = 0;
  local_3a8 = (ulonglong *)local_358;
  plStack_3a0 = (longlong *)local_328;
  FUN_1e5dcdade70(local_2c8,&local_3a8,1);
  local_2b8 = 0;
  FUN_1e5dcdace80(local_298,"favorite");
  FUN_1e5dcdace20(local_280,param_1 + 0x12);
  local_3a8 = local_298;
  plStack_3a0 = local_268;
  FUN_1e5dcdade70(local_2b0,&local_3a8,1);
  local_2a0 = 0;
  local_3a8 = local_2f8;
  plStack_3a0 = (longlong *)local_298;
  FUN_1e5dcdefba0(local_398,&local_3a8);
  _eh_vector_destructor_iterator_(local_2f8,0x18,4,FUN_1e5dcd9a6e0);
  _eh_vector_destructor_iterator_(local_298,0x18,2,FUN_1e5dcd9a6e0);
  _eh_vector_destructor_iterator_(local_358,0x18,2,FUN_1e5dcd9a6e0);
  _eh_vector_destructor_iterator_(local_328,0x18,2,FUN_1e5dcd9a6e0);
  _eh_vector_destructor_iterator_(&local_388,0x18,2,FUN_1e5dcd9a6e0);
  puVar4 = &DAT_1e5dd769d28;
  if (0xf < DAT_1e5dd769d40) {
    puVar4 = DAT_1e5dd769d28;
  }
  FUN_1e5dcc87a20(&local_158,puVar4,2);
  *(undefined ***)(local_150 + (longlong)*(int *)(local_158 + 4) + -8) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158 + 4)) =
       *(int *)(local_158 + 4) + -0xa8;
  puVar4 = (undefined8 *)FUN_1e5dcdadb90(local_398,&local_388,4);
  if (0xf < (ulonglong)puVar4[3]) {
    puVar4 = (undefined8 *)*puVar4;
  }
  FUN_1e5dcc37980(&local_158,puVar4);
  if (0xf < CONCAT71(uStack_36f,local_370)) {
    if (0xfff < CONCAT71(uStack_36f,local_370) + 1) {
      if (0x1f < (local_388 - *(longlong *)(local_388 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc857e0(&local_158);
  *(undefined ***)(local_150 + (longlong)*(int *)(local_158 + 4) + -8) = &PTR_LAB_1e5dd263788;
  *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158 + 4)) =
       *(int *)(local_158 + 4) + -0xa8;
  FUN_1e5dcc86680(local_150);
  *(undefined ***)(local_150 + (longlong)*(int *)(local_158 + 4) + -8) = &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158 + 4)) =
       *(int *)(local_158 + 4) + -0x10;
  local_b0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_b0);
  *(undefined ***)((longlong)local_268 + (longlong)*(int *)(local_268[0] + 4)) =
       &PTR_LAB_1e5dd1f4098;
  *(int *)((longlong)&iStack_26c + (longlong)*(int *)(local_268[0] + 4)) =
       *(int *)(local_268[0] + 4) + -0xb0;
  FUN_1e5dcc86680(local_258);
  *(undefined ***)((longlong)local_268 + (longlong)*(int *)(local_268[0] + 4)) =
       &PTR_LAB_1e5dd1911e8;
  *(int *)((longlong)&iStack_26c + (longlong)*(int *)(local_268[0] + 4)) =
       *(int *)(local_268[0] + 4) + -0x18;
  local_1b8[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
  std::ios_base::_Ios_base_dtor((ios_base *)local_1b8);
  FUN_1e5dcc454c0(&local_390,local_398[0]);
  return;
}

