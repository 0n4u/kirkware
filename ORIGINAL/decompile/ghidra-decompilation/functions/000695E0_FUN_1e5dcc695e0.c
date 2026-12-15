/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc695e0
 * RVA: 0x695E0
 * Ghidra symbol: FUN_1e5dcc695e0
 * Signature: undefined FUN_1e5dcc695e0(void)
 */

undefined8 FUN_1e5dcc695e0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  HANDLE hObject;
  longlong lVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  int iStack_2ac;
  longlong local_2a8 [3];
  undefined **local_290 [6];
  longlong alStack_260 [6];
  int iStack_22c;
  undefined **local_228 [5];
  longlong *local_200;
  longlong *local_1e0;
  int *local_1c8;
  longlong local_1b0;
  undefined4 local_1a8;
  undefined4 local_19c;
  undefined **local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined1 local_140;
  undefined1 local_138 [32];
  undefined1 local_118 [8];
  undefined1 local_110 [232];
  
  FUN_1e5dcc557e0(&local_2d8,param_1);
  uVar2 = 2;
  cVar1 = FUN_1e5dcc55cf0(param_1,2);
  if (cVar1 == '\0') {
    local_228[0] = (undefined **)&DAT_1e5dd2629d0;
    local_190 = 0;
    local_188 = 0;
    local_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    local_140 = 0;
    local_198 = &PTR_LAB_1e5dd1911e8;
    local_19c = 0x78;
    local_228[1] = (undefined **)0x0;
    FUN_1e5dcc3b850(&local_198,local_228 + 2);
    *(undefined ***)((longlong)local_228 + (longlong)*(int *)((longlong)local_228[0] + 4)) =
         &PTR_LAB_1e5dd191580;
    *(int *)((longlong)&iStack_22c + (longlong)*(int *)((longlong)local_228[0] + 4)) =
         *(int *)((longlong)local_228[0] + 4) + -0x90;
    FUN_1e5dcc3b770(local_228 + 2);
    local_228[2] = &PTR__scalar_deleting_destructor__1e5dd191298;
    puVar6 = &local_2d8;
    if (0xf < uStack_2c0) {
      puVar6 = (uint *)CONCAT44(uStack_2d4,local_2d8);
    }
    if (0x7fffffff < local_2c8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cfe8();
    }
    if (local_2c8 == 0) {
      local_1b0 = 0;
    }
    else {
      lVar4 = FUN_1e5dcc108e0(local_2c8);
      FUN_1e5dd16b4d0(lVar4,puVar6);
      local_1b0 = local_2c8 + lVar4;
      *local_200 = lVar4;
      *local_1e0 = lVar4;
      *local_1c8 = (int)local_1b0 - (int)lVar4;
      uVar2 = 3;
    }
    local_1a8 = uVar2;
    FUN_1e5dcc36ce0(local_118);
    FUN_1e5dcc66680(local_2a8,local_228);
    FUN_1e5dcc6ae60(local_118,
                    *(undefined8 *)((longlong)alStack_260 + (longlong)*(int *)(local_2a8[0] + 4)));
    *(undefined ***)((longlong)local_2a8 + (longlong)*(int *)(local_2a8[0] + 4)) =
         &PTR_LAB_1e5dd262958;
    *(int *)((longlong)&iStack_2ac + (longlong)*(int *)(local_2a8[0] + 4)) =
         *(int *)(local_2a8[0] + 4) + -0x18;
    puVar3 = *(undefined8 **)((longlong)alStack_260 + (longlong)*(int *)(local_2a8[0] + 4));
    if (puVar3 != (undefined8 *)0x0) {
      (**(code **)*puVar3)(puVar3,1);
    }
    *(undefined ***)((longlong)local_2a8 + (longlong)*(int *)(local_2a8[0] + 4)) =
         &PTR_LAB_1e5dd1911e8;
    *(int *)((longlong)&iStack_2ac + (longlong)*(int *)(local_2a8[0] + 4)) =
         *(int *)(local_2a8[0] + 4) + -0x18;
    local_290[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
    std::ios_base::_Ios_base_dtor((ios_base *)local_290);
    FUN_1e5dcc39a80(local_110,local_138);
    FUN_1e5dcc55850(param_1,local_138);
    FUN_1e5dcc30000(local_118);
    FUN_1e5dcc69e60(local_228);
    if (0xf < uStack_2c0) {
      if (0xfff < uStack_2c0 + 1) {
        if (0x1f < (CONCAT44(uStack_2d4,local_2d8) -
                   *(longlong *)(CONCAT44(uStack_2d4,local_2d8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar5 = 1;
  }
  else {
    uVar2 = FUN_1e5dcc53060(param_1,2);
    puVar3 = (undefined8 *)FUN_1e5dd09bee4(0x30);
    *puVar3 = param_1;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    *(uint *)(puVar3 + 2) = local_2d8;
    *(undefined4 *)((longlong)puVar3 + 0x14) = uStack_2d4;
    *(undefined4 *)(puVar3 + 3) = uStack_2d0;
    *(undefined4 *)((longlong)puVar3 + 0x1c) = uStack_2cc;
    *(undefined4 *)(puVar3 + 4) = (undefined4)local_2c8;
    *(undefined4 *)((longlong)puVar3 + 0x24) = local_2c8._4_4_;
    *(undefined4 *)(puVar3 + 5) = (undefined4)uStack_2c0;
    *(undefined4 *)((longlong)puVar3 + 0x2c) = uStack_2c0._4_4_;
    local_2c8 = 0;
    uStack_2c0 = 0xf;
    local_2d8 = local_2d8 & 0xffffff00;
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dcc69e50,puVar3,0,(LPDWORD)0x0);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    if (0xf < uStack_2c0) {
      if (0xfff < uStack_2c0 + 1) {
        if (0x1f < (CONCAT44(uStack_2d4,local_2d8) -
                   *(longlong *)(CONCAT44(uStack_2d4,local_2d8) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    uVar5 = 0;
  }
  return uVar5;
}

