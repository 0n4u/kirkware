/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceddb80
 * RVA: 0x2DDB80
 * Ghidra symbol: FUN_1e5dceddb80
 * Signature: undefined FUN_1e5dceddb80(void)
 */

void FUN_1e5dceddb80(undefined8 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined *puVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  undefined8 *****pppppuVar12;
  HANDLE hObject;
  float *pfVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined *puVar16;
  char *pcVar17;
  ulonglong uVar18;
  char *****pppppcVar19;
  uint *puVar20;
  char *pcVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 *puVar24;
  char *****pppppcVar25;
  char *pcVar26;
  uint *puVar27;
  ulonglong uVar28;
  char *****pppppcVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  undefined8 local_res8;
  undefined *local_res10;
  code **local_res18;
  undefined4 uVar33;
  undefined8 in_stack_fffffffffffffdf0;
  undefined8 ****local_1f8;
  undefined8 uStack_1f0;
  ulonglong local_1e8;
  ulonglong uStack_1e0;
  char ****local_1d8;
  undefined8 uStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  longlong local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  uint *local_138;
  uint *puStack_130;
  undefined8 local_128;
  char local_120;
  undefined8 ****local_118;
  longlong lStack_110;
  undefined1 local_108 [16];
  code *local_f8 [2];
  undefined1 local_e8 [8];
  ulonglong local_e0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char local_94 [92];
  
  uStack_190 = 0;
  local_188 = 4;
  uStack_180 = 0xf;
  local_198 = 0x656e6f6e;
  lVar23 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar23 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar13 = (float *)(lVar23 + 0x254);
  }
  else {
    pfVar13 = (float *)(lVar23 + 0x224);
  }
  local_res8 = (undefined *)param_1;
  FUN_1e5dce93ed0("advanced",
                  CONCAT44(*pfVar13 - *(float *)(lVar23 + 0x104),
                           (*(float *)(lVar23 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = (undefined *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  bVar30 = false;
  if (DAT_1e5dd3ea0bf == '\0') {
    FUN_1e5dce089e0("start main verbose logging (left panel) to use this section.");
    FUN_1e5dce0ca10();
    bVar30 = DAT_1e5dd3ea0bf == '\0';
  }
  FUN_1e5dcdd3240(bVar30);
  uStack_170 = 0;
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = 0;
  cVar5 = '\0';
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0xf;
  local_158 = 0;
  local_138 = (uint *)0x0;
  puStack_130 = (uint *)0x0;
  local_128 = 0;
  local_120 = '\0';
  if (DAT_1e5dd2fad20 == 0) {
    pcVar26 = "select a source.";
LAB_1e5dcedeb0a:
    FUN_1e5dce08980(pcVar26);
  }
  else {
    local_res10 = &DAT_1e5dd2fa280;
    FUN_1e5dcc29070(&DAT_1e5dd2fa280);
    local_f8[0] = FUN_1e5dcd91380;
    FUN_1e5dcc0f400(local_e8,&DAT_1e5dd2fad10);
    FUN_1e5dcee3c90(&local_res8,DAT_1e5dd76b578,DAT_1e5dd76b580);
    bVar30 = local_res8 != DAT_1e5dd76b580;
    if (bVar30) {
      FUN_1e5dcedeec0(&local_158);
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa280);
    puVar4 = puStack_130;
    if (!bVar30) {
      pcVar26 = "nothing selected.";
      goto LAB_1e5dcedeb0a;
    }
    local_res10 = (undefined *)CONCAT71(local_res10._1_7_,1);
    if (local_138 != puStack_130) {
      puVar20 = local_138 + 9;
      do {
        if (0 < (int)puVar20[-1]) {
          uVar8 = FUN_1e5dcc17160(local_f8);
          puVar9 = (undefined8 *)FUN_1e5dcc20e50(uVar8,0,&DAT_1e5dd26e5cc);
          local_c8 = *puVar9;
          uStack_c0 = puVar9[1];
          local_b8 = puVar9[2];
          uStack_b0 = puVar9[3];
          puVar9[3] = 0xf;
          *(undefined1 *)puVar9 = 0;
          puVar9[2] = 0;
          plVar10 = (longlong *)FUN_1e5dcc2a7f0(&local_c8,&DAT_1e5dd261c38,1);
          local_118 = (undefined8 ****)*plVar10;
          lStack_110 = plVar10[1];
          local_108 = *(undefined1 (*) [16])(plVar10 + 2);
          *(undefined1 *)plVar10 = 0;
          plVar10[2] = 0;
          plVar10[3] = 0xf;
          pppppuVar12 = &local_118;
          if (0xf < local_108._8_8_) {
            pppppuVar12 = (undefined8 *****)local_118;
          }
          FUN_1e5dcc2a7f0(&local_178,pppppuVar12);
          if (0xf < (ulonglong)local_108._8_8_) {
            if ((0xfff < local_108._8_8_ + 1) &&
               (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          FUN_1e5dcc10ce0(&local_c8);
          if (0xf < local_e0) {
            if ((0xfff < local_e0 + 1) &&
               ((code *)0x1f < local_f8[0] + (-8 - *(longlong *)(local_f8[0] + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        uVar14 = *puVar20;
        if (1 < uVar14) {
          pcVar26 = local_94 + 1;
          do {
            pcVar26 = pcVar26 + -1;
            uVar28 = (ulonglong)uVar14 / 10;
            *pcVar26 = (char)uVar14 + (char)uVar28 * -10 + '0';
            uVar14 = (uint)uVar28;
          } while (uVar14 != 0);
          local_198 = 0;
          uStack_190 = 0;
          local_188 = 0;
          uStack_180 = 0;
          if (pcVar26 == local_94 + 1) {
            local_188 = 0;
            uStack_180 = 0xf;
            local_198 = uVar28 & 0xff;
          }
          else {
            FUN_1e5dcc0ca90(&local_198,pcVar26,local_94 + (1 - (longlong)pcVar26));
          }
          puVar11 = (ulonglong *)FUN_1e5dcc20e50(&local_198,0,&DAT_1e5dd25fb54);
          local_1f8 = (undefined8 ****)*puVar11;
          uStack_1f0 = puVar11[1];
          local_1e8 = puVar11[2];
          uStack_1e0 = puVar11[3];
          puVar11[3] = 0xf;
          *(undefined1 *)puVar11 = 0;
          puVar11[2] = 0;
          plVar10 = (longlong *)FUN_1e5dcc2a7f0(&local_1f8,&DAT_1e5dd261c38,1);
          local_118 = (undefined8 ****)*plVar10;
          lStack_110 = plVar10[1];
          local_108 = *(undefined1 (*) [16])(plVar10 + 2);
          *(undefined1 *)plVar10 = 0;
          plVar10[2] = 0;
          plVar10[3] = 0xf;
          pppppuVar12 = &local_118;
          if (0xf < local_108._8_8_) {
            pppppuVar12 = (undefined8 *****)local_118;
          }
          FUN_1e5dcc2a7f0(&local_178,pppppuVar12);
          if (0xf < (ulonglong)local_108._8_8_) {
            if ((0xfff < local_108._8_8_ + 1) &&
               (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < uStack_1e0) {
            if ((0xfff < uStack_1e0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_1e8 = 0;
          uStack_1e0 = 0xf;
          local_1f8 = (undefined8 ****)((ulonglong)local_1f8 & 0xffffffffffffff00);
          if (0xf < uStack_180) {
            if ((0xfff < uStack_180 + 1) && (0x1f < (local_198 - *(longlong *)(local_198 - 8)) - 8))
            {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        lVar23 = *(longlong *)(puVar20 + -5);
        if (lVar23 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        puVar27 = puVar20 + -9;
        if (0xf < *(ulonglong *)(puVar20 + -3)) {
          puVar27 = *(uint **)puVar27;
        }
        local_1f8 = (undefined8 *****)0x0;
        uStack_1f0 = 0;
        uVar28 = lVar23 + 1;
        uVar15 = 0xf;
        pppppuVar12 = &local_1f8;
        if (0xf < uVar28) {
          uVar15 = uVar28 | 0xf;
          if (uVar15 < 0x8000000000000000) {
            if (uVar15 < 0x16) {
              uVar15 = 0x16;
            }
          }
          else {
            uVar15 = 0x7fffffffffffffff;
          }
          pppppuVar12 = (undefined8 *****)FUN_1e5dcc108e0(uVar15 + 1);
          local_1f8 = pppppuVar12;
        }
        local_1e8 = uVar28;
        uStack_1e0 = uVar15;
        FUN_1e5dd16b4d0(pppppuVar12,puVar27,lVar23);
        *(undefined1 *)((longlong)pppppuVar12 + lVar23) = 10;
        *(undefined1 *)((longlong)pppppuVar12 + uVar28) = 0;
        pppppuVar12 = &local_1f8;
        if (0xf < uStack_1e0) {
          pppppuVar12 = (undefined8 *****)local_1f8;
        }
        FUN_1e5dcc2a7f0(&local_178,pppppuVar12);
        if (0xf < uStack_1e0) {
          if ((0xfff < uStack_1e0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        puVar27 = puVar20 + 1;
        puVar20 = puVar20 + 10;
      } while (puVar27 != puVar4);
    }
    uVar28 = 0;
    FUN_1e5dcdc7920(1,DAT_1e5dd3ea8c8 + 0x39d4);
    puVar9 = &DAT_1e5dd2fad10;
    if (0xf < DAT_1e5dd2fad28) {
      puVar9 = DAT_1e5dd2fad10;
    }
    FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar9);
    lVar23 = DAT_1e5dd3ea8c8;
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar6) {
      puVar9 = (undefined8 *)
               (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar6 * 0x14);
      uVar8 = puVar9[1];
      puVar24 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar6 * 0x14) *
                0x10);
      *puVar24 = *puVar9;
      puVar24[1] = uVar8;
      *(int *)(lVar23 + 0x4a70) = *(int *)(lVar23 + 0x4a70) + -1;
    }
    pcVar26 = "idle";
    if (local_120 != '\0') {
      pcVar26 = "capturing";
    }
    FUN_1e5dce08980("%zu lines  %s",
                    ((longlong)puStack_130 - (longlong)local_138 >> 3) * -0x3333333333333333,pcVar26
                   );
    lVar23 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if ((*(longlong *)(lVar23 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
      pfVar13 = (float *)(lVar23 + 0x250);
    }
    else {
      pfVar13 = (float *)(lVar23 + 0x220);
    }
    local_res8 = (undefined *)
                 (ulonglong)
                 (uint)(((*pfVar13 - *(float *)(lVar23 + 0x100)) -
                        *(float *)(DAT_1e5dd3ea8c8 + 0x393c)) * 0.5);
    pcVar26 = "start logging";
    if (local_120 != '\0') {
      pcVar26 = "stop logging";
    }
    cVar5 = FUN_1e5dce09160(pcVar26,&local_res8,0);
    if (cVar5 != '\0') {
      FUN_1e5dcd91160();
    }
    FUN_1e5dcdd6870();
    local_res8 = (undefined *)0xbf800000;
    cVar5 = FUN_1e5dce09160("clear logs",&local_res8,0);
    uVar14 = (uint)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20);
    if (cVar5 != '\0') {
      local_res8 = &DAT_1e5dd2fa280;
      iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa280);
      if (iVar6 != 0) goto LAB_1e5dcedee96;
      if (DAT_1e5dd2fa2cc == 0x7fffffff) goto LAB_1e5dcedeea1;
      local_f8[0] = FUN_1e5dcd91380;
      FUN_1e5dcc0f400(local_e8,&DAT_1e5dd2fad10);
      puVar3 = DAT_1e5dd76b580;
      local_res18 = local_f8;
      puVar16 = DAT_1e5dd76b578;
      while ((puVar16 != puVar3 && (cVar5 = (*local_f8[0])(local_e8,puVar16), cVar5 == '\0'))) {
        puVar16 = puVar16 + 0x40;
      }
      FUN_1e5dcc10ce0(local_e8);
      uVar14 = (uint)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20);
      if (puVar16 != DAT_1e5dd76b580) {
        lVar23 = *(longlong *)(puVar16 + 0x28);
        lVar22 = *(longlong *)(puVar16 + 0x20);
        if (lVar22 != lVar23) {
          do {
            FUN_1e5dcc10ce0(lVar22);
            uVar14 = (uint)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20);
            lVar22 = lVar22 + 0x28;
          } while (lVar22 != lVar23);
          *(undefined8 *)(puVar16 + 0x28) = *(undefined8 *)(puVar16 + 0x20);
        }
      }
      FUN_1e5dd0a02d0(&DAT_1e5dd2fa280);
    }
    local_res8 = (undefined *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
    FUN_1e5dcdc7ac0(0xb,&local_res8);
    FUN_1e5dcdc7a40(0xc,*(float *)(DAT_1e5dd3ea8c8 + 0x3934) * 0.9);
    local_res8 = (undefined *)0x0;
    puVar9 = &local_res8;
    FUN_1e5dce150e0("##verbose_adv_filter","search...",&DAT_1e5dd76f130,0x80,puVar9,
                    (ulonglong)uVar14 << 0x20,0,0);
    uVar33 = (undefined4)((ulonglong)puVar9 >> 0x20);
    FUN_1e5dcdc7b50(2);
    cVar5 = FUN_1e5dcdca450(0x8000);
    if (cVar5 != '\0') {
      FUN_1e5dcdd7d20("filter lines in this log.");
    }
    fVar31 = DAT_1e5dd2faa50 * 8.0;
    fVar32 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930) + *(float *)(DAT_1e5dd3ea8c8 + 0x3930) +
             *(float *)(DAT_1e5dd3ea8c8 + 0x3d80) + *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
    local_1f8 = *(undefined8 *****)(DAT_1e5dd3ea8c8 + 0x3a84);
    uStack_1f0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.2,
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
    uVar7 = FUN_1e5dcdc7170(&local_1f8);
    FUN_1e5dcdc77f0(5,uVar7);
    local_res8 = (undefined *)CONCAT44(DAT_1e5dd2faa50 * 7.0,DAT_1e5dd2faa50 * 8.0);
    FUN_1e5dcdc7ac0(2,&local_res8);
    lVar23 = DAT_1e5dd3ea8c8;
    local_res8 = (undefined *)
                 ((ulonglong)(uint)(fVar32 + fVar32 + fVar31) << 0x20 ^ 0x8000000000000000);
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    plVar10 = *(longlong **)(lVar23 + 0x4048);
    iVar6 = FUN_1e5dcdc6740("verbose_adv_scroll",0,
                            *(undefined4 *)(plVar10[0x1f] + -4 + (longlong)(int)plVar10[0x1e] * 4));
    if (*(int *)(*plVar10 + 0x4090) == iVar6) {
      FUN_1e5dcdde8a0(iVar6,0xb,"verbose_adv_scroll");
    }
    FUN_1e5dcdcd990("verbose_adv_scroll",iVar6,&local_res8,1,CONCAT44(uVar33,0x80));
    FUN_1e5dcdc7b50(1);
    if (local_138 == puStack_130) {
      FUN_1e5dce08980("no log lines yet.");
    }
    else {
      local_1b8 = (char *)0x0;
      uStack_1b0 = 0;
      local_1a8 = 0;
      uStack_1a0 = 0;
      uVar15 = 0xffffffffffffffff;
      do {
        uVar18 = uVar15;
        uVar15 = uVar18 + 1;
      } while ((&DAT_1e5dd76f131)[uVar18] != '\0');
      if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar15 < 0x10) {
        uStack_1a0 = 0xf;
        local_1a8 = uVar15;
        FUN_1e5dd16b4d0(&local_1b8,&DAT_1e5dd76f130,uVar15);
        *(undefined1 *)((longlong)&local_1b8 + uVar18 + 1) = 0;
      }
      else {
        uVar18 = uVar15 | 0xf;
        if (uVar18 < 0x8000000000000000) {
          if (uVar18 < 0x16) {
            uVar18 = 0x16;
          }
        }
        else {
          uVar18 = 0x7fffffffffffffff;
        }
        pcVar26 = (char *)FUN_1e5dcc108e0(uVar18 + 1);
        local_1b8 = pcVar26;
        local_1a8 = uVar15;
        uStack_1a0 = uVar18;
        FUN_1e5dd16b4d0(pcVar26,&DAT_1e5dd76f130,uVar15);
        pcVar26[uVar15] = '\0';
      }
      pcVar26 = (char *)&local_1b8;
      if (0xf < uStack_1a0) {
        pcVar26 = local_1b8;
      }
      pcVar21 = pcVar26 + local_1a8;
      pcVar17 = (char *)&local_1b8;
      if (0xf < uStack_1a0) {
        pcVar17 = local_1b8;
      }
      if (pcVar17 != pcVar21) {
        lVar23 = (longlong)pcVar26 - (longlong)pcVar17;
        do {
          iVar6 = tolower((int)*pcVar17);
          pcVar17[lVar23] = (char)iVar6;
          pcVar17 = pcVar17 + 1;
        } while (pcVar17 != pcVar21);
      }
      local_res8 = (undefined *)((ulonglong)local_res8 & 0xffffffffffffff00);
      if (((longlong)puStack_130 - (longlong)local_138 >> 3) * -0x3333333333333333 == 0) {
LAB_1e5dcedea50:
        FUN_1e5dce08980("no matches.");
      }
      else {
        lVar23 = 0;
        do {
          puVar24 = (undefined8 *)((longlong)local_138 + lVar23);
          local_1d8 = (char ****)0x0;
          uStack_1d0 = 0;
          local_1c8 = 0;
          uStack_1c0 = 0;
          uVar15 = puVar24[2];
          puVar9 = puVar24;
          if (0xf < (ulonglong)puVar24[3]) {
            puVar9 = (undefined8 *)*puVar24;
          }
          if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar15 < 0x10) {
            local_1c8 = uVar15;
            uStack_1c0 = 0xf;
            local_1d8 = (char ****)*puVar9;
            uStack_1d0 = puVar9[1];
          }
          else {
            uVar18 = uVar15 | 0xf;
            if (uVar18 < 0x8000000000000000) {
              if (uVar18 < 0x16) {
                uVar18 = 0x16;
              }
            }
            else {
              uVar18 = 0x7fffffffffffffff;
            }
            local_1d8 = (char ****)FUN_1e5dcc108e0(uVar18 + 1);
            local_1c8 = uVar15;
            uStack_1c0 = uVar18;
            FUN_1e5dd16b4d0(local_1d8,puVar9,uVar15 + 1);
          }
          pppppcVar25 = &local_1d8;
          if (0xf < uStack_1c0) {
            pppppcVar25 = (char *****)local_1d8;
          }
          pppppcVar29 = (char *****)((longlong)pppppcVar25 + local_1c8);
          pppppcVar19 = &local_1d8;
          if (0xf < uStack_1c0) {
            pppppcVar19 = (char *****)local_1d8;
          }
          if (pppppcVar19 != pppppcVar29) {
            lVar22 = (longlong)pppppcVar25 - (longlong)pppppcVar19;
            do {
              iVar6 = tolower((int)*(char *)pppppcVar19);
              *(char *)((longlong)pppppcVar19 + lVar22) = (char)iVar6;
              pppppcVar19 = (char *****)((longlong)pppppcVar19 + 1);
            } while (pppppcVar19 != pppppcVar29);
          }
          if (local_1a8 == 0) {
LAB_1e5dcede959:
            cVar5 = '\x01';
            local_res8 = (undefined *)CONCAT71(local_res8._1_7_,1);
            FUN_1e5dcdd3b50(uVar28 & 0xffffffff);
            if (*(int *)(puVar24 + 4) < 1) {
LAB_1e5dcede9b4:
              if (*(uint *)((longlong)puVar24 + 0x24) < 2) {
                if (0xf < (ulonglong)puVar24[3]) {
                  puVar24 = (undefined8 *)*puVar24;
                }
                FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar24);
              }
              else {
                FUN_1e5dce089e0("x%u  %s");
              }
            }
            else if (*(uint *)((longlong)puVar24 + 0x24) < 2) {
              if (*(int *)(puVar24 + 4) < 1) goto LAB_1e5dcede9b4;
              FUN_1e5dce089e0("L%d  %s");
            }
            else {
              FUN_1e5dce089e0("L%d x%u  %s");
            }
            piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
            *piVar1 = *piVar1 + -1;
            if (0xf < uStack_1c0) {
              if ((0xfff < uStack_1c0 + 1) &&
                 ((char *)0x1f < (char *)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))) {
LAB_1e5dcedee5e:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
          }
          else {
            pppppcVar25 = &local_1d8;
            if (0xf < uStack_1c0) {
              pppppcVar25 = (char *****)local_1d8;
            }
            if (((local_1a8 <= local_1c8) &&
                (pcVar26 = (char *)((longlong)pppppcVar25 + local_1c8),
                pcVar17 = (char *)thunk_FUN_1e5dd09f340(pppppcVar25,pcVar26), pcVar17 != pcVar26))
               && ((longlong)pcVar17 - (longlong)pppppcVar25 != -1)) goto LAB_1e5dcede959;
            if (0xf < uStack_1c0) {
              pppppcVar25 = (char *****)local_1d8;
              if ((0xfff < uStack_1c0 + 1) &&
                 (pppppcVar25 = (char *****)local_1d8[-1],
                 (char *)0x1f < (char *)((longlong)local_1d8 + (-8 - (longlong)pppppcVar25))))
              goto LAB_1e5dcedee5e;
              thunk_FUN_1e5dcd2e250(pppppcVar25);
            }
            cVar5 = (char)local_res8;
          }
          uVar28 = uVar28 + 1;
          lVar23 = lVar23 + 0x28;
        } while (uVar28 < (ulonglong)
                          (((longlong)puStack_130 - (longlong)local_138 >> 3) * -0x3333333333333333)
                );
        if (cVar5 == '\0') goto LAB_1e5dcedea50;
      }
      if (0xf < uStack_1a0) {
        if ((0xfff < uStack_1a0 + 1) &&
           ((char *)0x1f < local_1b8 + (-8 - *(longlong *)(local_1b8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    FUN_1e5dcdcdc50();
    lVar23 = DAT_1e5dd3ea8c8;
    iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    cVar5 = (char)local_res10;
    if (0 < iVar6) {
      puVar9 = (undefined8 *)
               (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar6 * 0x14);
      uVar8 = puVar9[1];
      puVar24 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar6 * 0x14) *
                0x10);
      *puVar24 = *puVar9;
      puVar24[1] = uVar8;
      *(int *)(lVar23 + 0x4a70) = *(int *)(lVar23 + 0x4a70) + -1;
    }
  }
  lVar23 = DAT_1e5dd3ea8c8;
  *(short *)(DAT_1e5dd3ea8c8 + 0x5e60) = *(short *)(DAT_1e5dd3ea8c8 + 0x5e60) + -1;
  uVar14 = *(uint *)(lVar23 + 0x4990);
  iVar6 = *(int *)(lVar23 + 0x4ab0);
  *(int *)(lVar23 + 0x4ab0) = iVar6 + -1;
  uVar2 = *(uint *)(*(longlong *)(lVar23 + 0x4ab8) + -8 + (longlong)iVar6 * 4);
  *(uint *)(lVar23 + 0x4990) = uVar2;
  if (((uVar14 & 4) != 0) && ((uVar2 & 4) == 0)) {
    *(undefined4 *)(lVar23 + 0x38f0) = *(undefined4 *)(lVar23 + 0x5e5c);
  }
  if (cVar5 == '\0') {
    if (DAT_1e5dd3ea0bf == '\0') goto LAB_1e5dceded1f;
    iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa280);
    puVar3 = DAT_1e5dd76b580;
    puVar16 = DAT_1e5dd76b578;
    if (iVar6 != 0) {
LAB_1e5dcedee96:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(5);
    }
    if (DAT_1e5dd2fa2cc == 0x7fffffff) {
LAB_1e5dcedeea1:
      DAT_1e5dd2fa2cc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0a0268(6);
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa280);
    if (puVar16 == puVar3) goto LAB_1e5dceded1f;
    local_res8 = (undefined *)0xbf800000;
    cVar5 = FUN_1e5dce09160("export all",&local_res8);
    if (cVar5 != '\0') {
      FUN_1e5dce91240();
    }
    cVar5 = FUN_1e5dcdca450(0);
  }
  else {
    lVar22 = *(longlong *)(lVar23 + 0x4048);
    if ((*(longlong *)(lVar22 + 0x1a8) == 0) && (*(longlong *)(lVar23 + 0x4de8) == 0)) {
      pfVar13 = (float *)(lVar22 + 0x250);
    }
    else {
      pfVar13 = (float *)(lVar22 + 0x220);
    }
    local_res8 = (undefined *)
                 (ulonglong)
                 (uint)(((*pfVar13 - *(float *)(lVar22 + 0x100)) - *(float *)(lVar23 + 0x393c)) *
                       0.5);
    cVar5 = FUN_1e5dce09160(&DAT_1e5dd270924,&local_res8);
    if (cVar5 != '\0') {
      if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
        (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8));
      }
      FUN_1e5dce826e0("copied to clipboard!",0);
    }
    FUN_1e5dcdd6870();
    local_res8 = (undefined *)0xbf800000;
    cVar5 = FUN_1e5dce09160("export",&local_res8);
    if ((cVar5 != '\0') &&
       (hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce91280,(LPVOID)0x0,0,
                               (LPDWORD)0x0), hObject != (HANDLE)0x0)) {
      CloseHandle(hObject);
    }
    cVar5 = FUN_1e5dcdca450(0);
  }
  if (cVar5 != '\0') {
    FUN_1e5dcdd7d20("exports all verbose sources to text files in the logger/verbose folder.");
  }
LAB_1e5dceded1f:
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc0eac0(&local_138);
  FUN_1e5dcc10ce0(&local_158);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) && (0x1f < (local_178 - *(longlong *)(local_178 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

