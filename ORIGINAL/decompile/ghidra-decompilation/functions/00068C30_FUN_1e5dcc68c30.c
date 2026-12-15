/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc68c30
 * RVA: 0x68C30
 * Ghidra symbol: FUN_1e5dcc68c30
 * Signature: undefined FUN_1e5dcc68c30(void)
 */

undefined8 FUN_1e5dcc68c30(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  longlong local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined8 local_190;
  longlong local_188 [2];
  undefined **local_178 [7];
  longlong alStack_140 [4];
  int iStack_11c;
  longlong local_118;
  undefined **local_110 [16];
  undefined **local_90 [13];
  
  iVar4 = FUN_1e5dd0a02c8(&DAT_1e5dd2f9e60);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (DAT_1e5dd2f9eac != 0x7fffffff) {
    FUN_1e5dcc36ce0(&local_118);
    FUN_1e5dcc668e0(local_188,&local_118,1);
    plVar1 = param_2 + 2;
    plVar5 = plVar1;
    if (0xf < (ulonglong)param_2[5]) {
      plVar5 = (longlong *)*plVar1;
    }
    FUN_1e5dcc37980(local_188,plVar5,param_2[4]);
    *(undefined ***)((longlong)local_188 + (longlong)*(int *)(local_188[0] + 4)) =
         &PTR_LAB_1e5dd2627f8;
    *(int *)((longlong)local_188 + (longlong)*(int *)(local_188[0] + 4) + -4) =
         *(int *)(local_188[0] + 4) + -0x10;
    puVar2 = *(undefined8 **)((longlong)alStack_140 + (longlong)*(int *)(local_188[0] + 4));
    if (puVar2 != (undefined8 *)0x0) {
      (**(code **)*puVar2)(puVar2,1);
    }
    *(undefined ***)((longlong)local_188 + (longlong)*(int *)(local_188[0] + 4)) =
         &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)local_188 + (longlong)*(int *)(local_188[0] + 4) + -4) =
         *(int *)(local_188[0] + 4) + -0x10;
    local_178[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_178);
    FUN_1e5dcc39a80(local_110,&local_1e8);
    local_1b8 = CONCAT71(uStack_1e7,local_1e8);
    uStack_1b0 = uStack_1e0;
    uVar3 = (undefined4)local_1d8;
    local_1a8 = (undefined4)local_1d8;
    uStack_1a4 = local_1d8._4_4_;
    uStack_1a0 = (undefined4)uStack_1d0;
    uStack_19c = uStack_1d0._4_4_;
    local_1d8 = 0;
    uStack_1d0 = 0xf;
    local_1e8 = 0;
    local_198 = *(undefined4 *)(param_2 + 1);
    local_190 = *param_2;
    FUN_1e5dcc6ac30(uVar3,&local_1b8);
    if (0xf < CONCAT44(uStack_19c,uStack_1a0)) {
      if (0xfff < CONCAT44(uStack_19c,uStack_1a0) + 1) {
        if (0x1f < (local_1b8 - *(longlong *)(local_1b8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_1d0) {
      if (0xfff < uStack_1d0 + 1) {
        if (0x1f < (CONCAT71(uStack_1e7,local_1e8) -
                   *(longlong *)(CONCAT71(uStack_1e7,local_1e8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    *(undefined ***)((longlong)local_110 + (longlong)*(int *)(local_118 + 4) + -8) =
         &PTR_LAB_1e5dd25f810;
    *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118 + 4)) =
         *(int *)(local_118 + 4) + -0x88;
    local_110[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
    FUN_1e5dcc39990(local_110);
    FUN_1e5dcc37780(local_110);
    *(undefined ***)((longlong)local_110 + (longlong)*(int *)(local_118 + 4) + -8) =
         &PTR_LAB_1e5dd1911f8;
    *(int *)((longlong)&iStack_11c + (longlong)*(int *)(local_118 + 4)) =
         *(int *)(local_118 + 4) + -0x10;
    local_90[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_90);
    FUN_1e5dcc10ce0(plVar1);
    thunk_FUN_1e5dcd2e250(param_2,0x30);
    FUN_1e5dd0a02d0(&DAT_1e5dd2f9e60);
    return 0;
  }
  DAT_1e5dd2f9eac = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(6);
}

