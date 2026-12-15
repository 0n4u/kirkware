/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a7eb0
 * RVA: 0x4A7EB0
 * Ghidra symbol: FUN_1e5dd0a7eb0
 * Signature: undefined FUN_1e5dd0a7eb0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0a7eb0(longlong *param_1,undefined2 param_2,undefined8 param_3,undefined8 param_4,
                    undefined1 param_5)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_288 [32];
  undefined4 *local_268;
  undefined8 local_260;
  undefined2 *local_258;
  undefined1 local_250;
  longlong local_248;
  longlong local_240;
  undefined8 uStack_238;
  longlong local_230;
  longlong *local_228;
  longlong *local_220;
  undefined2 local_218 [8];
  undefined8 uStack_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined1 local_1f0;
  undefined4 local_1e8 [2];
  undefined8 local_1e0;
  undefined4 local_1d8;
  ulonglong local_1d0;
  undefined8 uStack_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined1 local_1b0;
  undefined2 *local_1a8;
  undefined1 local_1a0 [88];
  ulonglong local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  ulonglong uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined2 local_108;
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  longlong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98 [32];
  longlong local_78;
  undefined8 local_70;
  undefined1 local_68 [32];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_288;
  lVar5 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_108 = param_2;
  FUN_1e5dcc0f400(&local_100,param_3);
  local_e0 = param_5;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = 0;
  local_240 = 0;
  uStack_238 = 0;
  local_240 = FUN_1e5dd09bee4(0x60);
  *(longlong *)local_240 = local_240;
  *(longlong *)(local_240 + 8) = local_240;
  *(longlong *)(local_240 + 0x10) = local_240;
  *(undefined2 *)(local_240 + 0x18) = 0x101;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = 0;
  FUN_1e5dcc0f400(local_98,&local_d8);
  local_78 = 0;
  local_70 = 0;
  local_228 = &local_78;
  local_220 = &local_78;
  local_78 = FUN_1e5dd09bee4(0x60);
  *(longlong *)local_78 = local_78;
  *(longlong *)(local_78 + 8) = local_78;
  *(longlong *)(local_78 + 0x10) = local_78;
  *(undefined2 *)(local_78 + 0x18) = 0x101;
  FUN_1e5dd0a70d0(&local_78,&local_240);
  FUN_1e5dcc0f400(local_68,&local_b8);
  local_148 = local_148 & 0xffffffff00000000;
  uStack_140 = 0;
  local_138 = local_138 & 0xffffffff00000000;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0xf;
  uStack_130 = 0;
  uStack_110 = uStack_110 & 0xffffffffffffff00;
  lVar4 = FUN_1e5dd09bee4(0xe0);
  local_230 = lVar4;
  if (lVar4 != 0) {
    local_1a8 = local_218;
    local_218[0] = local_108;
    uStack_208 = uStack_f8;
    local_200 = (undefined4)local_f0;
    uStack_1fc = local_f0._4_4_;
    uStack_1f8 = (undefined4)uStack_e8;
    uStack_1f4 = uStack_e8._4_4_;
    local_f0 = 0;
    uStack_e8 = 0xf;
    local_100 = 0;
    local_1f0 = param_5;
    local_260 = FUN_1e5dd0a76e0(local_1a0,local_98);
    local_1e8[0] = 0;
    local_1e0 = 0;
    local_1d8 = 0;
    local_1d0 = uStack_130;
    uStack_1c8 = local_128;
    local_1c0 = (undefined4)uStack_120;
    uStack_1bc = uStack_120._4_4_;
    uStack_1b8 = (undefined4)local_118;
    uStack_1b4 = local_118._4_4_;
    uStack_120 = 0;
    local_118 = 0xf;
    uStack_130 = uStack_130 & 0xffffffffffffff00;
    local_1b0 = 0;
    local_250 = 0;
    local_258 = local_218;
    local_268 = local_1e8;
    lVar5 = FUN_1e5dd0a7570(lVar4,2,&DAT_1e5dd2f8f28,param_4);
  }
  plVar2 = *(longlong **)(*param_1 + 0x5c0);
  local_248 = lVar5;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,&local_248);
    lVar4 = local_248;
    if (local_248 != 0) {
      FUN_1e5dd0a7be0(local_248 + 0xa8);
      FUN_1e5dd0a7dd0(lVar4 + 0x58);
      FUN_1e5dd0a7c40(lVar4 + 0x18);
      thunk_FUN_1e5dcd2e250(lVar4,0xe0);
    }
    FUN_1e5dd0a7dd0(local_98);
    if (0xf < uStack_c0) {
      if (0xfff < uStack_c0 + 1) {
        if (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_d8 + -8),uStack_c0 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    cVar1 = *(char *)((longlong)*(longlong **)(local_240 + 8) + 0x19);
    plVar2 = *(longlong **)(local_240 + 8);
    while (cVar1 == '\0') {
      FUN_1e5dcd0b010(&local_240,&local_240,plVar2[2]);
      plVar3 = (longlong *)*plVar2;
      FUN_1e5dcc06540(plVar2 + 4);
      thunk_FUN_1e5dcd2e250(plVar2,0x60);
      plVar2 = plVar3;
      cVar1 = *(char *)((longlong)plVar3 + 0x19);
    }
    thunk_FUN_1e5dcd2e250(local_240,0x60);
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_b8 + -8),uStack_a0 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_e8) {
      if (0xfff < uStack_e8 + 1) {
        lVar4 = *(longlong *)(CONCAT71(uStack_ff,local_100) + -8);
        if (0x1f < (CONCAT71(uStack_ff,local_100) - lVar4) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar4,uStack_e8 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd09d5fc();
}

