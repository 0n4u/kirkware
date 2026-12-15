/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf60b30
 * RVA: 0x360B30
 * Ghidra symbol: FUN_1e5dcf60b30
 * Signature: undefined FUN_1e5dcf60b30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf60b30(ulonglong *param_1,undefined8 *param_2,undefined8 *param_3,ulonglong *param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 ****ppppuVar3;
  undefined8 *****pppppuVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  undefined1 auStack_128 [32];
  undefined8 local_108;
  undefined1 local_f8;
  undefined8 ****local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  ulonglong *local_a8;
  undefined8 ****local_a0;
  ulonglong *local_98;
  ulonglong *local_90;
  ulonglong *local_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_128;
  local_a8 = param_1;
  local_88 = param_4;
  do {
    if (param_2 == param_3) {
      *local_a8 = 0;
      local_a8[1] = 0;
      local_a8[2] = 0;
      local_a8[3] = 0;
      uVar5 = param_4[1];
      *local_a8 = *param_4;
      local_a8[1] = uVar5;
      uVar5 = param_4[3];
      local_a8[2] = param_4[2];
      local_a8[3] = uVar5;
      param_4[3] = 0xf;
      param_4[2] = 0;
      param_4[3] = 0xf;
      *(undefined1 *)param_4 = 0;
      return;
    }
    local_98 = &local_d0;
    puVar8 = param_2 + 2;
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    uVar5 = param_2[4];
    if (0xf < (ulonglong)param_2[5]) {
      puVar8 = (ulonglong *)*puVar8;
    }
    if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar5 < 0x10) {
      local_c0 = uVar5;
      local_b8 = 0xf;
      local_d0 = *puVar8;
      uStack_c8 = puVar8[1];
    }
    else {
      uVar6 = uVar5 | 0xf;
      if (uVar6 < 0x8000000000000000) {
        if (uVar6 < 0x16) {
          uVar6 = 0x16;
        }
        if (0xfff < uVar6 + 1) {
          uVar2 = uVar6 + 0x28;
          if (uVar2 <= uVar6 + 1) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
          goto LAB_1e5dcf60c29;
        }
        if (uVar6 == 0xffffffffffffffff) {
          local_d0 = 0;
        }
        else {
          local_d0 = FUN_1e5dd09bee4();
        }
      }
      else {
        uVar6 = 0x7fffffffffffffff;
        uVar2 = 0x8000000000000027;
LAB_1e5dcf60c29:
        lVar1 = FUN_1e5dd09bee4(uVar2);
        if (lVar1 == 0) goto LAB_1e5dcf61023;
        local_d0 = lVar1 + 0x27U & 0xffffffffffffffe0;
        *(longlong *)(local_d0 - 8) = lVar1;
      }
      local_c0 = uVar5;
      local_b8 = uVar6;
      FUN_1e5dd16b4d0(local_d0,puVar8,uVar5 + 1);
    }
    local_90 = &local_d0;
    local_f0 = (undefined8 ****)0x0;
    uStack_e8 = 0;
    local_e0 = 0;
    uStack_d8 = 0;
    uVar5 = param_4[2];
    puVar8 = param_4;
    if (0xf < param_4[3]) {
      puVar8 = (ulonglong *)*param_4;
    }
    if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar5 < 0x10) {
      uStack_d8 = 0xf;
      local_f0 = (undefined8 *****)*puVar8;
      uStack_e8 = puVar8[1];
      local_e0 = uVar5;
    }
    else {
      uVar6 = uVar5 | 0xf;
      if (uVar6 < 0x8000000000000000) {
        if (uVar6 < 0x16) {
          uVar6 = 0x16;
        }
        if (0xfff < uVar6 + 1) {
          uVar2 = uVar6 + 0x28;
          if (uVar2 <= uVar6 + 1) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
          goto LAB_1e5dcf60d1f;
        }
        if (uVar6 == 0xffffffffffffffff) {
          local_f0 = (undefined8 *****)0x0;
        }
        else {
          local_f0 = (undefined8 ****)FUN_1e5dd09bee4();
        }
      }
      else {
        uVar6 = 0x7fffffffffffffff;
        uVar2 = 0x8000000000000027;
LAB_1e5dcf60d1f:
        ppppuVar3 = (undefined8 ****)FUN_1e5dd09bee4(uVar2);
        if (ppppuVar3 == (undefined8 ****)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4();
        }
        local_f0 = (undefined8 ****)((longlong)ppppuVar3 + 0x27U & 0xffffffffffffffe0);
        local_f0[-1] = ppppuVar3;
      }
      local_e0 = uVar5;
      uStack_d8 = uVar6;
      FUN_1e5dd16b4d0(local_f0,puVar8,uVar5 + 1);
    }
    uVar5 = local_e0;
    local_a0 = &local_f0;
    if (uStack_d8 - local_e0 < 2) {
      local_108 = 2;
      pppppuVar4 = (undefined8 *****)FUN_1e5dcf5c720(&local_f0,2,0,&DAT_1e5dd26d1d8);
    }
    else {
      local_e0 = local_e0 + 2;
      pppppuVar4 = &local_f0;
      if (0xf < uStack_d8) {
        pppppuVar4 = (undefined8 *****)local_f0;
      }
      *(undefined2 *)((longlong)pppppuVar4 + uVar5) = 0x202c;
      *(undefined1 *)((longlong)pppppuVar4 + uVar5 + 2) = 0;
      pppppuVar4 = &local_f0;
    }
    local_60 = *(undefined4 *)pppppuVar4;
    uStack_5c = *(undefined4 *)((longlong)pppppuVar4 + 4);
    uStack_58 = *(undefined4 *)(pppppuVar4 + 1);
    uStack_54 = *(undefined4 *)((longlong)pppppuVar4 + 0xc);
    local_50 = *(undefined4 *)(pppppuVar4 + 2);
    uStack_4c = *(undefined4 *)((longlong)pppppuVar4 + 0x14);
    uStack_48 = *(undefined4 *)(pppppuVar4 + 3);
    uStack_44 = *(undefined4 *)((longlong)pppppuVar4 + 0x1c);
    pppppuVar4[2] = (undefined8 ****)0x0;
    pppppuVar4[3] = (undefined8 ****)0xf;
    *(undefined1 *)pppppuVar4 = 0;
    FUN_1e5dcc62cc0(&local_80,local_f8,&local_60,&local_d0);
    uVar5 = CONCAT44(uStack_44,uStack_48);
    if (0xf < uVar5) {
      if (0xfff < uVar5 + 1) {
        lVar1 = *(longlong *)(CONCAT44(uStack_5c,local_60) + -8);
        if (0x1f < (CONCAT44(uStack_5c,local_60) - lVar1) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar1,uVar5 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_d8) {
      if (0xfff < uStack_d8 + 1) {
        if (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(local_f0[-1],uStack_d8 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e0 = 0;
    uStack_d8 = 0xf;
    local_f0 = (undefined8 ****)((ulonglong)local_f0 & 0xffffffffffffff00);
    if (0xf < local_b8) {
      uVar6 = local_b8 + 1;
      uVar5 = local_d0;
      if (0xfff < uVar6) {
        uVar6 = local_b8 + 0x28;
        uVar5 = *(ulonglong *)(local_d0 - 8);
        if (0x1f < (local_d0 - uVar5) - 8) goto LAB_1e5dcf61023;
      }
      thunk_FUN_1e5dcd2e250(uVar5,uVar6);
    }
    local_c0 = 0;
    local_b8 = 0xf;
    local_d0 = local_d0 & 0xffffffffffffff00;
    if (param_4 == &local_80) {
      if (0xf < uStack_68) {
        uVar6 = uStack_68 + 1;
        uVar5 = local_80;
        if (0xfff < uVar6) {
          uVar6 = uStack_68 + 0x28;
          uVar5 = *(ulonglong *)(local_80 - 8);
          if (0x1f < (local_80 - uVar5) - 8) goto LAB_1e5dcf61023;
        }
        thunk_FUN_1e5dcd2e250(uVar5,uVar6);
      }
    }
    else {
      uVar5 = param_4[3];
      if (0xf < uVar5) {
        uVar6 = *param_4;
        uVar7 = uVar5 + 1;
        uVar2 = uVar6;
        if (0xfff < uVar7) {
          uVar7 = uVar5 + 0x28;
          uVar2 = *(ulonglong *)(uVar6 - 8);
          if (0x1f < (uVar6 - uVar2) - 8) {
LAB_1e5dcf61023:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4();
          }
        }
        thunk_FUN_1e5dcd2e250(uVar2,uVar7);
      }
      param_4[3] = 0xf;
      *(undefined1 *)param_4 = 0;
      *param_4 = local_80;
      param_4[1] = uStack_78;
      param_4[2] = local_70;
      param_4[3] = uStack_68;
    }
    param_2 = (undefined8 *)*param_2;
  } while( true );
}

