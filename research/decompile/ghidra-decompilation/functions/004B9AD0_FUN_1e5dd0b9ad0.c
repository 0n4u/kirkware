/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b9ad0
 * RVA: 0x4B9AD0
 * Ghidra symbol: FUN_1e5dd0b9ad0
 * Signature: undefined FUN_1e5dd0b9ad0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined *** FUN_1e5dd0b9ad0(undefined ***param_1,undefined8 *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined4 uVar12;
  undefined1 auStack_2f8 [32];
  undefined ***local_2d8;
  undefined4 local_2d0;
  longlong *local_2c8;
  longlong *plStack_2c0;
  longlong *local_2b8;
  int iStack_2ac;
  undefined *local_2a8;
  undefined8 local_2a0;
  int iStack_29c;
  undefined **local_298 [16];
  undefined4 local_214;
  undefined **local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined4 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined1 local_1b8;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_1a8 [16];
  undefined1 local_198 [240];
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  ulonglong uStack_90;
  longlong local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2f8;
  plVar11 = (longlong *)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = 0;
  local_2a8 = &DAT_1e5dd262f74;
  local_298[0] = (undefined **)&DAT_1e5dd25f860;
  local_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_2d0 = 2;
  local_210 = &PTR_LAB_1e5dd1911e8;
  local_214 = 0x80;
  local_2a0 = 0;
  local_2d8 = param_1;
  FUN_1e5dcc3b850(&local_210,local_298 + 1,0);
  *(undefined ***)((longlong)local_298 + (longlong)*(int *)((longlong)local_298[0] + 4)) =
       &PTR_LAB_1e5dd1911f8;
  *(int *)((longlong)&iStack_29c + (longlong)*(int *)((longlong)local_298[0] + 4)) =
       *(int *)((longlong)local_298[0] + 4) + -0x10;
  *(undefined ***)((longlong)&local_2a8 + (longlong)*(int *)(local_2a8 + 4)) = &PTR_LAB_1e5dd191208;
  *(int *)((longlong)&iStack_2ac + (longlong)*(int *)(local_2a8 + 4)) =
       *(int *)(local_2a8 + 4) + -0x20;
  *(undefined ***)((longlong)&local_2a8 + (longlong)*(int *)(local_2a8 + 4)) = &PTR_LAB_1e5dd191318;
  *(int *)((longlong)&iStack_2ac + (longlong)*(int *)(local_2a8 + 4)) =
       *(int *)(local_2a8 + 4) + -0x98;
  local_2d8 = local_298 + 1;
  FUN_1e5dcc3b770(local_298 + 1);
  local_298[1] = &PTR__scalar_deleting_destructor__1e5dd191298;
  puVar8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar8 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc6b750(local_298 + 1,puVar8,param_2[2],0);
  local_2c8 = (longlong *)0x0;
  plStack_2c0 = (longlong *)0x0;
  local_2b8 = (longlong *)0x0;
  plVar4 = (longlong *)FUN_1e5dcc86ab0(&local_2a8,&local_88,0x20);
  bVar1 = *(byte *)((longlong)*(int *)(*plVar4 + 4) + 0x10 + (longlong)plVar4);
  plVar4 = local_2c8;
  plVar3 = plStack_2c0;
  while (local_2c8 = plVar4, (bVar1 & 6) == 0) {
    if (plVar3 == plVar11) {
      FUN_1e5dcc2ab60(&local_2c8,plVar3,&local_88);
      plVar11 = local_2b8;
    }
    else {
      FUN_1e5dcc0f400(plVar3,&local_88);
      plStack_2c0 = plVar3 + 4;
    }
    plVar3 = plStack_2c0;
    plVar4 = (longlong *)FUN_1e5dcc86ab0(&local_2a8,&local_88,0x20);
    bVar1 = *(byte *)((longlong)*(int *)(*plVar4 + 4) + 0x10 + (longlong)plVar4);
    plVar4 = local_2c8;
  }
  lStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  uVar10 = (longlong)plVar3 - (longlong)plVar4 >> 5;
  if (uVar10 != 0) {
    plVar5 = (longlong *)FUN_1e5dd0b9ff0(local_68,plVar4);
    if (&local_a8 != plVar5) {
      local_a8 = *plVar5;
      lStack_a0 = plVar5[1];
      local_98 = plVar5[2];
      uStack_90 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
    }
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_68[0] + -8),local_50 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  uVar12 = 0xffffffff;
  if (1 < uVar10) {
    FUN_1e5dcc79690(local_1a8,1);
    puVar6 = (undefined8 *)FUN_1e5dd0b9ff0(local_68,plVar4 + 4);
    puVar8 = puVar6;
    if (0xf < (ulonglong)puVar6[3]) {
      puVar8 = (undefined8 *)*puVar6;
    }
    FUN_1e5dcc37980(local_198,puVar8,puVar6[2]);
    if (0xf < local_50) {
      if (0xfff < local_50 + 1) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_68[0] + -8),local_50 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_2d8 = (undefined ***)CONCAT44(local_2d8._4_4_,0xffffffff);
    FUN_1e5dd0b27c0(local_1a8,&local_2d8);
    uVar12 = local_2d8._0_4_;
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
              (local_1a8);
  }
  FUN_1e5dcc0f400(param_1,&local_a8);
  *(undefined4 *)(param_1 + 4) = uVar12;
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_a8 + -8),uStack_90 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  plVar5 = plVar4;
  if (plVar4 != (longlong *)0x0) {
    for (; plVar5 != plVar3; plVar5 = plVar5 + 4) {
      uVar10 = plVar5[3];
      if (0xf < uVar10) {
        lVar2 = *plVar5;
        uVar9 = uVar10 + 1;
        lVar7 = lVar2;
        if (0xfff < uVar9) {
          uVar9 = uVar10 + 0x28;
          lVar7 = *(longlong *)(lVar2 + -8);
          if (0x1f < (lVar2 - lVar7) - 8U) goto LAB_1e5dd0b9fdc;
        }
        thunk_FUN_1e5dcd2e250(lVar7,uVar9);
      }
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
    }
    uVar10 = (longlong)plVar11 - (longlong)plVar4 & 0xffffffffffffffe0;
    plVar11 = plVar4;
    if (0xfff < uVar10) {
      uVar10 = uVar10 + 0x27;
      plVar11 = (longlong *)plVar4[-1];
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)plVar4 + (-8 - (longlong)plVar11))) {
LAB_1e5dd0b9fdc:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(plVar11,uVar10);
  }
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
            ((basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> *)&local_2a8);
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(*(longlong *)(local_88 + -8),uStack_70 + 0x28);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

