/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc44e30
 * RVA: 0x44E30
 * Ghidra symbol: FUN_1e5dcc44e30
 * Signature: undefined FUN_1e5dcc44e30(void)
 */

void FUN_1e5dcc44e30(longlong param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uStack_230;
  undefined8 local_228;
  longlong local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong uStack_208;
  undefined1 local_200;
  undefined7 uStack_1ff;
  undefined8 local_1f0;
  ulonglong uStack_1e8;
  undefined1 local_1e0;
  undefined7 uStack_1df;
  undefined8 local_1d0;
  ulonglong uStack_1c8;
  char *local_1c0;
  longlong local_1b8;
  undefined8 uStack_1b0;
  longlong local_1a8;
  undefined8 uStack_1a0;
  char local_198;
  char local_197;
  undefined8 local_188;
  undefined **local_180;
  undefined1 local_178 [24];
  undefined **local_160;
  undefined1 local_158 [32];
  undefined8 local_138;
  undefined1 local_130 [24];
  undefined1 local_118 [32];
  undefined1 local_f8 [40];
  char local_d0;
  longlong local_c8 [7];
  longlong *local_90;
  char local_88;
  undefined1 local_80;
  undefined1 local_78 [16];
  undefined1 local_68 [80];
  
  puVar2 = *(undefined8 **)(param_1 + 0x38);
  cVar1 = *(char *)(param_1 + 0xe0);
  if (puVar2 != (undefined8 *)0x0) {
    local_188 = 0;
    local_188 = (**(code **)*puVar2)(puVar2,&local_1c0);
    FUN_1e5dcc48740(&local_138,param_3,&local_1c0,cVar1);
    FUN_1e5dcc468b0(param_1,&local_138);
    iVar3 = FUN_1e5dcc4a1e0(param_1 + 0x48);
    *(int *)(param_1 + 0x40) = iVar3;
    if (iVar3 != 0xf) {
      uStack_218 = 0;
      local_210 = 5;
      uStack_208 = 0xf;
      local_220 = 0x65756c6176;
      FUN_1e5dcc48a20(param_1,&local_1e0,0xf,&local_220);
      uStack_230 = *(undefined8 *)(param_1 + 0x70);
      local_228 = *(undefined8 *)(param_1 + 0x78);
      uVar4 = FUN_1e5dcc47450(&local_180);
      FUN_1e5dcc48820(param_1 + 0x48,&local_200);
      local_d0 = '\x01';
      if (local_88 != '\0') {
        FUN_1e5dcc45ec0(&local_1c0,uVar4);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_1c0,&DAT_1e5dd2f1890);
      }
      if (0xf < uStack_1e8) {
        if ((0xfff < uStack_1e8 + 1) &&
           (0x1f < (CONCAT71(uStack_1ff,local_200) -
                   *(longlong *)(CONCAT71(uStack_1ff,local_200) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1f0 = 0;
      uStack_1e8 = 0xf;
      local_200 = 0;
      local_160 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_158);
      local_180 = &PTR_FUN_1e5dd190d98;
      FUN_1e5dd0bd9b0(local_178);
      if (0xf < uStack_1c8) {
        if ((0xfff < uStack_1c8 + 1) &&
           (0x1f < (CONCAT71(uStack_1df,local_1e0) -
                   *(longlong *)(CONCAT71(uStack_1df,local_1e0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_1d0 = 0;
      uStack_1c8 = 0xf;
      local_1e0 = 0;
      if (0xf < uStack_208) {
        if ((0xfff < uStack_208 + 1) && (0x1f < (local_220 - *(longlong *)(local_220 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    if (local_d0 == '\0') {
      if (*param_3 == '\t') {
        FUN_1e5dcc4a610(&uStack_230,0);
        *param_3 = '\0';
        uVar4 = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(param_3 + 8) = uStack_230;
        uStack_230 = uVar4;
        FUN_1e5dcc454c0(&uStack_230);
      }
      FUN_1e5dcc454c0(local_78,local_80);
    }
    else {
      FUN_1e5dcc4a610(&uStack_230,9);
      *param_3 = '\t';
      uVar4 = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(param_3 + 8) = uStack_230;
      uStack_230 = uVar4;
      FUN_1e5dcc454c0(&uStack_230);
      FUN_1e5dcc454c0(local_78,local_80);
    }
    if (local_90 != (longlong *)0x0) {
      (**(code **)(*local_90 + 0x20))(local_90,local_90 != local_c8);
      local_90 = (longlong *)0x0;
    }
    FUN_1e5dcc2e490(local_f8);
    FUN_1e5dcc2e490(local_118);
    FUN_1e5dcc0e9c0(local_130);
    return;
  }
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  local_198 = '\0';
  local_1c0 = param_3;
  local_197 = cVar1;
  FUN_1e5dcc47810(param_1,&local_1c0);
  iVar3 = FUN_1e5dcc4a1e0(param_1 + 0x48);
  *(int *)(param_1 + 0x40) = iVar3;
  if (iVar3 != 0xf) {
    uStack_218 = 0;
    local_210 = 5;
    uStack_208 = 0xf;
    local_220 = 0x65756c6176;
    FUN_1e5dcc48a20(param_1,&local_200,0xf,&local_220);
    uStack_230 = *(undefined8 *)(param_1 + 0x70);
    local_228 = *(undefined8 *)(param_1 + 0x78);
    uVar4 = FUN_1e5dcc47450(&local_180);
    FUN_1e5dcc48820(param_1 + 0x48,&local_1e0);
    local_198 = '\x01';
    if (local_197 != '\0') {
      FUN_1e5dcc45ec0(local_68,uVar4);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_68,&DAT_1e5dd2f1890);
    }
    if (0xf < uStack_1c8) {
      if ((0xfff < uStack_1c8 + 1) &&
         (0x1f < (CONCAT71(uStack_1df,local_1e0) -
                 *(longlong *)(CONCAT71(uStack_1df,local_1e0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1d0 = 0;
    uStack_1c8 = 0xf;
    local_1e0 = 0;
    local_160 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_158);
    local_180 = &PTR_FUN_1e5dd190d98;
    FUN_1e5dd0bd9b0(local_178);
    if (0xf < uStack_1e8) {
      if ((0xfff < uStack_1e8 + 1) &&
         (0x1f < (CONCAT71(uStack_1ff,local_200) -
                 *(longlong *)(CONCAT71(uStack_1ff,local_200) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1f0 = 0;
    uStack_1e8 = 0xf;
    local_200 = 0;
    if (0xf < uStack_208) {
      if ((0xfff < uStack_208 + 1) && (0x1f < (local_220 - *(longlong *)(local_220 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  if (local_198 == '\0') {
    if (local_1b8 == 0) {
      return;
    }
    if ((local_1a8 - local_1b8 & 0xfffffffffffffff8U) < 0x1000) goto LAB_1e5dcc45385;
    lVar5 = local_1b8 - *(longlong *)(local_1b8 + -8);
  }
  else {
    FUN_1e5dcc4a610(&uStack_230,9);
    *param_3 = '\t';
    uVar4 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = uStack_230;
    uStack_230 = uVar4;
    FUN_1e5dcc454c0(&uStack_230);
    if (local_1b8 == 0) {
      return;
    }
    if ((local_1a8 - local_1b8 & 0xfffffffffffffff8U) < 0x1000) goto LAB_1e5dcc45385;
    lVar5 = local_1b8 - *(longlong *)(local_1b8 + -8);
  }
  if (0x1f < lVar5 - 8U) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1e5dcc45385:
  thunk_FUN_1e5dcd2e250();
  return;
}

