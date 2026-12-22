/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce376b0
 * RVA: 0x2376B0
 * Ghidra symbol: FUN_1e5dce376b0
 * Signature: undefined FUN_1e5dce376b0(void)
 */

undefined8 FUN_1e5dce376b0(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong uStack_240;
  ulonglong local_238;
  undefined8 uStack_230;
  ulonglong local_228;
  ulonglong uStack_220;
  int local_218;
  ulonglong local_208 [5];
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  ulonglong uStack_1d0;
  longlong local_1b8 [4];
  int local_198;
  undefined1 local_188 [32];
  undefined4 local_168;
  longlong local_158;
  undefined1 local_150 [16];
  uint auStack_140 [2];
  undefined8 auStack_138 [25];
  undefined4 local_70;
  undefined1 local_6c;
  
  local_198 = 0;
  uStack_250 = 0;
  local_248 = 5;
  uStack_240 = 0xf;
  local_258 = 0x7365646f6e;
  uVar5 = FUN_1e5dce28820(local_1b8,&local_258);
  if (0xf < uStack_240) {
    FUN_1e5dcc11830(&local_258,local_258);
  }
  local_248 = 0;
  uStack_240 = 0xf;
  local_258 = local_258 & 0xffffffffffffff00;
  puVar2 = *(ulonglong **)(param_1 + 0x10);
  for (puVar10 = *(ulonglong **)(param_1 + 8); puVar10 != puVar2; puVar10 = puVar10 + 5) {
    if ((char)puVar10[4] != '\0') {
      lVar6 = FUN_1e5dce369f0(puVar10,local_188);
      local_238 = *puVar10;
      uStack_230 = CONCAT44(uStack_230._4_4_,1);
      uStack_1e0 = CONCAT44(uStack_230._4_4_,1);
      local_208[4] = local_238;
      uVar7 = FUN_1e5dce38370(local_238,local_208,local_208 + 4);
      lVar8 = FUN_1e5dce28820(uVar5,uVar7);
      if (lVar8 != lVar6) {
        uVar7 = FUN_1e5dce285a0(local_208 + 4,lVar6);
        FUN_1e5dce28990(uVar7,lVar8);
        FUN_1e5dce27fc0(local_208 + 4);
      }
      FUN_1e5dcc10ce0(local_208);
      FUN_1e5dce28510(local_188,local_168);
    }
  }
  local_248 = 9;
  uStack_240 = 0xf;
  local_258 = 0x6f697463656c6573;
  uStack_250 = 0x6e;
  puVar9 = (undefined8 *)FUN_1e5dce28820(local_1b8,&local_258);
  if (0xf < uStack_240) {
    FUN_1e5dcc11830(&local_258,local_258);
  }
  local_248 = 0;
  uStack_240 = 0xf;
  local_258 = local_258 & 0xffffffffffffff00;
  puVar12 = *(undefined8 **)(param_1 + 0x20);
  puVar3 = *(undefined8 **)(param_1 + 0x28);
  do {
    if (puVar12 == puVar3) {
      uStack_1e0 = 0;
      local_1d8 = 4;
      uStack_1d0 = 0xf;
      local_208[4] = 0x77656976;
      uVar5 = FUN_1e5dce28820(local_1b8,local_208 + 4);
      if (0xf < uStack_1d0) {
        FUN_1e5dcc11830(local_208 + 4,local_208[4]);
      }
      local_1d8 = 0;
      uStack_1d0 = 0xf;
      local_208[4] = local_208[4] & 0xffffffffffffff00;
      uStack_230 = 0;
      local_228 = 6;
      uStack_220 = 0xf;
      local_238 = 0x6c6c6f726373;
      uVar7 = FUN_1e5dce28820(uVar5,&local_238);
      uStack_250 = 0;
      local_248 = 1;
      uStack_240 = 0xf;
      local_258 = 0x78;
      uVar7 = FUN_1e5dce28820(uVar7,&local_258);
      FUN_1e5dce28350(uVar7);
      if (0xf < uStack_240) {
        FUN_1e5dcc11830(&local_258,local_258);
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = local_258 & 0xffffffffffffff00;
      if (0xf < uStack_220) {
        FUN_1e5dcc11830(&local_238,local_238);
      }
      uStack_230 = 0;
      local_228 = 6;
      uStack_220 = 0xf;
      local_238 = 0x6c6c6f726373;
      uVar7 = FUN_1e5dce28820(uVar5,&local_238);
      uStack_250 = 0;
      local_248 = 1;
      uStack_240 = 0xf;
      local_258 = 0x79;
      uVar7 = FUN_1e5dce28820(uVar7,&local_258);
      FUN_1e5dce28350(uVar7);
      if (0xf < uStack_240) {
        FUN_1e5dcc11830(&local_258,local_258);
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = local_258 & 0xffffffffffffff00;
      if (0xf < uStack_220) {
        FUN_1e5dcc11830(&local_238,local_238);
      }
      local_208[1] = 0;
      local_208[2] = 4;
      local_208[3] = 0xf;
      local_208[0] = 0x6d6f6f7a;
      uVar7 = FUN_1e5dce28820(uVar5,local_208);
      FUN_1e5dce28350(uVar7);
      if (0xf < local_208[3]) {
        if ((0xfff < local_208[3] + 1) &&
           (0x1f < (local_208[0] - *(longlong *)(local_208[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_208[2] = 0xc;
      local_208[3] = 0xf;
      local_208[0] = 0x5f656c6269736976;
      local_208[1] = 0x74636572;
      uVar7 = FUN_1e5dce28820(uVar5,local_208);
      uStack_250 = 0;
      local_248 = 3;
      uStack_240 = 0xf;
      local_258 = 0x6e696d;
      uVar7 = FUN_1e5dce28820(uVar7,&local_258);
      uStack_230 = 0;
      local_228 = 1;
      uStack_220 = 0xf;
      local_238 = 0x78;
      uVar7 = FUN_1e5dce28820(uVar7,&local_238);
      FUN_1e5dce28350(uVar7);
      if (0xf < uStack_220) {
        FUN_1e5dcc11830(&local_238,local_238);
      }
      local_228 = 0;
      uStack_220 = 0xf;
      local_238 = local_238 & 0xffffffffffffff00;
      if (0xf < uStack_240) {
        FUN_1e5dcc11830(&local_258,local_258);
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = local_258 & 0xffffffffffffff00;
      if (0xf < local_208[3]) {
        FUN_1e5dcc11830(local_208,local_208[0]);
      }
      local_208[2] = 0xc;
      local_208[3] = 0xf;
      local_208[0] = 0x5f656c6269736976;
      local_208[1] = 0x74636572;
      uVar7 = FUN_1e5dce28820(uVar5,local_208);
      uStack_250 = 0;
      local_248 = 3;
      uStack_240 = 0xf;
      local_258 = 0x6e696d;
      uVar7 = FUN_1e5dce28820(uVar7,&local_258);
      uStack_230 = 0;
      local_228 = 1;
      uStack_220 = 0xf;
      local_238 = 0x79;
      uVar7 = FUN_1e5dce28820(uVar7,&local_238);
      FUN_1e5dce28350(uVar7);
      if (0xf < uStack_220) {
        FUN_1e5dcc11830(&local_238,local_238);
      }
      local_228 = 0;
      uStack_220 = 0xf;
      local_238 = local_238 & 0xffffffffffffff00;
      if (0xf < uStack_240) {
        FUN_1e5dcc11830(&local_258,local_258);
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = local_258 & 0xffffffffffffff00;
      if (0xf < local_208[3]) {
        FUN_1e5dcc11830(local_208,local_208[0]);
      }
      local_228 = 0xc;
      uStack_220 = 0xf;
      local_238 = 0x5f656c6269736976;
      uStack_230 = 0x74636572;
      uVar7 = FUN_1e5dce28820(uVar5,&local_238);
      uStack_250 = 0;
      local_248 = 3;
      uStack_240 = 0xf;
      local_258 = 0x78616d;
      uVar7 = FUN_1e5dce28820(uVar7,&local_258);
      local_208[1] = 0;
      local_208[2] = 1;
      local_208[3] = 0xf;
      local_208[0] = 0x78;
      uVar7 = FUN_1e5dce28820(uVar7,local_208);
      FUN_1e5dce28350(uVar7);
      if (0xf < local_208[3]) {
        if ((0xfff < local_208[3] + 1) &&
           (0x1f < (local_208[0] - *(longlong *)(local_208[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_208[2] = 0;
      local_208[3] = 0xf;
      local_208[0] = local_208[0] & 0xffffffffffffff00;
      if (0xf < uStack_240) {
        if ((0xfff < uStack_240 + 1) && (0x1f < (local_258 - *(longlong *)(local_258 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = local_258 & 0xffffffffffffff00;
      if (0xf < uStack_220) {
        if ((0xfff < uStack_220 + 1) && (0x1f < (local_238 - *(longlong *)(local_238 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_228 = 0xc;
      uStack_220 = 0xf;
      local_238 = 0x5f656c6269736976;
      uStack_230 = 0x74636572;
      uVar5 = FUN_1e5dce28820(uVar5,&local_238);
      uStack_250 = 0;
      local_248 = 3;
      uStack_240 = 0xf;
      local_258 = 0x78616d;
      uVar5 = FUN_1e5dce28820(uVar5,&local_258);
      local_208[1] = 0;
      local_208[2] = 1;
      local_208[3] = 0xf;
      local_208[0] = 0x79;
      uVar5 = FUN_1e5dce28820(uVar5,local_208);
      FUN_1e5dce28350(uVar5);
      if (0xf < local_208[3]) {
        if ((0xfff < local_208[3] + 1) &&
           (0x1f < (local_208[0] - *(longlong *)(local_208[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_208[2] = 0;
      local_208[3] = 0xf;
      local_208[0] = local_208[0] & 0xffffffffffffff00;
      if (0xf < uStack_240) {
        if ((0xfff < uStack_240 + 1) && (0x1f < (local_258 - *(longlong *)(local_258 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = local_258 & 0xffffffffffffff00;
      if (0xf < uStack_220) {
        if ((0xfff < uStack_220 + 1) && (0x1f < (local_238 - *(longlong *)(local_238 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      FUN_1e5dcc36ce0(&local_158);
      local_70 = 0xffffffff;
      local_6c = 0x20;
      *(undefined8 *)((longlong)auStack_138 + (longlong)*(int *)(local_158 + 4)) = 0x12;
      puVar1 = (uint *)((longlong)auStack_140 + (longlong)*(int *)(local_158 + 4));
      *puVar1 = *puVar1 & 0xffffcfff;
      FUN_1e5dce28be0(local_1b8,&local_158,0);
      FUN_1e5dcc39a80(local_150,param_2);
      FUN_1e5dcc30000(&local_158);
      if (local_198 == 1) {
        FUN_1e5dce2c760(local_1b8,local_1b8,*(undefined8 *)(local_1b8[0] + 8));
        thunk_FUN_1e5dcd2e250(local_1b8[0],0x68);
      }
      else if (local_198 == 2) {
        FUN_1e5dce2c420(local_1b8);
      }
      else if (local_198 == 3) {
        FUN_1e5dcc10ce0(local_1b8);
      }
      return param_2;
    }
    local_208[4] = *puVar12;
    uStack_1e0 = puVar12[1];
    puVar10 = (ulonglong *)FUN_1e5dce38370(*(undefined4 *)puVar12,local_208);
    local_238 = *puVar10;
    uStack_230 = puVar10[1];
    local_228 = puVar10[2];
    uStack_220 = puVar10[3];
    *(undefined1 *)puVar10 = 0;
    puVar10[2] = 0;
    puVar10[3] = 0xf;
    local_218 = 3;
    if (*(int *)(puVar9 + 4) == 0) {
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      *(undefined4 *)(puVar9 + 4) = 2;
    }
    else if (*(int *)(puVar9 + 4) != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c5b10();
    }
    lVar6 = puVar9[1];
    if (lVar6 == puVar9[2]) {
      FUN_1e5dce2c5d0(puVar9,lVar6);
    }
    else {
      FUN_1e5dce285a0(lVar6,&local_238);
      puVar9[1] = puVar9[1] + 0x28;
    }
    uVar11 = uStack_230;
    if (local_218 == 1) {
      FUN_1e5dce2c760(&local_238,&local_238,*(undefined8 *)(local_238 + 8));
      thunk_FUN_1e5dcd2e250(local_238,0x68);
    }
    else if (local_218 == 2) {
      uVar4 = local_238;
      if (local_238 != 0) {
        for (; uVar4 != uVar11; uVar4 = uVar4 + 0x28) {
          FUN_1e5dce27fc0(uVar4);
        }
        uVar11 = local_238;
        if ((0xfff < (ulonglong)(((longlong)(local_228 - local_238) >> 3) * 8)) &&
           (uVar11 = *(ulonglong *)(local_238 - 8), 0x1f < (local_238 - uVar11) - 8)) {
LAB_1e5dce382de:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250(uVar11);
        local_238 = 0;
        uStack_230 = 0;
        local_228 = 0;
      }
    }
    else if (local_218 == 3) {
      if (0xf < uStack_220) {
        if ((0xfff < uStack_220 + 1) && (0x1f < (local_238 - *(longlong *)(local_238 - 8)) - 8))
        goto LAB_1e5dce382de;
        thunk_FUN_1e5dcd2e250();
      }
      local_228 = 0;
      uStack_220 = 0xf;
      local_238 = local_238 & 0xffffffffffffff00;
    }
    FUN_1e5dcc10ce0(local_208);
    puVar12 = puVar12 + 2;
  } while( true );
}

