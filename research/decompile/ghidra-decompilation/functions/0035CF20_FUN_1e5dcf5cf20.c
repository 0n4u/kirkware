/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5cf20
 * RVA: 0x35CF20
 * Ghidra symbol: FUN_1e5dcf5cf20
 * Signature: undefined FUN_1e5dcf5cf20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf5cf20(char *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 ***pppuVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  ulonglong *puVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  undefined8 ***pppuVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong *puVar12;
  undefined8 ****ppppuVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char *pcVar16;
  undefined8 uVar17;
  undefined1 auStack_158 [32];
  undefined8 local_138;
  uint local_128;
  ulonglong *local_120;
  undefined8 *local_118;
  undefined8 local_110;
  ulonglong *local_108;
  char *local_100;
  undefined8 ***local_f8;
  ulonglong uStack_f0;
  undefined8 *local_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  undefined8 ***local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 ***local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined8 ***local_80;
  ulonglong uStack_78;
  undefined8 ***local_70;
  ulonglong uStack_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  uVar11 = 1;
  local_128 = 1;
  puVar4 = *(ulonglong **)(param_1 + 8);
  puVar12 = *(ulonglong **)(param_1 + 0x10);
  local_118 = param_2;
  local_110 = param_3;
  local_108 = puVar12;
  local_100 = param_1;
  local_e8 = param_2;
  if (puVar4 != puVar12) {
    do {
      pcVar16 = local_100;
      uVar15 = param_2[2];
      local_120 = puVar4;
      if (uVar15 != 0) {
        if (param_2[3] == uVar15) {
          local_138 = 1;
          FUN_1e5dcf5c720(param_2,1,0,&DAT_1e5dd190dd8);
        }
        else {
          param_2[2] = uVar15 + 1;
          puVar2 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            puVar2 = (undefined8 *)*param_2;
          }
          *(undefined2 *)((longlong)puVar2 + uVar15) = 0x26;
        }
      }
      if (*pcVar16 == '\0') {
        local_e0 = 0;
        uStack_d8 = 0;
        uVar15 = puVar4[2];
        puVar3 = puVar4;
        if (0xf < puVar4[3]) {
          puVar3 = (ulonglong *)*puVar4;
        }
        if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar15 < 0x10) {
          local_d0 = uVar15;
          uStack_c8 = 0xf;
          local_e0 = *puVar3;
          uStack_d8 = puVar3[1];
        }
        else {
          uVar10 = uVar15 | 0xf;
          if (uVar10 < 0x8000000000000000) {
            if (uVar10 < 0x16) {
              uVar10 = 0x16;
            }
            if (0xfff < uVar10 + 1) {
              uVar14 = uVar10 + 0x28;
              if (uVar14 <= uVar10 + 1) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05b10();
              }
              goto LAB_1e5dcf5d0cf;
            }
            if (uVar10 == 0xffffffffffffffff) {
              local_e0 = 0;
            }
            else {
              local_e0 = FUN_1e5dd09bee4();
            }
          }
          else {
            uVar10 = 0x7fffffffffffffff;
            uVar14 = 0x8000000000000027;
LAB_1e5dcf5d0cf:
            lVar5 = FUN_1e5dd09bee4(uVar14);
            if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4();
            }
            local_e0 = lVar5 + 0x27U & 0xffffffffffffffe0;
            *(longlong *)(local_e0 - 8) = lVar5;
          }
          local_d0 = uVar15;
          uStack_c8 = uVar10;
          FUN_1e5dd16b4d0(local_e0,puVar3,uVar15 + 1);
          puVar4 = local_120;
        }
        puVar3 = &local_e0;
        uVar11 = uVar11 | 4;
        param_2 = local_118;
        pcVar16 = local_100;
      }
      else {
        puVar3 = (ulonglong *)FUN_1e5dcf60a70(param_3,&local_a0,puVar4);
        uVar11 = uVar11 | 2;
      }
      local_c0 = (undefined8 ****)*puVar3;
      uStack_b8 = puVar3[1];
      local_80 = (undefined8 ****)*puVar3;
      uStack_78 = puVar3[1];
      local_f8 = (undefined8 ***)puVar3[2];
      uStack_f0 = puVar3[3];
      local_70 = local_f8;
      uStack_68 = uStack_f0;
      puVar3[2] = 0;
      puVar3[3] = 0xf;
      *(undefined1 *)puVar3 = 0;
      local_128 = uVar11;
      if (((uVar11 & 4) != 0) && (uVar11 = uVar11 & 0xfffffffb, local_128 = uVar11, 0xf < uStack_c8)
         ) {
        if (0xfff < uStack_c8 + 1) {
          if (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_e0 - 8),uStack_c8 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if ((uVar11 & 2) != 0) {
        uVar11 = uVar11 & 0xfffffffd;
        local_128 = uVar11;
        if (0xf < uStack_88) {
          if (0xfff < uStack_88 + 1) {
            if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(local_a0[-1],uStack_88 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_90 = 0;
        uStack_88 = 0xf;
        local_a0 = (undefined8 ***)((ulonglong)local_a0 & 0xffffffffffffff00);
      }
      if (puVar4[6] == 0) {
        ppppuVar9 = &local_80;
        if (0xf < uStack_68) {
          ppppuVar9 = (undefined8 ****)local_80;
        }
        uVar17 = FUN_1e5dcc2a7f0(param_2,ppppuVar9);
        uVar15 = uStack_68;
        ppppuVar9 = (undefined8 ****)local_80;
      }
      else {
        puVar12 = puVar4 + 4;
        if (*pcVar16 == '\0') {
          local_e0 = 0;
          uStack_d8 = 0;
          uVar15 = puVar4[6];
          if (0xf < puVar4[7]) {
            puVar12 = (ulonglong *)*puVar12;
          }
          if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar15 < 0x10) {
            local_d0 = uVar15;
            uStack_c8 = 0xf;
            local_e0 = *puVar12;
            uStack_d8 = puVar12[1];
          }
          else {
            uVar10 = uVar15 | 0xf;
            if (uVar10 < 0x8000000000000000) {
              if (uVar10 < 0x16) {
                uVar10 = 0x16;
              }
              if (0xfff < uVar10 + 1) {
                uVar14 = uVar10 + 0x28;
                if (uVar14 <= uVar10 + 1) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc05b10();
                }
                goto LAB_1e5dcf5d2d9;
              }
              if (uVar10 == 0xffffffffffffffff) {
                local_e0 = 0;
              }
              else {
                local_e0 = FUN_1e5dd09bee4();
              }
            }
            else {
              uVar10 = 0x7fffffffffffffff;
              uVar14 = 0x8000000000000027;
LAB_1e5dcf5d2d9:
              lVar5 = FUN_1e5dd09bee4(uVar14);
              if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4();
              }
              local_e0 = lVar5 + 0x27U & 0xffffffffffffffe0;
              *(longlong *)(local_e0 - 8) = lVar5;
            }
            local_d0 = uVar15;
            uStack_c8 = uVar10;
            FUN_1e5dd16b4d0(local_e0,puVar12,uVar15 + 1);
          }
          puVar4 = &local_e0;
          uVar11 = uVar11 | 0x10;
        }
        else {
          puVar4 = (ulonglong *)FUN_1e5dcf60a70(param_3,&local_60,puVar12);
          uVar11 = uVar11 | 8;
        }
        local_a0 = (undefined8 ****)*puVar4;
        uStack_98 = puVar4[1];
        local_90 = puVar4[2];
        uStack_88 = puVar4[3];
        puVar4[2] = 0;
        puVar4[3] = 0xf;
        *(undefined1 *)puVar4 = 0;
        local_128 = uVar11;
        if (((uVar11 & 0x10) != 0) &&
           (uVar11 = uVar11 & 0xffffffef, local_128 = uVar11, 0xf < uStack_c8)) {
          if (0xfff < uStack_c8 + 1) {
            if (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(*(longlong *)(local_e0 - 8),uStack_c8 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        if ((uVar11 & 8) != 0) {
          uVar11 = uVar11 & 0xfffffff7;
          local_128 = uVar11;
          if (0xf < local_48) {
            if (0xfff < local_48 + 1) {
              lVar5 = *(longlong *)(CONCAT71(uStack_5f,local_60) + -8);
              if (0x1f < (CONCAT71(uStack_5f,local_60) - lVar5) - 8U) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4(lVar5,local_48 + 0x28);
              }
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_50 = 0;
          local_48 = 0xf;
          local_60 = 0;
        }
        ppppuVar9 = (undefined8 ****)local_c0;
        uVar15 = uStack_f0;
        pppuVar1 = local_f8;
        if ((undefined8 ****)local_f8 == (undefined8 ****)0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        ppppuVar6 = &local_80;
        if (0xf < uStack_f0) {
          ppppuVar6 = (undefined8 ****)local_c0;
        }
        local_c0 = (undefined8 ****)0x0;
        uStack_b8 = 0;
        local_b0 = 0;
        local_a8 = 0;
        uVar10 = (longlong)local_f8 + 1;
        uVar14 = 0xf;
        ppppuVar13 = &local_c0;
        local_f8 = ppppuVar6;
        if (0xf < uVar10) {
          uVar14 = uVar10 | 0xf;
          if (uVar14 < 0x8000000000000000) {
            if (uVar14 < 0x16) {
              uVar14 = 0x16;
            }
            if (uVar14 + 1 < 0x1000) {
              if (uVar14 == 0xffffffffffffffff) {
                ppppuVar13 = (undefined8 ****)0x0;
                local_c0 = ppppuVar13;
              }
              else {
                ppppuVar13 = (undefined8 ****)FUN_1e5dd09bee4();
                local_c0 = ppppuVar13;
              }
              goto LAB_1e5dcf5d4eb;
            }
            uVar7 = uVar14 + 0x28;
            if (uVar7 <= uVar14 + 1) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          else {
            uVar14 = 0x7fffffffffffffff;
            uVar7 = 0x8000000000000027;
          }
          pppuVar8 = (undefined8 ***)FUN_1e5dd09bee4(uVar7);
          if (pppuVar8 == (undefined8 ***)0x0) goto LAB_1e5dcf5d687;
          ppppuVar13 = (undefined8 ****)((longlong)pppuVar8 + 0x27U & 0xffffffffffffffe0);
          ppppuVar13[-1] = pppuVar8;
          local_c0 = ppppuVar13;
        }
LAB_1e5dcf5d4eb:
        local_b0 = uVar10;
        local_a8 = uVar14;
        FUN_1e5dd16b4d0(ppppuVar13,local_f8,pppuVar1);
        param_2 = local_118;
        *(undefined1 *)((longlong)pppuVar1 + (longlong)ppppuVar13) = 0x3d;
        *(undefined1 *)((longlong)ppppuVar13 + uVar10) = 0;
        uVar11 = uVar11 | 0x20;
        ppppuVar6 = &local_c0;
        if (0xf < local_a8) {
          ppppuVar6 = (undefined8 ****)local_c0;
        }
        local_128 = uVar11;
        FUN_1e5dcc2a7f0(local_118,ppppuVar6,local_b0);
        if (0xf < local_a8) {
          uVar10 = local_a8 + 1;
          ppppuVar6 = (undefined8 ****)local_c0;
          if (0xfff < uVar10) {
            uVar10 = local_a8 + 0x28;
            ppppuVar6 = (undefined8 ****)local_c0[-1];
            if (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)ppppuVar6))) {
LAB_1e5dcf5d687:
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4();
            }
          }
          thunk_FUN_1e5dcd2e250(ppppuVar6,uVar10);
        }
        ppppuVar6 = &local_a0;
        if (0xf < uStack_88) {
          ppppuVar6 = (undefined8 ****)local_a0;
        }
        uVar17 = FUN_1e5dcc2a7f0(param_2,ppppuVar6);
        puVar4 = local_120;
        puVar12 = local_108;
        param_3 = local_110;
        if (0xf < uStack_88) {
          if (0xfff < uStack_88 + 1) {
            if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(local_a0[-1],uStack_88 + 0x28);
            }
          }
          uVar17 = thunk_FUN_1e5dcd2e250();
          puVar4 = local_120;
          puVar12 = local_108;
          param_3 = local_110;
        }
      }
      if (0xf < uVar15) {
        ppppuVar6 = ppppuVar9;
        if (0xfff < uVar15 + 1) {
          ppppuVar6 = (undefined8 ****)ppppuVar9[-1];
          if (0x1f < (ulonglong)((longlong)ppppuVar9 + (-8 - (longlong)ppppuVar6))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(uVar17,uVar15 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250(ppppuVar6);
      }
      puVar4 = puVar4 + 8;
    } while (puVar4 != puVar12);
  }
  return param_2;
}

