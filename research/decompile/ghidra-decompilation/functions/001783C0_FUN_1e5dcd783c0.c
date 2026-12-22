/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd783c0
 * RVA: 0x1783C0
 * Ghidra symbol: FUN_1e5dcd783c0
 * Signature: undefined FUN_1e5dcd783c0(void)
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dcd783c0(undefined8 param_1)

{
  longlong lVar1;
  undefined8 ****ppppuVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined8 *****pppppuVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 *****pppppuVar11;
  undefined8 *puVar12;
  undefined8 *****pppppuVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong *plVar17;
  longlong lVar18;
  ulonglong uVar19;
  undefined8 *_Buf1;
  char *******pppppppcVar20;
  undefined8 *******pppppppuVar21;
  char *******pppppppcVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  longlong unaff_GS_OFFSET;
  undefined8 extraout_XMM0_Qa;
  undefined8 in_stack_fffffffffffffed8;
  undefined8 ******local_118;
  undefined8 uStack_110;
  ulonglong local_108;
  ulonglong local_100;
  undefined8 *****local_f8;
  undefined8 *puStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined8 *******local_b8 [2];
  ulonglong local_a8;
  ulonglong local_a0;
  char *******local_98;
  undefined8 uStack_90;
  undefined1 local_88 [16];
  longlong local_78;
  longlong local_70;
  
  if (DAT_1e5dd3ea0be == '\0') {
    uVar10 = (*DAT_1e5dd3ea710)();
    return uVar10;
  }
  FUN_1e5dcc52a80(local_b8,param_1);
  FUN_1e5dcd8a420("net.SendToServer()");
  if (DAT_1e5dd76b570 != (undefined8 *)0x0) {
    if ((undefined8 ********)(DAT_1e5dd76b570 + 8) != local_b8) {
      pppppppuVar21 = local_b8;
      if (0xf < local_a0) {
        pppppppuVar21 = local_b8[0];
      }
      FUN_1e5dcc2a700(DAT_1e5dd76b570 + 8,pppppppuVar21,local_a8);
    }
    puVar15 = DAT_1e5dd76b570;
    pppppuVar5 = DAT_1e5dd769930;
    pppppuVar11 = (undefined8 *****)DAT_1e5dd769930[1];
    uVar10 = 0;
    uStack_110 = (undefined8 ******)((ulonglong)uStack_110 & 0xffffffff00000000);
    cVar6 = *(char *)((longlong)pppppuVar11 + 0x19);
    local_118 = (undefined8 ******)pppppuVar11;
    pppppuVar13 = DAT_1e5dd769930;
    while (cVar6 == '\0') {
      local_118 = (undefined8 ******)pppppuVar11;
      cVar6 = FUN_1e5dcc2e140(pppppuVar11 + 4,puVar15);
      if (cVar6 < '\0') {
        uStack_110 = (undefined8 ******)((ulonglong)uStack_110._4_4_ << 0x20);
        pppppuVar11 = pppppuVar11 + 2;
      }
      else {
        uStack_110 = (undefined8 ******)CONCAT44(uStack_110._4_4_,1);
        pppppuVar13 = pppppuVar11;
      }
      pppppuVar11 = (undefined8 *****)*pppppuVar11;
      cVar6 = *(char *)((longlong)pppppuVar11 + 0x19);
    }
    if ((*(char *)((longlong)pppppuVar13 + 0x19) != '\0') ||
       (cVar6 = FUN_1e5dcc2e140(puVar15,pppppuVar13 + 4), cVar6 < '\0')) {
      if (DAT_1e5dd769938 == 0x2e8ba2e8ba2e8ba) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc2d740();
      }
      local_f8 = &DAT_1e5dd769930;
      puStack_f0 = (undefined8 *)0x0;
      puVar12 = (undefined8 *)FUN_1e5dd09bee4(0x58);
      puStack_f0 = puVar12;
      FUN_1e5dcc0f400(puVar12 + 4,puVar15);
      puVar12[8] = 0;
      puVar12[9] = 0;
      puVar12[10] = 0;
      *puVar12 = pppppuVar5;
      puVar12[1] = pppppuVar5;
      puVar12[2] = pppppuVar5;
      *(undefined2 *)(puVar12 + 3) = 0;
      local_f8 = local_118;
      puStack_f0 = uStack_110;
      pppppuVar13 = (undefined8 *****)FUN_1e5dcc2e560(&DAT_1e5dd769930,&local_f8,puVar12);
      puVar15 = DAT_1e5dd76b570;
    }
    ppppuVar2 = pppppuVar13[8];
    ppppuVar3 = pppppuVar13[9];
    if ((ppppuVar2 != ppppuVar3) &&
       (cVar6 = FUN_1e5dcd8a500(ppppuVar3 + -8,puVar15 + 4), cVar6 != '\0')) {
      uVar14 = FUN_1e5dcc28fc0(&local_118,
                               ((longlong)ppppuVar3 - (longlong)ppppuVar2 >> 5) *
                               -0x5555555555555555 + 1);
      puVar15 = (undefined8 *)FUN_1e5dcc20e50(uVar14,0," (variation ");
      local_d8 = (char *)*puVar15;
      uStack_d0 = puVar15[1];
      local_c8 = puVar15[2];
      uStack_c0 = puVar15[3];
      puVar15[3] = 0xf;
      *(undefined1 *)puVar15 = 0;
      puVar15[2] = 0;
      puVar15 = (undefined8 *)FUN_1e5dcc2a7f0(&local_d8,&DAT_1e5dd25fc48,1);
      local_98 = (char *******)*puVar15;
      uStack_90 = puVar15[1];
      local_88 = *(undefined1 (*) [16])(puVar15 + 2);
      *(undefined1 *)puVar15 = 0;
      puVar15[2] = 0;
      puVar15[3] = 0xf;
      pppppppcVar22 = (char *******)&local_98;
      if (0xf < local_88._8_8_) {
        pppppppcVar22 = local_98;
      }
      FUN_1e5dcc2a7f0(DAT_1e5dd76b570,pppppppcVar22,local_88._0_8_);
      FUN_1e5dcc10ce0(&local_98);
      FUN_1e5dcc10ce0(&local_d8);
      FUN_1e5dcc10ce0(&local_118);
      puVar15 = DAT_1e5dd76b570;
    }
    ppppuVar2 = pppppuVar13[9];
    if ((ulonglong)(((longlong)ppppuVar2 - (longlong)pppppuVar13[8] >> 5) * -0x5555555555555555) <
        0x14) {
      if (ppppuVar2 == pppppuVar13[10]) {
        FUN_1e5dcd8b800(pppppuVar13 + 8,ppppuVar2,puVar15);
        puVar15 = DAT_1e5dd76b570;
      }
      else {
        FUN_1e5dcc0f400(ppppuVar2,puVar15);
        FUN_1e5dcc793d0(ppppuVar2 + 4,puVar15 + 4);
        *(undefined1 *)(ppppuVar2 + 7) = *(undefined1 *)(puVar15 + 7);
        *(undefined1 *)((longlong)ppppuVar2 + 0x39) = *(undefined1 *)((longlong)puVar15 + 0x39);
        FUN_1e5dcc0f400(ppppuVar2 + 8,puVar15 + 8);
        pppppuVar13[9] = pppppuVar13[9] + 0xc;
        puVar15 = DAT_1e5dd76b570;
      }
    }
    lVar1 = DAT_1e5dd769988;
    uVar4 = DAT_1e5dd2fa768;
    uVar24 = DAT_1e5dd2fa760;
    puVar12 = DAT_1e5dd2fa750;
    puVar23 = &DAT_1e5dd2fa750;
    if (0xf < DAT_1e5dd2fa768) {
      puVar23 = DAT_1e5dd2fa750;
    }
    uVar19 = 0xcbf29ce484222325;
    if (DAT_1e5dd2fa760 != 0) {
      do {
        uVar19 = (uVar19 ^ *(byte *)(uVar10 + (longlong)puVar23)) * 0x100000001b3;
        uVar10 = uVar10 + 1;
      } while (uVar10 < DAT_1e5dd2fa760);
    }
    lVar18 = *(longlong *)(DAT_1e5dd769998 + 8 + (uVar19 & _DAT_1e5dd7699b0) * 0x10);
    if (lVar18 != DAT_1e5dd769988) {
      lVar16 = *(longlong *)(DAT_1e5dd769998 + (uVar19 & _DAT_1e5dd7699b0) * 0x10);
      while( true ) {
        puVar23 = (undefined8 *)(lVar18 + 0x10);
        if (0xf < *(ulonglong *)(lVar18 + 0x28)) {
          puVar23 = (undefined8 *)*puVar23;
        }
        _Buf1 = &DAT_1e5dd2fa750;
        if (0xf < uVar4) {
          _Buf1 = puVar12;
        }
        if ((uVar24 == *(ulonglong *)(lVar18 + 0x20)) &&
           ((uVar24 == 0 || (iVar7 = memcmp(_Buf1,puVar23,uVar24), iVar7 == 0))))
        goto LAB_1e5dcd787ba;
        if (lVar18 == lVar16) break;
        lVar18 = *(longlong *)(lVar18 + 8);
      }
    }
    lVar18 = 0;
LAB_1e5dcd787ba:
    lVar16 = lVar1;
    if (lVar18 != 0) {
      lVar16 = lVar18;
    }
    if (lVar16 != lVar1) {
      FUN_1e5dcd6a680("outgoing",&DAT_1e5dd2fa750);
      puVar15 = DAT_1e5dd76b570;
    }
    if ((puVar15 != (undefined8 *)0x0) && (*(char *)((longlong)puVar15 + 0x39) != '\0')) {
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_c8 = 0x13;
      uStack_c0 = 0x1f;
      builtin_strncpy(local_d8,"netlogger_block_log",0x14);
      plVar17 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_f8);
      cVar6 = *(char *)(*plVar17 + 0x30);
      uVar14 = extraout_XMM0_Qa;
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar14 = thunk_FUN_1e5dcd2e250();
      }
      puVar15 = DAT_1e5dd76b570;
      if (cVar6 != '\0') {
        puVar12 = DAT_1e5dd76b570;
        if (0xf < (ulonglong)DAT_1e5dd76b570[3]) {
          puVar12 = (undefined8 *)*DAT_1e5dd76b570;
        }
        if (((ulonglong)DAT_1e5dd76b570[2] < 0xc) ||
           (lVar1 = DAT_1e5dd76b570[2] + (longlong)puVar12,
           lVar18 = thunk_FUN_1e5dd09f340(puVar12,lVar1," (variation ",0xc), lVar18 == lVar1)) {
          lVar18 = -1;
        }
        else {
          lVar18 = lVar18 - (longlong)puVar12;
        }
        uVar14 = FUN_1e5dcc36ae0(puVar15,&local_f8,0,lVar18);
        puVar15 = (undefined8 *)FUN_1e5dcc20e50(uVar14,0);
        pppppppcVar22 = (char *******)*puVar15;
        uStack_90 = puVar15[1];
        uVar10 = puVar15[3];
        local_88 = *(undefined1 (*) [16])(puVar15 + 2);
        *(undefined1 *)puVar15 = 0;
        puVar15[2] = 0;
        puVar15[3] = 0xf;
        local_98 = pppppppcVar22;
        FUN_1e5dcc10ce0(&local_f8);
        pppppppcVar20 = (char *******)&local_98;
        if (0xf < uVar10) {
          pppppppcVar20 = pppppppcVar22;
        }
        FUN_1e5dce7cd20(pppppppcVar20,0);
        uVar14 = FUN_1e5dcc10ce0(&local_98);
      }
      uVar10 = 0;
      FUN_1e5dcd8b0d0(uVar14,0);
      if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                   + 0x10) < DAT_1e5dd76e740) &&
         (FUN_1e5dd09be68(&DAT_1e5dd76e740), DAT_1e5dd76e740 == -1)) {
        uStack_110 = (undefined8 ******)0x0;
        local_108 = 5;
        local_100 = 0xf;
        local_118 = (undefined8 ******)0x74726f6241;
        puStack_f0 = (undefined8 *)0x0;
        local_e8 = 3;
        local_e0 = 0xf;
        local_f8 = (undefined8 *****)0x74656e;
        DAT_1e5dd76e738 = (code *)FUN_1e5dcc93c00(&local_f8,&local_118);
        _Init_thread_footer(&DAT_1e5dd76e740);
        (*DAT_1e5dd76e738)(param_1);
      }
      else {
        (*DAT_1e5dd76e738)(param_1);
      }
      goto LAB_1e5dcd78e8f;
    }
    FUN_1e5dcd8b0d0();
  }
  FUN_1e5dcc57020(&local_78);
  lVar1 = local_70;
  lVar18 = local_78;
  if (local_78 != local_70) {
    do {
      uVar14 = *(undefined8 *)(lVar18 + 0x20);
      local_f8 = (undefined8 *****)0x0;
      puStack_f0 = (undefined8 *)0x0;
      local_e8 = 0;
      local_e0 = 0;
      local_f8 = (undefined8 *****)FUN_1e5dcc108e0(0x20);
      local_e8 = 0x10;
      local_e0 = 0x1f;
      *local_f8 = (undefined8 ****)0x646e65532e74656e;
      local_f8[1] = (undefined8 ****)0x7265767265536f54;
      *(char *)(local_f8 + 2) = '\0';
      cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769608,uVar14);
      uVar10 = local_a8;
      if (cVar6 != '\0') {
        local_118 = (undefined8 ******)0x0;
        uStack_110 = (undefined8 ******)0x0;
        local_108 = 0;
        local_100 = 0;
        pppppppuVar21 = local_b8;
        if (0xf < local_a0) {
          pppppppuVar21 = local_b8[0];
        }
        if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_a8 < 0x10) {
          local_108 = local_a8;
          local_100 = 0xf;
          local_118 = *pppppppuVar21;
          uStack_110 = pppppppuVar21[1];
        }
        else {
          uVar24 = local_a8 | 0xf;
          if (uVar24 < 0x8000000000000000) {
            if (uVar24 < 0x16) {
              uVar24 = 0x16;
            }
          }
          else {
            uVar24 = 0x7fffffffffffffff;
          }
          local_118 = (undefined8 ******)FUN_1e5dcc108e0(uVar24 + 1);
          local_108 = uVar10;
          local_100 = uVar24;
          FUN_1e5dd16b4d0(local_118,pppppppuVar21,uVar10 + 1);
        }
        FUN_1e5dcc55850(uVar14,&local_118);
        uVar10 = DAT_1e5dd2fa760;
        local_118 = (undefined8 ******)0x0;
        uStack_110 = (undefined8 ******)0x0;
        local_108 = 0;
        local_100 = 0;
        puVar15 = &DAT_1e5dd2fa750;
        if (0xf < DAT_1e5dd2fa768) {
          puVar15 = DAT_1e5dd2fa750;
        }
        if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (DAT_1e5dd2fa760 < 0x10) {
          local_108 = DAT_1e5dd2fa760;
          local_100 = 0xf;
          local_118 = (undefined8 ******)*puVar15;
          uStack_110 = (undefined8 ******)puVar15[1];
        }
        else {
          uVar24 = DAT_1e5dd2fa760 | 0xf;
          if (uVar24 < 0x8000000000000000) {
            if (uVar24 < 0x16) {
              uVar24 = 0x16;
            }
          }
          else {
            uVar24 = 0x7fffffffffffffff;
          }
          local_118 = (undefined8 ******)FUN_1e5dcc108e0(uVar24 + 1);
          local_108 = uVar10;
          local_100 = uVar24;
          FUN_1e5dd16b4d0(local_118,puVar15,uVar10 + 1);
        }
        FUN_1e5dcc55850(uVar14,&local_118);
        local_98 = (char *******)0x0;
        uStack_90 = 0;
        local_88 = ZEXT816(0);
        local_98 = (char *******)FUN_1e5dcc108e0(0x20);
        local_88._8_8_ = 0x1f;
        local_88._0_8_ = 0x10;
        *local_98 = (char ******)0x646e65532e74656e;
        local_98[1] = (char ******)0x7265767265536f54;
        *(char *)(local_98 + 2) = '\0';
        FUN_1e5dcd4ce20(DAT_1e5dd769608,uVar14);
      }
      lVar18 = lVar18 + 0x28;
      lVar16 = local_78;
    } while (lVar18 != lVar1);
    for (; lVar16 != local_70; lVar16 = lVar16 + 0x28) {
      uVar14 = *(undefined8 *)(lVar16 + 0x20);
      local_118 = (undefined8 ******)0x0;
      uStack_110 = (undefined8 ******)0x0;
      local_108 = 0;
      local_100 = 0;
      local_118 = (undefined8 ******)FUN_1e5dcc108e0(0x20);
      local_108 = 0x10;
      local_100 = 0x1f;
      *local_118 = (undefined8 *****)0x646e65532e74656e;
      local_118[1] = (undefined8 *****)0x7265767265536f54;
      *(char *)(local_118 + 2) = '\0';
      cVar6 = FUN_1e5dcd4cb00(DAT_1e5dd769600,uVar14);
      uVar10 = local_a8;
      uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
      if (cVar6 != '\0') {
        local_118 = (undefined8 ******)0x0;
        uStack_110 = (undefined8 ******)0x0;
        local_108 = 0;
        local_100 = 0;
        pppppppuVar21 = local_b8;
        if (0xf < local_a0) {
          pppppppuVar21 = local_b8[0];
        }
        if (0x7fffffffffffffff < local_a8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_a8 < 0x10) {
          local_108 = local_a8;
          local_100 = 0xf;
          local_118 = *pppppppuVar21;
          uStack_110 = pppppppuVar21[1];
        }
        else {
          uVar24 = local_a8 | 0xf;
          if (uVar24 < 0x8000000000000000) {
            if (uVar24 < 0x16) {
              uVar24 = 0x16;
            }
          }
          else {
            uVar24 = 0x7fffffffffffffff;
          }
          local_118 = (undefined8 ******)FUN_1e5dcc108e0(uVar24 + 1);
          local_108 = uVar10;
          local_100 = uVar24;
          FUN_1e5dd16b4d0(local_118,pppppppuVar21,uVar10 + 1);
        }
        FUN_1e5dcc55850(uVar14,&local_118);
        uVar10 = DAT_1e5dd2fa760;
        local_118 = (undefined8 ******)0x0;
        uStack_110 = (undefined8 ******)0x0;
        local_108 = 0;
        local_100 = 0;
        puVar15 = &DAT_1e5dd2fa750;
        if (0xf < DAT_1e5dd2fa768) {
          puVar15 = DAT_1e5dd2fa750;
        }
        if (0x7fffffffffffffff < DAT_1e5dd2fa760) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (DAT_1e5dd2fa760 < 0x10) {
          local_108 = DAT_1e5dd2fa760;
          local_100 = 0xf;
          local_118 = (undefined8 ******)*puVar15;
          uStack_110 = (undefined8 ******)puVar15[1];
        }
        else {
          uVar24 = DAT_1e5dd2fa760 | 0xf;
          if (uVar24 < 0x8000000000000000) {
            if (uVar24 < 0x16) {
              uVar24 = 0x16;
            }
          }
          else {
            uVar24 = 0x7fffffffffffffff;
          }
          local_118 = (undefined8 ******)FUN_1e5dcc108e0(uVar24 + 1);
          local_108 = uVar10;
          local_100 = uVar24;
          FUN_1e5dd16b4d0(local_118,puVar15,uVar10 + 1);
        }
        FUN_1e5dcc55850(uVar14,&local_118);
        local_d8 = (char *)0x0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        local_d8 = (char *)FUN_1e5dcc108e0(0x20);
        local_c8 = 0x10;
        uStack_c0 = 0x1f;
        builtin_strncpy(local_d8,"net.SendToServer",0x11);
        in_stack_fffffffffffffed8 = CONCAT44(uVar8,1);
        uVar8 = FUN_1e5dcd4d410(DAT_1e5dd769600,uVar14,&local_d8,2,in_stack_fffffffffffffed8);
        cVar6 = FUN_1e5dcc55c00(uVar14,0xffffffff);
        if ((cVar6 != '\0') && (iVar7 = (*DAT_1e5dd3ea160)(uVar14,0xffffffff), iVar7 == 1)) {
          FUN_1e5dcc55e80(uVar14,uVar8);
          iVar7 = (*DAT_1e5dd3ea688)(param_1);
          if (0 < iVar7) {
            FUN_1e5dcc55e80(param_1,iVar7);
          }
          uVar10 = 0;
          goto LAB_1e5dcd78e85;
        }
        FUN_1e5dcc55e80(uVar14,uVar8);
      }
    }
  }
  uVar9 = (*DAT_1e5dd3ea710)(param_1);
  uVar10 = (ulonglong)uVar9;
LAB_1e5dcd78e85:
  FUN_1e5dcc0eac0(&local_78);
LAB_1e5dcd78e8f:
  if (0xf < local_a0) {
    if ((0xfff < local_a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_b8[0] + (-8 - (longlong)local_b8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return uVar10;
}

