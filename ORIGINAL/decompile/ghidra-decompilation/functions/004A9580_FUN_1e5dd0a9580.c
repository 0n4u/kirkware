/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a9580
 * RVA: 0x4A9580
 * Ghidra symbol: FUN_1e5dd0a9580
 * Signature: undefined FUN_1e5dd0a9580(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

char * FUN_1e5dd0a9580(longlong param_1,char *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined8 *puVar2;
  longlong ****pppplVar3;
  longlong *plVar4;
  char cVar5;
  int iVar6;
  longlong ****pppplVar7;
  undefined8 *****pppppuVar8;
  undefined8 *puVar9;
  longlong *****ppppplVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *****ppppplVar14;
  longlong *****ppppplVar15;
  undefined8 *puVar16;
  undefined1 auStack_2a8 [32];
  undefined4 *local_288;
  undefined8 local_280;
  undefined2 *local_278;
  undefined1 local_270;
  longlong ****local_268;
  longlong local_260;
  longlong local_258 [2];
  longlong ****local_248;
  longlong ****pppplStack_240;
  longlong local_238;
  longlong local_230;
  undefined2 local_228 [4];
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong uStack_208;
  undefined1 local_200;
  undefined4 local_1f8 [2];
  undefined8 local_1f0;
  undefined4 local_1e8;
  ulonglong local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined1 local_1c0;
  char *local_1b8;
  undefined2 *local_1b0;
  undefined1 local_1a8 [80];
  undefined8 ****local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  ulonglong local_140;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong uStack_120;
  longlong ****local_118;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  undefined1 local_f0;
  ulonglong local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8 [32];
  longlong ***local_88;
  undefined8 local_80;
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2a8;
  local_258[0] = CONCAT44(local_258[0]._4_4_,param_3);
  lVar13 = param_1 + 0x538;
  local_238 = lVar13;
  local_1b8 = param_2;
  iVar6 = FUN_1e5dd0a02c8(lVar13);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x584) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  local_288 = (undefined4 *)CONCAT44(local_288._4_4_,*(undefined4 *)(param_1 + 0x6d8));
  FUN_1e5dd0adca0(param_1,param_1 + 0x480,param_1 + 0x488,*(undefined1 *)(param_1 + 0x6d4));
  FUN_1e5dd0a02d0(lVar13);
  local_268 = (longlong ****)0x0;
  local_260 = 0;
  local_248 = (longlong ****)&local_268;
  pppplStack_240 = (longlong ****)&local_268;
  local_268 = (longlong ****)FUN_1e5dd09bee4(0x60);
  *local_268 = (longlong ***)local_268;
  local_268[1] = (longlong ***)local_268;
  local_268[2] = (longlong ***)local_268;
  *(undefined2 *)(local_268 + 3) = 0x101;
  pppplVar7 = (longlong ****)
              FUN_1e5dd0a7180(&local_268,*(undefined8 *)(*(longlong *)(param_1 + 0x470) + 8),
                              local_268);
  local_268[1] = (longlong ***)pppplVar7;
  local_260 = *(longlong *)(param_1 + 0x478);
  pppplVar7 = (longlong ****)local_268[1];
  if (*(char *)((longlong)pppplVar7 + 0x19) == '\0') {
    cVar5 = *(char *)((longlong)*pppplVar7 + 0x19);
    pppplVar3 = (longlong ****)*pppplVar7;
    while (cVar5 == '\0') {
      cVar5 = *(char *)((longlong)*pppplVar3 + 0x19);
      pppplVar7 = pppplVar3;
      pppplVar3 = (longlong ****)*pppplVar3;
    }
    *local_268 = (longlong ***)pppplVar7;
    pppplVar7 = (longlong ****)local_268[1][2];
    cVar5 = *(char *)((longlong)pppplVar7 + 0x19);
    pppplVar3 = (longlong ****)local_268[1];
    while (cVar5 == '\0') {
      cVar5 = *(char *)((longlong)pppplVar7[2] + 0x19);
      pppplVar3 = pppplVar7;
      pppplVar7 = (longlong ****)pppplVar7[2];
    }
    local_268[2] = (longlong ***)pppplVar3;
  }
  else {
    *local_268 = (longlong ***)local_268;
    local_268[2] = (longlong ***)local_268;
  }
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 0xf;
  local_158 = (undefined8 *****)0x0;
  iVar6 = FUN_1e5dd0a02c8(lVar13);
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  if (*(int *)(param_1 + 0x584) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x584) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  FUN_1e5dd0a02d0(lVar13);
  puVar9 = *(undefined8 **)(param_1 + 0x708);
  puVar2 = *(undefined8 **)(param_1 + 0x710);
  iVar6 = 0;
  if (puVar9 != puVar2) {
    do {
      if (iVar6 != 0) {
        if (local_140 == local_148) {
          local_288 = (undefined4 *)0x1;
          FUN_1e5dcf5c720(&local_158,1,0,&DAT_1e5dd263a9c);
        }
        else {
          pppppuVar8 = &local_158;
          if (0xf < local_140) {
            pppppuVar8 = (undefined8 *****)local_158;
          }
          puVar1 = (undefined2 *)((longlong)pppppuVar8 + local_148);
          local_148 = local_148 + 1;
          *puVar1 = 0x2c;
        }
      }
      puVar16 = puVar9;
      if (0xf < (ulonglong)puVar9[3]) {
        puVar16 = (undefined8 *)*puVar9;
      }
      uVar12 = puVar9[2];
      if (local_140 - local_148 < uVar12) {
        local_288 = (undefined4 *)uVar12;
        FUN_1e5dcf5c720(&local_158,uVar12);
      }
      else {
        pppppuVar8 = &local_158;
        if (0xf < local_140) {
          pppppuVar8 = (undefined8 *****)local_158;
        }
        lVar13 = (longlong)pppppuVar8 + local_148;
        local_148 = local_148 + uVar12;
        FUN_1e5dd16b4d0(lVar13,puVar16);
        *(undefined1 *)(uVar12 + lVar13) = 0;
      }
      puVar9 = puVar9 + 4;
      iVar6 = iVar6 + 1;
    } while (puVar9 != puVar2);
    local_138 = (char *)0x0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_138 = (char *)FUN_1e5dd09bee4(0x20);
    local_128 = 0x16;
    uStack_120 = 0x1f;
    builtin_strncpy(local_138,"Sec-WebSocket-Protocol",0x17);
    local_118 = (longlong ****)local_268[1];
    uStack_110 = 0;
    cVar5 = *(char *)((longlong)local_118 + 0x19);
    ppppplVar14 = (longlong *****)local_118;
    ppppplVar10 = (longlong *****)local_268;
    while (ppppplVar15 = ppppplVar14, cVar5 == '\0') {
      local_118 = (longlong ****)ppppplVar15;
      cVar5 = FUN_1e5dd0a6a20(&local_268,ppppplVar15 + 4,&local_138);
      if (cVar5 == '\0') {
        ppppplVar14 = (longlong *****)*ppppplVar15;
      }
      else {
        ppppplVar14 = (longlong *****)ppppplVar15[2];
        ppppplVar15 = ppppplVar10;
      }
      uStack_110 = (uint)(cVar5 == '\0');
      cVar5 = *(char *)((longlong)ppppplVar14 + 0x19);
      ppppplVar10 = ppppplVar15;
    }
    if ((*(char *)((longlong)ppppplVar10 + 0x19) != '\0') ||
       (cVar5 = FUN_1e5dd0a6a20(&local_268,&local_138,ppppplVar10 + 4), cVar5 != '\0')) {
      pppplVar7 = local_268;
      if (local_260 == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc2d740();
      }
      local_248 = (longlong ****)&local_268;
      pppplStack_240 = (longlong ****)0x0;
      puVar9 = (undefined8 *)FUN_1e5dd09bee4(0x60);
      puVar9[6] = 0;
      puVar9[7] = 0;
      puVar9[4] = local_138;
      puVar9[5] = uStack_130;
      puVar9[6] = local_128;
      puVar9[7] = uStack_120;
      local_128 = 0;
      uStack_120 = 0xf;
      local_138 = (char *)((ulonglong)local_138 & 0xffffffffffffff00);
      puVar9[8] = 0;
      puVar9[9] = 0;
      puVar9[10] = 0;
      puVar9[0xb] = 0xf;
      *(undefined1 *)(puVar9 + 8) = 0;
      *puVar9 = pppplVar7;
      puVar9[1] = pppplVar7;
      puVar9[2] = pppplVar7;
      *(undefined2 *)(puVar9 + 3) = 0;
      pppplStack_240 = (longlong ****)CONCAT44(uStack_10c,uStack_110);
      local_248 = local_118;
      ppppplVar10 = (longlong *****)FUN_1e5dcc2e560(&local_268,&local_248,puVar9);
    }
    if (ppppplVar10 + 8 != &local_158) {
      pppppuVar8 = &local_158;
      if (0xf < local_140) {
        pppppuVar8 = (undefined8 *****)local_158;
      }
      FUN_1e5dcc2a700(ppppplVar10 + 8,pppppuVar8,local_148);
    }
    if (0xf < uStack_120) {
      if (0xfff < uStack_120 + 1) {
        if ((char *)0x1f < local_138 + (-8 - *(longlong *)(local_138 + -8))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_138 + -8),uStack_120 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  lVar13 = 0;
  local_288 = (undefined4 *)CONCAT44(local_288._4_4_,(undefined4)local_258[0]);
  FUN_1e5dd0adde0(param_1,param_2,param_1 + 0x450,&local_268);
  local_238 = CONCAT44(local_238._4_4_,1);
  if (*param_2 == '\0') {
    if (0xf < local_140) {
      if (0xfff < local_140 + 1) {
        uVar12 = local_140 + 0x28;
        pppppuVar8 = (undefined8 *****)local_158[-1];
        if (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)pppppuVar8))) {
LAB_1e5dd0a9ec9:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(pppppuVar8,uVar12);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_148 = 0;
    local_140 = 0xf;
    local_158 = (undefined8 ****)((ulonglong)local_158 & 0xffffffffffffff00);
    cVar5 = *(char *)((longlong)local_268[1] + 0x19);
    pppplVar7 = (longlong ****)local_268[1];
    while (cVar5 == '\0') {
      FUN_1e5dcd0b010(&local_268,&local_268,pppplVar7[2]);
      pppplVar3 = (longlong ****)*pppplVar7;
      FUN_1e5dcc06540(pppplVar7 + 4);
      thunk_FUN_1e5dcd2e250(pppplVar7,0x60);
      pppplVar7 = pppplVar3;
      cVar5 = *(char *)((longlong)pppplVar3 + 0x19);
    }
  }
  else {
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0xf;
    local_138 = (char *)0x0;
    local_118 = (longlong ****)((ulonglong)local_118 & 0xffffffffffff0000);
    FUN_1e5dcc0f400(&uStack_110,&local_138);
    local_f0 = 0;
    FUN_1e5dcc0f400(local_a8,param_2 + 0x38);
    local_88 = (longlong ***)0x0;
    local_80 = 0;
    local_248 = &local_88;
    pppplStack_240 = &local_88;
    local_88 = (longlong ***)FUN_1e5dd09bee4(0x60);
    *local_88 = (longlong **)local_88;
    local_88[1] = (longlong **)local_88;
    local_88[2] = (longlong **)local_88;
    *(undefined2 *)(local_88 + 3) = 0x101;
    FUN_1e5dd0a70d0(&local_88,param_2 + 0x28);
    FUN_1e5dcc0f400(local_78,param_2 + 0x58);
    local_e8 = local_e8 & 0xffffffff00000000;
    uStack_e0 = 0;
    local_d8 = local_d8 & 0xffffffff00000000;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0xf;
    uStack_d0 = 0;
    uStack_b0 = uStack_b0 & 0xffffffffffffff00;
    lVar11 = FUN_1e5dd09bee4(0xe0);
    local_230 = lVar11;
    if (lVar11 != 0) {
      local_1b0 = local_228;
      local_228[0] = local_118._0_2_;
      local_220 = CONCAT44(uStack_10c,uStack_110);
      uStack_218 = uStack_108;
      local_210 = local_100;
      uStack_208 = uStack_f8;
      local_100 = 0;
      uStack_f8 = 0xf;
      uStack_110 = uStack_110 & 0xffffff00;
      local_200 = 0;
      local_280 = FUN_1e5dd0a76e0(local_1a8,local_a8);
      local_1f8[0] = 0;
      local_1f0 = 0;
      local_1e8 = 0;
      local_1e0 = uStack_d0;
      uStack_1d8 = local_c8;
      local_1d0 = uStack_c0;
      uStack_1c8 = local_b8;
      uStack_c0 = 0;
      local_b8 = 0xf;
      uStack_d0 = uStack_d0 & 0xffffffffffffff00;
      local_1c0 = 0;
      local_270 = 0;
      local_278 = local_228;
      local_288 = local_1f8;
      lVar13 = FUN_1e5dd0a7570(lVar11,1,&DAT_1e5dd2f8f28);
    }
    local_238 = CONCAT44(local_238._4_4_,3);
    plVar4 = *(longlong **)(param_1 + 0x5c0);
    local_258[0] = lVar13;
    if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09d5fc();
    }
    (**(code **)(*plVar4 + 0x10))(plVar4,local_258);
    lVar13 = local_258[0];
    if (local_258[0] != 0) {
      FUN_1e5dd0a7be0(local_258[0] + 0xa8);
      FUN_1e5dd0a7dd0(lVar13 + 0x58);
      FUN_1e5dd0a7c40(lVar13 + 0x18);
      thunk_FUN_1e5dcd2e250(lVar13,0xe0);
    }
    FUN_1e5dd0a7dd0(local_a8);
    if (0xf < uStack_f8) {
      if (0xfff < uStack_f8 + 1) {
        lVar13 = *(longlong *)(CONCAT44(uStack_10c,uStack_110) + -8);
        if (0x1f < (CONCAT44(uStack_10c,uStack_110) - lVar13) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(lVar13,uStack_f8 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < uStack_120) {
      if (0xfff < uStack_120 + 1) {
        if ((char *)0x1f < local_138 + (-8 - *(longlong *)(local_138 + -8))) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_138 + -8),uStack_120 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0 < *(int *)(param_1 + 0x6d8)) {
      FUN_1e5dd0b0f60(param_1,&local_118,*(undefined4 *)(param_1 + 0x700));
    }
    if (0xf < local_140) {
      uVar12 = local_140 + 1;
      pppppuVar8 = (undefined8 *****)local_158;
      if (0xfff < uVar12) {
        uVar12 = local_140 + 0x28;
        pppppuVar8 = (undefined8 *****)local_158[-1];
        if (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)pppppuVar8)))
        goto LAB_1e5dd0a9ec9;
      }
      thunk_FUN_1e5dcd2e250(pppppuVar8,uVar12);
    }
    local_148 = 0;
    local_140 = 0xf;
    local_158 = (undefined8 ****)((ulonglong)local_158 & 0xffffffffffffff00);
    cVar5 = *(char *)((longlong)local_268[1] + 0x19);
    pppplVar7 = (longlong ****)local_268[1];
    while (cVar5 == '\0') {
      FUN_1e5dcd0b010(&local_268,&local_268,pppplVar7[2]);
      pppplVar3 = (longlong ****)*pppplVar7;
      FUN_1e5dcc06540(pppplVar7 + 4);
      thunk_FUN_1e5dcd2e250(pppplVar7,0x60);
      pppplVar7 = pppplVar3;
      cVar5 = *(char *)((longlong)pppplVar3 + 0x19);
    }
  }
  thunk_FUN_1e5dcd2e250(local_268,0x60);
  return param_2;
}

