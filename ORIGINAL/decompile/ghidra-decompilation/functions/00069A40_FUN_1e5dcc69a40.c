/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc69a40
 * RVA: 0x69A40
 * Ghidra symbol: FUN_1e5dcc69a40
 * Signature: undefined FUN_1e5dcc69a40(void)
 */

undefined8 FUN_1e5dcc69a40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_2e8;
  undefined7 uStack_2e7;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  longlong local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined4 local_298;
  undefined8 local_290;
  longlong local_288 [3];
  undefined **local_270 [6];
  longlong alStack_240 [6];
  int iStack_20c;
  longlong local_208;
  undefined **local_200 [16];
  undefined **local_180 [12];
  int iStack_11c;
  longlong local_118 [2];
  undefined **local_108 [16];
  undefined **local_88 [12];
  
  iVar3 = FUN_1e5dd0a02c8(&DAT_1e5dd2f9e60);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2f9eac != 0x7fffffff) {
    FUN_1e5dcc6ad40(local_118,param_2 + 2,1);
    FUN_1e5dcc36ce0(&local_208);
    FUN_1e5dcc66680(local_288,local_118);
    FUN_1e5dcc6ae60(&local_208,
                    *(undefined8 *)((longlong)alStack_240 + (longlong)*(int *)(local_288[0] + 4)));
    *(undefined ***)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4)) =
         &PTR_LAB_1e5dd262958;
    *(int *)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4) + -4) =
         *(int *)(local_288[0] + 4) + -0x18;
    puVar1 = *(undefined8 **)((longlong)alStack_240 + (longlong)*(int *)(local_288[0] + 4));
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined ***)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4)) =
         &PTR_LAB_1e5dd1911e8;
    *(int *)((longlong)local_288 + (longlong)*(int *)(local_288[0] + 4) + -4) =
         *(int *)(local_288[0] + 4) + -0x18;
    local_270[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_270);
    FUN_1e5dcc39a80(local_200,&local_2e8);
    local_2b8 = CONCAT71(uStack_2e7,local_2e8);
    uStack_2b0 = uStack_2e0;
    uVar2 = (undefined4)local_2d8;
    local_2a8 = (undefined4)local_2d8;
    uStack_2a4 = local_2d8._4_4_;
    uStack_2a0 = (undefined4)uStack_2d0;
    uStack_29c = uStack_2d0._4_4_;
    local_2d8 = 0;
    uStack_2d0 = 0xf;
    local_2e8 = 0;
    local_298 = *(undefined4 *)(param_2 + 1);
    local_290 = *param_2;
    FUN_1e5dcc6ac30(uVar2,&local_2b8);
    if (0xf < CONCAT44(uStack_29c,uStack_2a0)) {
      if (0xfff < CONCAT44(uStack_29c,uStack_2a0) + 1) {
        if (0x1f < (local_2b8 - *(longlong *)(local_2b8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_2d0) {
      if (0xfff < uStack_2d0 + 1) {
        if (0x1f < (CONCAT71(uStack_2e7,local_2e8) -
                   *(longlong *)(CONCAT71(uStack_2e7,local_2e8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    *(undefined ***)((longlong)local_200 + (longlong)*(int *)(local_208 + 4) + -8) =
         &PTR_LAB_1e5dd25f810;
    *(int *)((longlong)&iStack_20c + (longlong)*(int *)(local_208 + 4)) =
         *(int *)(local_208 + 4) + -0x88;
    local_200[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
    FUN_1e5dcc39990(local_200);
    FUN_1e5dcc37780(local_200);
    *(undefined ***)((longlong)local_200 + (longlong)*(int *)(local_208 + 4) + -8) =
         &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&iStack_20c + (longlong)*(int *)(local_208 + 4)) =
         *(int *)(local_208 + 4) + -0x10;
    local_180[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_180);
    *(undefined ***)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) =
         &PTR_LAB_1e5dd191580;
    *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118[0] + 4)) =
         *(int *)(local_118[0] + 4) + -0x90;
    local_108[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
    FUN_1e5dcc39990(local_108);
    FUN_1e5dcc37780(local_108);
    *(undefined ***)((longlong)local_118 + (longlong)*(int *)(local_118[0] + 4)) =
         &PTR_LAB_1e5dd1911e8;
    *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118[0] + 4)) =
         *(int *)(local_118[0] + 4) + -0x18;
    local_88[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_88);
    FUN_1e5dcc10ce0(param_2 + 2);
    thunk_FUN_1e5dcd2e250(param_2,0x30);
    FUN_1e5dd0a02d0(&DAT_1e5dd2f9e60);
    return 0;
  }
  DAT_1e5dd2f9eac = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

