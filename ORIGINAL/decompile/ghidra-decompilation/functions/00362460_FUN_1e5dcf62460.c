/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf62460
 * RVA: 0x362460
 * Ghidra symbol: FUN_1e5dcf62460
 * Signature: undefined FUN_1e5dcf62460(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_1e5dcf62460(undefined1 *param_1,longlong *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int *piVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_178 [32];
  longlong local_158;
  undefined8 *local_150;
  undefined8 *local_148;
  undefined4 local_140;
  longlong *local_138;
  undefined8 *local_130;
  longlong local_128;
  undefined1 *local_120;
  undefined1 *local_118;
  longlong local_110 [5];
  longlong local_e8 [3];
  ulonglong local_d0;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong local_90;
  undefined1 local_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong local_68;
  undefined1 local_60;
  longlong local_58;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_178;
  *param_1 = 1;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  local_140 = 1;
  local_138 = param_2;
  local_120 = param_1;
  local_118 = param_1;
  do {
    if (local_138 == (longlong *)0x0) {
      return param_1;
    }
    local_110[0] = 0;
    local_110[1] = 0;
    local_110[2] = 0;
    local_110[3] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(*local_138 + lVar8) != '\0');
    FUN_1e5dcc0ca90(local_110);
    FUN_1e5dcf634b0(&local_158,local_110,9);
    if (0xf < (ulonglong)local_110[3]) {
      if (0xfff < local_110[3] + 1U) {
        if (0x1f < (local_110[0] - *(longlong *)(local_110[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_110[0] + -8),local_110[3] + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if ((ulonglong)((longlong)local_150 - local_158 >> 5) < 7) {
      do {
        if (local_150 == local_148) {
          FUN_1e5dcf61fc0(&local_158,local_150,&DAT_1e5dd243c45);
        }
        else {
          *local_150 = 0;
          local_150[1] = 0;
          local_150[2] = 0;
          local_150[3] = 0xf;
          *(undefined1 *)local_150 = 0;
          local_150 = local_150 + 4;
        }
      } while ((ulonglong)((longlong)local_150 - local_158 >> 5) < 7);
    }
    else if ((ulonglong)((longlong)local_150 - local_158 >> 5) < 5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd2c60();
    }
    lVar8 = local_158;
    puVar6 = (undefined8 *)(local_158 + 0x80);
    piVar4 = (int *)FUN_1e5dd0c5c70();
    if (0xf < *(ulonglong *)(lVar8 + 0x98)) {
      puVar6 = (undefined8 *)*puVar6;
    }
    *piVar4 = 0;
    local_128 = FUN_1e5dd0c6b4c(puVar6,&local_130,10);
    lVar8 = local_158;
    if (puVar6 == local_130) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d61c("invalid stoll argument");
    }
    if (*piVar4 == 0x22) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d664("stoll argument out of range");
    }
    uVar5 = (longlong)local_150 - local_158 >> 5;
    if ((uVar5 < 6) || (uVar5 < 7)) {
LAB_1e5dcf628c1:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dccd2c60();
    }
    uVar2 = FUN_1e5dcf62340(local_158 + 0x20);
    uVar5 = (longlong)local_150 - local_158 >> 5;
    if ((uVar5 < 3) || (lVar1 = local_158 + 0x40, uVar5 < 4)) goto LAB_1e5dcf628c1;
    uVar3 = FUN_1e5dcf62340(local_158 + 0x60);
    lVar7 = local_128 * 10000000;
    FUN_1e5dcc0f400(local_e8,lVar8 + 0xa0);
    FUN_1e5dcc0f400(&local_c8,lVar8 + 0xc0);
    FUN_1e5dcc0f400(&local_a8,lVar8);
    local_88 = uVar2;
    FUN_1e5dcc0f400(&local_80,lVar1);
    param_1 = local_120;
    local_60 = uVar3;
    local_58 = lVar7;
    FUN_1e5dcf61720(local_120,local_e8);
    if (0xf < local_68) {
      uVar5 = local_68 + 1;
      lVar1 = CONCAT71(uStack_7f,local_80);
      lVar8 = lVar1;
      if (0xfff < uVar5) {
        uVar5 = local_68 + 0x28;
        lVar8 = *(longlong *)(lVar1 + -8);
        if (0x1f < (lVar1 - lVar8) - 8U) goto LAB_1e5dcf628b5;
      }
      thunk_FUN_1e5dcd2e250(lVar8,uVar5);
    }
    local_70 = 0;
    local_68 = 0xf;
    local_80 = 0;
    if (0xf < local_90) {
      uVar5 = local_90 + 1;
      lVar1 = CONCAT71(uStack_a7,local_a8);
      lVar8 = lVar1;
      if (0xfff < uVar5) {
        uVar5 = local_90 + 0x28;
        lVar8 = *(longlong *)(lVar1 + -8);
        if (0x1f < (lVar1 - lVar8) - 8U) goto LAB_1e5dcf628b5;
      }
      thunk_FUN_1e5dcd2e250(lVar8,uVar5);
    }
    local_98 = 0;
    local_90 = 0xf;
    local_a8 = 0;
    if (0xf < local_b0) {
      uVar5 = local_b0 + 1;
      lVar1 = CONCAT71(uStack_c7,local_c8);
      lVar8 = lVar1;
      if (0xfff < uVar5) {
        uVar5 = local_b0 + 0x28;
        lVar8 = *(longlong *)(lVar1 + -8);
        if (0x1f < (lVar1 - lVar8) - 8U) goto LAB_1e5dcf628b5;
      }
      thunk_FUN_1e5dcd2e250(lVar8,uVar5);
    }
    local_b8 = 0;
    local_b0 = 0xf;
    local_c8 = 0;
    if (0xf < local_d0) {
      if (0xfff < local_d0 + 1) {
        uVar5 = local_d0 + 0x28;
        lVar8 = *(longlong *)(local_e8[0] + -8);
        if (0x1f < (local_e8[0] - lVar8) - 8U) {
LAB_1e5dcf628b5:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar8,uVar5);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (local_158 != 0) {
      FUN_1e5dcc2acb0(local_158,local_150,&local_158);
      uVar5 = (longlong)local_148 - local_158 & 0xffffffffffffffe0;
      if (0xfff < uVar5) {
        if (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_158 + -8),uVar5 + 0x27);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_138 = (longlong *)local_138[1];
  } while( true );
}

