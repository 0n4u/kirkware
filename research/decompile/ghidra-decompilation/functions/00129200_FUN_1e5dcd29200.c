/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd29200
 * RVA: 0x129200
 * Ghidra symbol: FUN_1e5dcd29200
 * Signature: undefined FUN_1e5dcd29200(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd299dc) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd29a47) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd299f3) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd29a5e) */

undefined8 * FUN_1e5dcd29200(undefined8 *param_1,longlong param_2,undefined8 *param_3,char *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 ******ppppppuVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  char *pcVar8;
  undefined8 *puVar9;
  longlong *******ppppppplVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *******pppppppuVar12;
  undefined8 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  undefined8 ******local_108;
  longlong *****ppppplStack_100;
  ulonglong local_f8;
  ulonglong local_f0;
  undefined8 ******local_e8;
  longlong *****ppppplStack_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  undefined8 ******local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  undefined8 *local_a8;
  undefined8 *puStack_a0;
  undefined8 local_98;
  longlong ******local_90 [2];
  ulonglong local_80;
  ulonglong local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 ******local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  
  if ((param_3[2] == 0) || (*(longlong *)(param_4 + 0x10) == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  local_a8 = (undefined8 *)0x0;
  puStack_a0 = (undefined8 *)0x0;
  local_98 = 0;
  lVar7 = FUN_1e5dcc2e3f0(0,0,param_4);
  if (lVar7 == 0) {
    FUN_1e5dcc2a090(&local_a8,param_4);
  }
  if (*(longlong *)(param_4 + 0x10) != 0) {
    pcVar8 = param_4;
    if (0xf < *(ulonglong *)(param_4 + 0x18)) {
      pcVar8 = *(char **)param_4;
    }
    if (*pcVar8 == '!') {
      lVar7 = FUN_1e5dcc36ae0(param_4,&local_c8,1,0xffffffffffffffff);
      if ((*(longlong *)(lVar7 + 0x10) != 0) &&
         (puVar9 = (undefined8 *)FUN_1e5dcc2e3f0(local_a8,puStack_a0,lVar7), puVar9 == puStack_a0))
      {
        FUN_1e5dcc2a090(&local_a8,lVar7);
      }
      FUN_1e5dcc10ce0();
    }
  }
  if (3 < *(ulonglong *)(param_4 + 0x10)) {
    pcVar8 = param_4;
    if (0xf < *(ulonglong *)(param_4 + 0x18)) {
      pcVar8 = *(char **)param_4;
    }
    lVar7 = 0;
    do {
      lVar14 = lVar7 + 1;
      if (pcVar8[lVar7] != (&DAT_1e5dd269ba8)[lVar7]) {
        uVar6 = -(uint)((byte)pcVar8[lVar7] < (byte)(&DAT_1e5dd269ba8)[lVar7]) | 1;
        goto LAB_1e5dcd2932c;
      }
      lVar7 = lVar14;
    } while (lVar14 != 4);
    uVar6 = 0;
LAB_1e5dcd2932c:
    if (uVar6 == 0) {
      lVar7 = FUN_1e5dcc36ae0(param_4,&local_c8);
      if ((*(longlong *)(lVar7 + 0x10) != 0) &&
         (puVar9 = (undefined8 *)FUN_1e5dcc2e3f0(local_a8,puStack_a0,lVar7), puVar9 == puStack_a0))
      {
        FUN_1e5dcc2a090(&local_a8,lVar7);
      }
      FUN_1e5dcc10ce0();
    }
  }
  if (4 < *(ulonglong *)(param_4 + 0x10)) {
    pcVar8 = param_4;
    if (0xf < *(ulonglong *)(param_4 + 0x18)) {
      pcVar8 = *(char **)param_4;
    }
    lVar7 = 0;
    do {
      lVar14 = lVar7 + 1;
      if (pcVar8[lVar7] != (&DAT_1e5dd269ba0)[lVar7]) {
        uVar6 = -(uint)((byte)pcVar8[lVar7] < (byte)(&DAT_1e5dd269ba0)[lVar7]) | 1;
        goto LAB_1e5dcd293bd;
      }
      lVar7 = lVar14;
    } while (lVar14 != 5);
    uVar6 = 0;
LAB_1e5dcd293bd:
    if (uVar6 == 0) {
      lVar7 = FUN_1e5dcc36ae0(param_4,&local_c8,5);
      if ((*(longlong *)(lVar7 + 0x10) != 0) &&
         (puVar9 = (undefined8 *)FUN_1e5dcc2e3f0(local_a8,puStack_a0,lVar7), puVar9 == puStack_a0))
      {
        FUN_1e5dcc2a090(&local_a8,lVar7);
      }
      FUN_1e5dcc10ce0(&local_c8);
    }
  }
  FUN_1e5dcc0f400(local_90,param_4);
  if (local_80 != 0) {
    ppppppplVar10 = local_90;
    if (0xf < local_78) {
      ppppppplVar10 = (longlong *******)local_90[0];
    }
    if (*(char *)ppppppplVar10 == '!') {
      ppppppplVar10 = local_90;
      if (0xf < local_78) {
        ppppppplVar10 = (longlong *******)local_90[0];
      }
      uVar17 = local_80 - (local_80 != 0);
      FUN_1e5dd16b4d0(ppppppplVar10,(char *)((longlong)ppppppplVar10 + (ulonglong)(local_80 != 0)),
                      uVar17 + 1);
      local_80 = uVar17;
    }
  }
  uVar17 = local_80;
  local_e8 = (undefined8 ******)0x0;
  ppppplStack_e0 = (longlong *****)0x0;
  local_d8 = 0;
  local_d0 = 0;
  ppppppplVar10 = local_90;
  if (0xf < local_78) {
    ppppppplVar10 = (longlong *******)local_90[0];
  }
  if (0x7fffffffffffffff < local_80) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (local_80 < 0x10) {
    local_d8 = local_80;
    local_d0 = 0xf;
    local_e8 = *ppppppplVar10;
    ppppplStack_e0 = (longlong *****)ppppppplVar10[1];
  }
  else {
    uVar15 = local_80 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    local_e8 = (undefined8 ******)FUN_1e5dcc108e0(uVar15 + 1);
    local_d8 = uVar17;
    local_d0 = uVar15;
    FUN_1e5dd16b4d0(local_e8,ppppppplVar10,uVar17 + 1);
  }
  uVar20 = local_d0;
  uVar15 = local_d8;
  ppppppuVar4 = local_e8;
  uVar19 = 7;
  if (local_d8 < 7) {
    uVar19 = local_d8;
  }
  pppppppuVar12 = &local_e8;
  if (0xf < local_d0) {
    pppppppuVar12 = (undefined8 *******)local_e8;
  }
  uVar18 = uVar19;
  if (7 < uVar19) {
    uVar18 = 7;
  }
  iVar5 = memcmp(pppppppuVar12,"addons/",uVar18);
  uVar18 = uVar15;
  if ((iVar5 == 0) && (uVar19 == 7)) {
    pppppppuVar12 = &local_e8;
    if (0xf < uVar20) {
      pppppppuVar12 = (undefined8 *******)ppppppuVar4;
    }
    if (((7 < uVar15) &&
        (lVar7 = thunk_FUN_1e5dd09e670
                           ((longlong)pppppppuVar12 + 7,uVar15 + (longlong)pppppppuVar12,0x2f),
        uVar18 = local_d8, lVar7 != uVar15 + (longlong)pppppppuVar12)) &&
       (lVar7 - (longlong)pppppppuVar12 != -1)) {
      uVar15 = (lVar7 - (longlong)pppppppuVar12) + 1;
      local_c8 = (undefined8 *******)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      if (local_d8 < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      lVar7 = -1;
      if (local_d8 - uVar15 != -1) {
        lVar7 = local_d8 - uVar15;
      }
      pppppppuVar12 = &local_e8;
      if (0xf < local_d0) {
        pppppppuVar12 = (undefined8 *******)local_e8;
      }
      FUN_1e5dcc0ca90(&local_c8,(longlong)pppppppuVar12 + uVar15,lVar7);
      FUN_1e5dcc1eb30(&local_e8,&local_c8);
      FUN_1e5dcc10ce0();
      uVar18 = local_d8;
    }
  }
  uVar15 = uVar18;
  if (uVar18 < 10) {
LAB_1e5dcd29647:
    uVar18 = uVar15;
    if (3 < uVar15) goto LAB_1e5dcd2964d;
  }
  else {
    pppppppuVar12 = &local_e8;
    if (0xf < local_d0) {
      pppppppuVar12 = (undefined8 *******)local_e8;
    }
    iVar5 = memcmp(pppppppuVar12,"gamemodes/",10);
    if (iVar5 == 0) {
      pppppppuVar12 = &local_e8;
      if (0xf < local_d0) {
        pppppppuVar12 = (undefined8 *******)local_e8;
      }
      uVar15 = uVar18 - 10;
      FUN_1e5dd16b4d0(pppppppuVar12,(longlong)pppppppuVar12 + 10,uVar18 - 9);
      local_d8 = uVar15;
      goto LAB_1e5dcd29647;
    }
LAB_1e5dcd2964d:
    pppppppuVar12 = &local_e8;
    if (0xf < local_d0) {
      pppppppuVar12 = (undefined8 *******)local_e8;
    }
    lVar7 = 0;
    do {
      lVar14 = lVar7 + 1;
      if (*(byte *)((longlong)pppppppuVar12 + lVar7) != (&DAT_1e5dd269ba8)[lVar7]) {
        uVar6 = -(uint)(*(byte *)((longlong)pppppppuVar12 + lVar7) < (byte)(&DAT_1e5dd269ba8)[lVar7]
                       ) | 1;
        goto LAB_1e5dcd2968d;
      }
      lVar7 = lVar14;
    } while (lVar14 != 4);
    uVar6 = 0;
LAB_1e5dcd2968d:
    uVar15 = uVar18;
    if (uVar6 == 0) {
      pppppppuVar12 = &local_e8;
      if (0xf < local_d0) {
        pppppppuVar12 = (undefined8 *******)local_e8;
      }
      uVar15 = uVar18 - 4;
      FUN_1e5dd16b4d0(pppppppuVar12,(longlong)pppppppuVar12 + 4,uVar18 - 3);
      local_d8 = uVar15;
    }
  }
  if ((uVar15 != 0) &&
     (puVar9 = (undefined8 *)FUN_1e5dcc2e3f0(local_a8,puStack_a0,&local_e8), puVar9 == puStack_a0))
  {
    FUN_1e5dcc2a090(&local_a8,&local_e8);
  }
  local_108 = (undefined8 ******)0x0;
  ppppplStack_100 = (longlong *****)0x0;
  local_f8 = 0;
  local_f0 = 0;
  ppppppplVar10 = local_90;
  if (0xf < local_78) {
    ppppppplVar10 = (longlong *******)local_90[0];
  }
  if (uVar17 < 0x10) {
    local_f0 = 0xf;
    local_108 = *ppppppplVar10;
    ppppplStack_100 = (longlong *****)ppppppplVar10[1];
    local_f8 = uVar17;
  }
  else {
    uVar15 = uVar17 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    local_108 = (undefined8 ******)FUN_1e5dcc108e0(uVar15 + 1);
    local_f8 = uVar17;
    local_f0 = uVar15;
    FUN_1e5dd16b4d0(local_108,ppppppplVar10,uVar17 + 1);
  }
  uVar15 = local_f0;
  uVar17 = local_f8;
  pppppppuVar12 = (undefined8 *******)local_108;
  uVar20 = 7;
  if (local_f8 < 7) {
    uVar20 = local_f8;
  }
  pppppppuVar11 = &local_108;
  if (0xf < local_f0) {
    pppppppuVar11 = (undefined8 *******)local_108;
  }
  uVar19 = uVar20;
  if (7 < uVar20) {
    uVar19 = 7;
  }
  iVar5 = memcmp(pppppppuVar11,"addons/",uVar19);
  uVar19 = uVar17;
  if ((iVar5 == 0) && (uVar20 == 7)) {
    pppppppuVar11 = &local_108;
    if (0xf < uVar15) {
      pppppppuVar11 = pppppppuVar12;
    }
    if (((7 < uVar17) &&
        (lVar7 = thunk_FUN_1e5dd09e670
                           ((longlong)pppppppuVar11 + 7,(longlong)pppppppuVar11 + uVar17,0x2f),
        pppppppuVar12 = (undefined8 *******)local_108, uVar15 = local_f0, uVar19 = local_f8,
        lVar7 != (longlong)pppppppuVar11 + uVar17)) && (lVar7 - (longlong)pppppppuVar11 != -1)) {
      uVar17 = (lVar7 - (longlong)pppppppuVar11) + 1;
      local_c8 = (undefined8 *******)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      if (local_f8 < uVar17) goto LAB_1e5dcd2a045;
      lVar7 = -1;
      if (local_f8 - uVar17 != -1) {
        lVar7 = local_f8 - uVar17;
      }
      pppppppuVar12 = &local_108;
      if (0xf < local_f0) {
        pppppppuVar12 = (undefined8 *******)local_108;
      }
      FUN_1e5dcc0ca90(&local_c8,(longlong)pppppppuVar12 + uVar17,lVar7);
      FUN_1e5dcc1eb30(&local_108,&local_c8);
      FUN_1e5dcc10ce0(&local_c8);
      pppppppuVar12 = (undefined8 *******)local_108;
      uVar15 = local_f0;
      uVar19 = local_f8;
    }
  }
  uVar17 = 10;
  if (uVar19 < 10) {
    uVar17 = uVar19;
  }
  pppppppuVar11 = &local_108;
  if (0xf < uVar15) {
    pppppppuVar11 = pppppppuVar12;
  }
  uVar20 = uVar17;
  if (10 < uVar17) {
    uVar20 = 10;
  }
  iVar5 = memcmp(pppppppuVar11,"gamemodes/",uVar20);
  uVar20 = uVar19;
  if ((iVar5 == 0) && (uVar17 == 10)) {
    pppppppuVar11 = &local_108;
    if (0xf < uVar15) {
      pppppppuVar11 = pppppppuVar12;
    }
    if (((10 < uVar19) &&
        (lVar7 = (longlong)pppppppuVar11 + uVar19,
        lVar14 = thunk_FUN_1e5dd09e670((longlong)pppppppuVar11 + 10,lVar7), uVar15 = local_f0,
        uVar19 = local_f8, pppppppuVar12 = (undefined8 *******)local_108, lVar14 != lVar7)) &&
       (lVar14 = lVar14 - (longlong)pppppppuVar11, lVar14 != -1)) {
      uVar17 = lVar14 + 1;
      if (local_f8 < uVar17) {
LAB_1e5dcd2a045:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc20e30();
      }
      uVar20 = 9;
      if (local_f8 - uVar17 < 9) {
        uVar20 = local_f8 - uVar17;
      }
      pppppppuVar11 = &local_108;
      if (0xf < local_f0) {
        pppppppuVar11 = (undefined8 *******)local_108;
      }
      uVar18 = uVar20;
      if (9 < uVar20) {
        uVar18 = 9;
      }
      iVar5 = memcmp((void *)(uVar17 + (longlong)pppppppuVar11),"entities/",uVar18);
      if ((iVar5 == 0) && (uVar20 == 9)) {
        uVar17 = lVar14 + 1;
        local_c8 = (undefined8 *******)0x0;
        uStack_c0 = 0;
        local_b8 = 0;
        uStack_b0 = 0;
        if (uVar17 <= uVar19) {
          lVar7 = -1;
          if (uVar19 - uVar17 != -1) {
            lVar7 = uVar19 - uVar17;
          }
          pppppppuVar11 = &local_108;
          if (0xf < uVar15) {
            pppppppuVar11 = pppppppuVar12;
          }
          FUN_1e5dcc0ca90(&local_c8,(longlong)pppppppuVar11 + uVar17,lVar7);
          FUN_1e5dcc1eb30(&local_108,&local_c8);
          pppppppuVar12 = (undefined8 *******)local_108;
          uVar15 = local_f0;
          uVar20 = local_f8;
          if (0xf < uStack_b0) {
            FUN_1e5dcc11830(&local_c8,local_c8);
            pppppppuVar12 = (undefined8 *******)local_108;
            uVar15 = local_f0;
            uVar20 = local_f8;
          }
          goto LAB_1e5dcd29a39;
        }
        goto LAB_1e5dcd2a045;
      }
    }
    uVar20 = uVar19;
    if (9 < uVar19) {
      pppppppuVar11 = &local_108;
      if (0xf < uVar15) {
        pppppppuVar11 = pppppppuVar12;
      }
      iVar5 = memcmp(pppppppuVar11,"gamemodes/",10);
      if (iVar5 == 0) {
        pppppppuVar11 = &local_108;
        if (0xf < uVar15) {
          pppppppuVar11 = pppppppuVar12;
        }
        FUN_1e5dd16b4d0(pppppppuVar11,(longlong)pppppppuVar11 + 10);
        pppppppuVar12 = (undefined8 *******)local_108;
        uVar15 = local_f0;
        uVar20 = uVar19 - 10;
        local_f8 = uVar19 - 10;
      }
    }
  }
LAB_1e5dcd29a39:
  if (3 < uVar20) {
    pppppppuVar11 = &local_108;
    if (0xf < uVar15) {
      pppppppuVar11 = pppppppuVar12;
    }
    iVar5 = memcmp(pppppppuVar11,&DAT_1e5dd269ba8,4);
    if (iVar5 == 0) {
      pppppppuVar11 = &local_108;
      if (0xf < uVar15) {
        pppppppuVar11 = pppppppuVar12;
      }
      uVar20 = uVar20 - 4;
      FUN_1e5dd16b4d0(pppppppuVar11,(longlong)pppppppuVar11 + 4);
      pppppppuVar12 = (undefined8 *******)local_108;
      uVar15 = local_f0;
      local_f8 = uVar20;
    }
  }
  if ((uVar20 != 0) &&
     (puVar9 = (undefined8 *)FUN_1e5dcc2e3f0(local_a8,puStack_a0), puVar9 == puStack_a0)) {
    FUN_1e5dcc2a090(&local_a8,&local_108);
    pppppppuVar12 = (undefined8 *******)local_108;
    uVar15 = local_f0;
  }
  local_68 = local_a8;
  local_70 = puStack_a0;
  puVar9 = puStack_a0;
  if (local_a8 != puStack_a0) {
    do {
      uVar17 = local_68[2];
      if (uVar17 != 0) {
        lVar7 = param_3[2];
        if (0x7fffffffffffffffU - lVar7 < uVar17) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        puVar9 = param_3;
        if (0xf < (ulonglong)param_3[3]) {
          puVar9 = (undefined8 *)*param_3;
        }
        puVar21 = local_68;
        if (0xf < (ulonglong)local_68[3]) {
          puVar21 = (undefined8 *)*local_68;
        }
        local_c8 = (undefined8 *******)0x0;
        uStack_c0 = 0;
        uVar17 = uVar17 + lVar7;
        uVar15 = 0xf;
        pppppppuVar12 = &local_c8;
        if (0xf < uVar17) {
          uVar15 = uVar17 | 0xf;
          if (uVar15 < 0x8000000000000000) {
            if (uVar15 < 0x16) {
              uVar15 = 0x16;
            }
          }
          else {
            uVar15 = 0x7fffffffffffffff;
          }
          pppppppuVar12 = (undefined8 *******)FUN_1e5dcc108e0(uVar15 + 1);
          local_c8 = pppppppuVar12;
        }
        local_b8 = uVar17;
        uStack_b0 = uVar15;
        FUN_1e5dd16b4d0(pppppppuVar12,puVar9,lVar7);
        FUN_1e5dd16b4d0((longlong)pppppppuVar12 + lVar7,puVar21);
        *(undefined1 *)((longlong)pppppppuVar12 + uVar17) = 0;
        FUN_1e5dcd270f0(local_58,&local_c8);
        if (0xf < uStack_b0) {
          if ((0xfff < uStack_b0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        uVar15 = local_40;
        uVar17 = local_48;
        ppppppuVar4 = local_58[0];
        pppppppuVar12 = local_58;
        if (0xf < local_40) {
          pppppppuVar12 = (undefined8 *******)local_58[0];
        }
        uVar19 = 0xcbf29ce484222325;
        uVar18 = 0;
        uVar20 = uVar18;
        if (local_48 != 0) {
          do {
            uVar19 = (uVar19 ^ *(byte *)((longlong)pppppppuVar12 + uVar20)) * 0x100000001b3;
            uVar20 = uVar20 + 1;
          } while (uVar20 < local_48);
        }
        uVar19 = *(ulonglong *)(param_2 + 0x30) & uVar19;
        uVar20 = *(ulonglong *)(*(longlong *)(param_2 + 0x18) + 8 + uVar19 * 0x10);
        uVar16 = uVar18;
        if (uVar20 != *(ulonglong *)(param_2 + 8)) {
          uVar19 = *(ulonglong *)(*(longlong *)(param_2 + 0x18) + uVar19 * 0x10);
          while( true ) {
            puVar9 = (undefined8 *)(uVar20 + 0x10);
            if (0xf < *(ulonglong *)(uVar20 + 0x28)) {
              puVar9 = (undefined8 *)*puVar9;
            }
            pppppppuVar12 = local_58;
            if (0xf < uVar15) {
              pppppppuVar12 = (undefined8 *******)ppppppuVar4;
            }
            if (((uVar17 == *(ulonglong *)(uVar20 + 0x20)) &&
                ((uVar16 = uVar20, uVar17 == 0 ||
                 (iVar5 = memcmp(pppppppuVar12,puVar9,uVar17), iVar5 == 0)))) ||
               (uVar16 = uVar18, uVar20 == uVar19)) break;
            uVar20 = *(ulonglong *)(uVar20 + 8);
          }
        }
        if ((uVar16 != 0) && (uVar16 != *(ulonglong *)(param_2 + 8))) {
          *param_1 = 0;
          param_1[1] = 0;
          param_1[2] = 0;
          param_1[3] = 0;
          pppppppuVar12 = local_58;
          if (0xf < uVar15) {
            pppppppuVar12 = (undefined8 *******)ppppppuVar4;
          }
          if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar17 < 0x10) {
            param_1[2] = uVar17;
            param_1[3] = 0xf;
            uVar1 = *(undefined4 *)((longlong)pppppppuVar12 + 4);
            uVar2 = *(undefined4 *)(pppppppuVar12 + 1);
            uVar3 = *(undefined4 *)((longlong)pppppppuVar12 + 0xc);
            *(undefined4 *)param_1 = *(undefined4 *)pppppppuVar12;
            *(undefined4 *)((longlong)param_1 + 4) = uVar1;
            *(undefined4 *)(param_1 + 1) = uVar2;
            *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
          }
          else {
            uVar19 = uVar17 | 0xf;
            uVar20 = 0x7fffffffffffffff;
            if ((uVar19 < 0x8000000000000000) && (uVar20 = uVar19, uVar19 < 0x16)) {
              uVar20 = 0x16;
            }
            uVar13 = FUN_1e5dcc108e0(uVar20 + 1);
            *param_1 = uVar13;
            param_1[2] = uVar17;
            param_1[3] = uVar20;
            FUN_1e5dd16b4d0(uVar13,pppppppuVar12);
          }
          if (0xf < uVar15) {
            pppppppuVar12 = (undefined8 *******)ppppppuVar4;
            if ((0xfff < uVar15 + 1) &&
               (pppppppuVar12 = (undefined8 *******)ppppppuVar4[-1],
               0x1f < (ulonglong)((longlong)ppppppuVar4 + (-8 - (longlong)pppppppuVar12))))
            goto LAB_1e5dcd2a07f;
            thunk_FUN_1e5dcd2e250(pppppppuVar12);
          }
          if (0xf < local_f0) {
            if ((0xfff < local_f0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1]))))
            goto LAB_1e5dcd2a04b;
            thunk_FUN_1e5dcd2e250();
          }
          local_f8 = 0;
          local_f0 = 0xf;
          local_108 = (undefined8 ******)((ulonglong)local_108 & 0xffffffffffffff00);
          if (0xf < local_d0) {
            if ((0xfff < local_d0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1]))))
            goto LAB_1e5dcd2a09a;
            thunk_FUN_1e5dcd2e250();
          }
          local_d8 = 0;
          local_d0 = 0xf;
          local_e8 = (undefined8 ******)((ulonglong)local_e8 & 0xffffffffffffff00);
          if (0xf < local_78) {
            if ((0xfff < local_78 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1]))))
            goto LAB_1e5dcd2a024;
            thunk_FUN_1e5dcd2e250();
          }
          FUN_1e5dcc2a450(&local_a8);
          return param_1;
        }
        puVar9 = local_70;
        if (0xf < uVar15) {
          pppppppuVar12 = (undefined8 *******)ppppppuVar4;
          if ((0xfff < uVar15 + 1) &&
             (pppppppuVar12 = (undefined8 *******)ppppppuVar4[-1],
             0x1f < (ulonglong)((longlong)ppppppuVar4 + (-8 - (longlong)pppppppuVar12)))) {
LAB_1e5dcd2a07f:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(pppppppuVar12);
          puVar9 = local_70;
        }
      }
      local_68 = local_68 + 4;
      pppppppuVar12 = (undefined8 *******)local_108;
      uVar15 = local_f0;
    } while (local_68 != puVar9);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  if (0xf < uVar15) {
    pppppppuVar11 = pppppppuVar12;
    if ((0xfff < uVar15 + 1) &&
       (pppppppuVar11 = (undefined8 *******)pppppppuVar12[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar11)))) {
LAB_1e5dcd2a04b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(pppppppuVar11);
  }
  local_f8 = 0;
  local_f0 = 0xf;
  local_108 = (undefined8 ******)((ulonglong)local_108 & 0xffffffffffffff00);
  if (0xf < local_d0) {
    if ((0xfff < local_d0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
LAB_1e5dcd2a09a:
      local_f0 = 0xf;
      local_f8 = 0;
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8 = 0;
  local_d0 = 0xf;
  local_e8 = (undefined8 ******)((ulonglong)local_e8 & 0xffffffffffffff00);
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1])))) {
LAB_1e5dcd2a024:
      local_d0 = 0xf;
      local_d8 = 0;
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc2a450(&local_a8);
  return param_1;
}

