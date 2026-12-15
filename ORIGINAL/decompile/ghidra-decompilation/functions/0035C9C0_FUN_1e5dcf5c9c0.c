/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5c9c0
 * RVA: 0x35C9C0
 * Ghidra symbol: FUN_1e5dcf5c9c0
 * Signature: undefined FUN_1e5dcf5c9c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf5c9c0(char *param_1,undefined8 *param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined8 ***pppuVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  uint local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined8 local_c0;
  longlong *local_b8;
  char *local_b0;
  undefined8 *local_a8;
  undefined8 ***local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined8 ***local_80;
  longlong lStack_78;
  longlong local_70;
  ulonglong uStack_68;
  undefined8 ***local_60;
  undefined8 **ppuStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  uVar10 = 1;
  local_d8 = 1;
  plVar6 = *(longlong **)(param_1 + 8);
  local_b8 = *(longlong **)(param_1 + 0x10);
  if (plVar6 != local_b8) {
    puVar12 = (ulonglong *)(plVar6 + 4);
    local_c0 = param_3;
    local_b0 = param_1;
    local_a8 = param_2;
    do {
      pcVar1 = local_b0;
      uVar7 = param_2[2];
      local_d0 = plVar6;
      if (uVar7 != 0) {
        if (param_2[3] == uVar7) {
          local_e8 = 1;
          FUN_1e5dcf5c720(param_2,1,0,&DAT_1e5dd190dd8);
        }
        else {
          param_2[2] = uVar7 + 1;
          puVar2 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            puVar2 = (undefined8 *)*param_2;
          }
          *(undefined2 *)((longlong)puVar2 + uVar7) = 0x26;
        }
      }
      if (*pcVar1 == '\0') {
        local_a0 = (undefined8 ***)0x0;
        uStack_98 = 0;
        uVar7 = puVar12[2];
        puVar11 = puVar12;
        if (0xf < puVar12[3]) {
          puVar11 = (ulonglong *)*puVar12;
        }
        if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar7 < 0x10) {
          local_90 = uVar7;
          uStack_88 = 0xf;
          local_a0 = (undefined8 ****)*puVar11;
          uStack_98 = puVar11[1];
        }
        else {
          uVar8 = uVar7 | 0xf;
          if (uVar8 < 0x8000000000000000) {
            if (uVar8 < 0x16) {
              uVar8 = 0x16;
            }
            if (0xfff < uVar8 + 1) {
              uVar9 = uVar8 + 0x28;
              if (uVar9 <= uVar8 + 1) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05b10();
              }
              goto LAB_1e5dcf5cb61;
            }
            if (uVar8 == 0xffffffffffffffff) {
              local_a0 = (undefined8 ****)0x0;
            }
            else {
              local_a0 = (undefined8 ***)FUN_1e5dd09bee4();
            }
          }
          else {
            uVar8 = 0x7fffffffffffffff;
            uVar9 = 0x8000000000000027;
LAB_1e5dcf5cb61:
            pppuVar5 = (undefined8 ***)FUN_1e5dd09bee4(uVar9);
            if (pppuVar5 == (undefined8 ***)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4();
            }
            local_a0 = (undefined8 ***)((longlong)pppuVar5 + 0x27U & 0xffffffffffffffe0);
            local_a0[-1] = pppuVar5;
          }
          local_90 = uVar7;
          uStack_88 = uVar8;
          FUN_1e5dd16b4d0(local_a0,puVar11,uVar7 + 1);
          plVar6 = local_d0;
        }
        ppppuVar3 = &local_a0;
        uVar10 = uVar10 | 4;
      }
      else {
        ppppuVar3 = (undefined8 ****)FUN_1e5dcf60a70(local_c0,&local_80,puVar12);
        uVar10 = uVar10 | 2;
      }
      local_60 = *ppppuVar3;
      ppuStack_58 = ppppuVar3[1];
      local_50 = *(undefined4 *)(ppppuVar3 + 2);
      uStack_4c = *(undefined4 *)((longlong)ppppuVar3 + 0x14);
      uStack_48 = *(undefined4 *)(ppppuVar3 + 3);
      uStack_44 = *(undefined4 *)((longlong)ppppuVar3 + 0x1c);
      ppppuVar3[2] = (undefined8 ***)0x0;
      ppppuVar3[3] = (undefined8 ***)0xf;
      *(undefined1 *)ppppuVar3 = 0;
      local_d8 = uVar10;
      if (((uVar10 & 4) != 0) && (uVar10 = uVar10 & 0xfffffffb, local_d8 = uVar10, 0xf < uStack_88))
      {
        if (0xfff < uStack_88 + 1) {
          if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_a0[-1],uStack_88 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if ((uVar10 & 2) != 0) {
        uVar10 = uVar10 & 0xfffffffd;
        local_d8 = uVar10;
        if (0xf < uStack_68) {
          if (0xfff < uStack_68 + 1) {
            if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(local_80[-1],uStack_68 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_70 = 0;
        uStack_68 = 0xf;
        local_80 = (undefined8 ***)((ulonglong)local_80 & 0xffffffffffffff00);
      }
      uVar7 = puVar12[-2];
      if (uVar7 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      local_c8 = plVar6;
      if (0xf < puVar12[-1]) {
        local_c8 = (longlong *)*plVar6;
      }
      local_a0 = (undefined8 ****)0x0;
      uStack_98 = 0;
      local_90 = 0;
      uStack_88 = 0;
      uVar8 = uVar7 + 1;
      uVar9 = 0xf;
      ppppuVar3 = &local_a0;
      if (0xf < uVar8) {
        uVar9 = uVar8 | 0xf;
        if (uVar9 < 0x8000000000000000) {
          if (uVar9 < 0x16) {
            uVar9 = 0x16;
          }
          if (uVar9 + 1 < 0x1000) {
            if (uVar9 == 0xffffffffffffffff) {
              ppppuVar3 = (undefined8 ****)0x0;
              local_a0 = ppppuVar3;
            }
            else {
              ppppuVar3 = (undefined8 ****)FUN_1e5dd09bee4();
              local_a0 = ppppuVar3;
            }
            goto LAB_1e5dcf5cd45;
          }
          uVar4 = uVar9 + 0x28;
          if (uVar4 <= uVar9 + 1) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        else {
          uVar9 = 0x7fffffffffffffff;
          uVar4 = 0x8000000000000027;
        }
        pppuVar5 = (undefined8 ***)FUN_1e5dd09bee4(uVar4);
        if (pppuVar5 == (undefined8 ***)0x0) goto LAB_1e5dcf5cf05;
        ppppuVar3 = (undefined8 ****)((longlong)pppuVar5 + 0x27U & 0xffffffffffffffe0);
        ppppuVar3[-1] = pppuVar5;
        local_a0 = ppppuVar3;
      }
LAB_1e5dcf5cd45:
      local_90 = uVar8;
      uStack_88 = uVar9;
      FUN_1e5dd16b4d0(ppppuVar3,local_c8,uVar7);
      *(undefined1 *)((longlong)ppppuVar3 + uVar7) = 0x3d;
      *(undefined1 *)((longlong)ppppuVar3 + uVar8) = 0;
      local_d8 = uVar10 | 8;
      ppppuVar3 = &local_60;
      if (0xf < CONCAT44(uStack_44,uStack_48)) {
        ppppuVar3 = (undefined8 ****)local_60;
      }
      plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_a0,ppppuVar3,CONCAT44(uStack_4c,local_50));
      local_80 = (undefined8 ***)*plVar6;
      lStack_78 = plVar6[1];
      local_70 = plVar6[2];
      uStack_68 = plVar6[3];
      plVar6[2] = 0;
      plVar6[3] = 0xf;
      *(undefined1 *)plVar6 = 0;
      uVar10 = uVar10 | 0x18;
      ppppuVar3 = &local_80;
      if (0xf < uStack_68) {
        ppppuVar3 = (undefined8 ****)local_80;
      }
      local_d8 = uVar10;
      FUN_1e5dcc2a7f0(param_2,ppppuVar3,local_70);
      if (0xf < uStack_68) {
        if (0xfff < uStack_68 + 1) {
          if (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_80[-1],uStack_68 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_88) {
        uVar7 = uStack_88 + 1;
        ppppuVar3 = (undefined8 ****)local_a0;
        if (0xfff < uVar7) {
          uVar7 = uStack_88 + 0x28;
          ppppuVar3 = (undefined8 ****)local_a0[-1];
          if (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)ppppuVar3))) {
LAB_1e5dcf5cf05:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4();
          }
        }
        thunk_FUN_1e5dcd2e250(ppppuVar3,uVar7);
      }
      uVar7 = CONCAT44(uStack_44,uStack_48);
      if (0xf < uVar7) {
        if (0xfff < uVar7 + 1) {
          if (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_60[-1],uVar7 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      plVar6 = local_d0 + 8;
      puVar12 = puVar12 + 8;
    } while (plVar6 != local_b8);
  }
  return param_2;
}

