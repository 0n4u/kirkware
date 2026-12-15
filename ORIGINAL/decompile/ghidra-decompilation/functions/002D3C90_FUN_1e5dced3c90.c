/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dced3c90
 * RVA: 0x2D3C90
 * Ghidra symbol: FUN_1e5dced3c90
 * Signature: undefined FUN_1e5dced3c90(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dced3c90(void)

{
  int *piVar1;
  float fVar2;
  size_t sVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  float *pfVar18;
  ulonglong uVar19;
  char *pcVar20;
  char *******pppppppcVar21;
  undefined8 *puVar22;
  longlong lVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong *_Buf2;
  longlong *plVar26;
  char *pcVar27;
  char *pcVar28;
  ulonglong uVar29;
  char *******pppppppcVar30;
  ulonglong uVar31;
  longlong lVar32;
  char *******pppppppcVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 local_res10;
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  char *pcVar40;
  undefined8 in_stack_fffffffffffffdd8;
  undefined4 uVar41;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 *local_1f8;
  undefined8 *puStack_1f0;
  undefined8 *local_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  ulonglong local_1d0;
  ulonglong uStack_1c8;
  char *******local_1c0;
  longlong lStack_1b8;
  ulonglong local_1b0;
  ulonglong uStack_1a8;
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float local_18c;
  float local_180 [2];
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  char local_160 [24];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_128 [8];
  longlong *local_120;
  ulonglong local_118;
  longlong local_110 [3];
  ulonglong local_f8;
  
  uStack_140 = 0;
  local_138 = 4;
  local_130 = 0xf;
  local_148 = 0x656e6f6e;
  lVar32 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar32 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar18 = (float *)(lVar32 + 0x254);
  }
  else {
    pfVar18 = (float *)(lVar32 + 0x224);
  }
  FUN_1e5dce93ed0("logged data",
                  CONCAT44(*pfVar18 - *(float *)(lVar32 + 0x104),
                           (*(float *)(lVar32 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_148);
  uVar4 = DAT_1e5dd3ea8c8;
  local_res10 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe);
  FUN_1e5dcc0f140(local_128);
  local_res10 = (undefined8 *)&DAT_1e5dd2fa280;
  iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa280);
  puVar13 = DAT_1e5dd76b580;
  uVar41 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
  if (iVar6 != 0) {
LAB_1e5dced4fb2:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(5);
  }
  puVar15 = DAT_1e5dd76b578;
  plVar11 = local_120;
  if (DAT_1e5dd2fa2cc == 0x7fffffff) {
LAB_1e5dced4fbd:
    DAT_1e5dd2fa2cc = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
  for (; puVar15 != puVar13; puVar15 = puVar15 + 8) {
    uVar31 = puVar15[2];
    if (uVar31 != 0) {
      uVar29 = puVar15[3];
      puVar16 = puVar15;
      if (0xf < uVar29) {
        puVar16 = (undefined8 *)*puVar15;
      }
      uVar19 = 0xcbf29ce484222325;
      uVar25 = 0;
      if (uVar31 != 0) {
        do {
          uVar19 = (uVar19 ^ *(byte *)((longlong)puVar16 + uVar25)) * 0x100000001b3;
          uVar25 = uVar25 + 1;
        } while (uVar25 < uVar31);
      }
      plVar26 = *(longlong **)(local_110[0] + 8 + (local_f8 & uVar19) * 0x10);
      if (plVar26 != plVar11) {
        plVar10 = *(longlong **)(local_110[0] + (local_f8 & uVar19) * 0x10);
        while( true ) {
          _Buf2 = plVar26 + 2;
          if (0xf < (ulonglong)plVar26[5]) {
            _Buf2 = (longlong *)*_Buf2;
          }
          puVar16 = puVar15;
          if (0xf < uVar29) {
            puVar16 = (undefined8 *)*puVar15;
          }
          if ((uVar31 == plVar26[4]) && (iVar6 = memcmp(puVar16,_Buf2,uVar31), iVar6 == 0))
          goto LAB_1e5dced3f1f;
          if (plVar26 == plVar10) break;
          plVar26 = (longlong *)plVar26[1];
        }
      }
      plVar26 = (longlong *)0x0;
LAB_1e5dced3f1f:
      plVar10 = plVar11;
      if (plVar26 != (longlong *)0x0) {
        plVar10 = plVar26;
      }
      if (plVar10 == plVar11) {
        lVar32 = puVar15[5];
        lVar23 = puVar15[4];
        plVar11 = (longlong *)FUN_1e5dcee5a60(local_128,&local_208,puVar15);
        *(longlong *)(*plVar11 + 0x30) = (lVar32 - lVar23 >> 3) * -0x3333333333333333;
        plVar11 = local_120;
      }
    }
    uVar41 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd2fa280);
  uVar31 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar32 = *(longlong *)(uVar31 + 0x4048);
  if ((*(longlong *)(lVar32 + 0x1a8) == 0) && (*(longlong *)(uVar31 + 0x4de8) == 0)) {
    pfVar18 = (float *)(lVar32 + 0x250);
  }
  else {
    pfVar18 = (float *)(lVar32 + 0x220);
  }
  fVar35 = *pfVar18 - *(float *)(lVar32 + 0x100);
  fVar37 = 1.0;
  if (1.0 <= fVar35) {
    fVar37 = fVar35;
  }
  uVar29 = local_118;
  FUN_1e5dce8a430(*(undefined8 *)(lVar32 + 0x298),*(undefined8 *)(lVar32 + 0x100),fVar37,
                  &DAT_1e5dd27ecf0,"verbose",local_118,CONCAT44(uVar41,DAT_1e5dd2faa50));
  local_res10 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
  FUN_1e5dcdc7ac0(0xb,&local_res10);
  uVar31 = DAT_1e5dd3ea8c8;
  fVar37 = *(float *)(DAT_1e5dd3ea8c8 + 0x3934);
  local_190 = 1.68156e-44;
  local_18c = *(float *)(DAT_1e5dd3ea8c8 + 0x3934);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_190);
  *(float *)(uVar31 + 0x3934) = fVar37 * 0.9;
  local_res10 = (undefined8 *)0x0;
  pcVar40 = (char *)(uVar29 & 0xffffffff00000000);
  puVar13 = &local_res10;
  FUN_1e5dce150e0("##verbose_log_filter","search...",&DAT_1e5dd77f1c0,0x40,puVar13,pcVar40,0,0);
  FUN_1e5dcdc7b50(2);
  cVar5 = FUN_1e5dcdca450(0x8000);
  if (cVar5 != '\0') {
    FUN_1e5dcdd7d20("filter by source path or name.");
  }
  lVar32 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar32 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar18 = (float *)(lVar32 + 0x250);
  }
  else {
    pfVar18 = (float *)(lVar32 + 0x220);
  }
  local_res10 = (undefined8 *)
                (ulonglong)
                (uint)(((*pfVar18 - *(float *)(lVar32 + 0x100)) -
                       *(float *)(DAT_1e5dd3ea8c8 + 0x393c)) * 0.5);
  pcVar20 = "start logging";
  if (DAT_1e5dd3ea0bf != '\0') {
    pcVar20 = "stop logging";
  }
  cVar5 = FUN_1e5dce09160(pcVar20,&local_res10,0);
  if (cVar5 != '\0') {
    DAT_1e5dd3ea0bf = DAT_1e5dd3ea0bf == '\0';
  }
  FUN_1e5dcdd6870();
  local_res10 = (undefined8 *)0xbf800000;
  cVar5 = FUN_1e5dce09160("clear all",&local_res10,0);
  uVar41 = (undefined4)((ulonglong)puVar13 >> 0x20);
  if (cVar5 != '\0') {
    local_res10 = (undefined8 *)&DAT_1e5dd2fa280;
    iVar6 = FUN_1e5dd0a02c8(&DAT_1e5dd2fa280);
    puVar15 = DAT_1e5dd76b580;
    uVar41 = (undefined4)((ulonglong)puVar13 >> 0x20);
    if (iVar6 != 0) goto LAB_1e5dced4fb2;
    if (DAT_1e5dd2fa2cc == 0x7fffffff) goto LAB_1e5dced4fbd;
    puVar16 = DAT_1e5dd76b578;
    if (DAT_1e5dd76b578 != DAT_1e5dd76b580) {
      do {
        FUN_1e5dcc0eac0(puVar16 + 4);
        FUN_1e5dcc10ce0(puVar16);
        uVar41 = (undefined4)((ulonglong)puVar13 >> 0x20);
        puVar16 = puVar16 + 8;
      } while (puVar16 != puVar15);
      DAT_1e5dd76b580 = DAT_1e5dd76b578;
    }
    if (DAT_1e5dd76b580 != DAT_1e5dd76b588) {
      if (DAT_1e5dd76b578 == DAT_1e5dd76b580) {
        FUN_1e5dcd91440(&DAT_1e5dd76b578);
      }
      else {
        uVar31 = (longlong)DAT_1e5dd76b580 - (longlong)DAT_1e5dd76b578 >> 6;
        if (0x3ffffffffffffff < uVar31) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05b10();
        }
        uVar12 = FUN_1e5dcc108e0(uVar31 << 6);
        FUN_1e5dceeb450(DAT_1e5dd76b578,DAT_1e5dd76b580,uVar12);
        FUN_1e5dceef3d0(&DAT_1e5dd76b578,uVar12,uVar31,uVar31);
      }
    }
    FUN_1e5dd0a02d0(&DAT_1e5dd2fa280);
    DAT_1e5dd2fad20 = 0;
    puVar13 = &DAT_1e5dd2fad10;
    if (0xf < DAT_1e5dd2fad28) {
      puVar13 = DAT_1e5dd2fad10;
    }
    *(undefined1 *)puVar13 = 0;
  }
  local_1a0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
  fStack_19c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
  fStack_198 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
  fStack_194 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.18;
  uVar7 = FUN_1e5dcdc7170(&local_1a0);
  FUN_1e5dcdc77f0(5,uVar7);
  local_res10 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(2,&local_res10);
  uVar31 = DAT_1e5dd3ea8c8;
  lVar32 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar32 + 0x1a8) != 0) ||
     (pfVar18 = (float *)(lVar32 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar18 = (float *)(lVar32 + 0x224);
  }
  local_res10 = (undefined8 *)((ulonglong)(uint)(*pfVar18 - *(float *)(lVar32 + 0x104)) << 0x20);
  *(undefined1 *)(lVar32 + 0xb8) = 1;
  plVar11 = *(longlong **)(uVar31 + 0x4048);
  iVar6 = FUN_1e5dcdc6740("sourceslist",0,
                          *(undefined4 *)(plVar11[0x1f] + -4 + (longlong)(int)plVar11[0x1e] * 4));
  if (*(int *)(*plVar11 + 0x4090) == iVar6) {
    FUN_1e5dcdde8a0(iVar6,0xb,"sourceslist");
  }
  uVar12 = CONCAT44(uVar41,0x80);
  FUN_1e5dcdcd990("sourceslist",iVar6,&local_res10,1,uVar12);
  FUN_1e5dcdc7b50(1);
  local_1e0 = (char *)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  uStack_1c8 = 0;
  uVar31 = 0xffffffffffffffff;
  do {
    uVar29 = uVar31;
    uVar31 = uVar29 + 1;
  } while ((&DAT_1e5dd77f1c1)[uVar29] != '\0');
  if (0x7fffffffffffffff < uVar31) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar31 < 0x10) {
    uStack_1c8 = 0xf;
    local_1d0 = uVar31;
    FUN_1e5dd16b4d0(&local_1e0,&DAT_1e5dd77f1c0,uVar31);
    *(undefined1 *)((longlong)&local_1e0 + uVar29 + 1) = 0;
  }
  else {
    uVar29 = uVar31 | 0xf;
    if (uVar29 < 0x8000000000000000) {
      if (uVar29 < 0x16) {
        uVar29 = 0x16;
      }
    }
    else {
      uVar29 = 0x7fffffffffffffff;
    }
    pcVar20 = (char *)FUN_1e5dcc108e0(uVar29 + 1);
    local_1e0 = pcVar20;
    local_1d0 = uVar31;
    uStack_1c8 = uVar29;
    FUN_1e5dd16b4d0(pcVar20,&DAT_1e5dd77f1c0,uVar31);
    pcVar20[uVar31] = '\0';
  }
  pcVar20 = (char *)&local_1e0;
  if (0xf < uStack_1c8) {
    pcVar20 = local_1e0;
  }
  pcVar28 = pcVar20 + local_1d0;
  pcVar27 = (char *)&local_1e0;
  if (0xf < uStack_1c8) {
    pcVar27 = local_1e0;
  }
  if (pcVar27 != pcVar28) {
    lVar32 = (longlong)pcVar20 - (longlong)pcVar27;
    do {
      iVar6 = tolower((int)*pcVar27);
      pcVar27[lVar32] = (char)iVar6;
      pcVar27 = pcVar27 + 1;
    } while (pcVar27 != pcVar28);
  }
  local_1f8 = (undefined8 *)0x0;
  puStack_1f0 = (undefined8 *)0x0;
  local_1e8 = (undefined8 *)0x0;
  if (local_118 != 0) {
    if (0x666666666666666 < local_118) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar14 = FUN_1e5dcc108e0(local_118 * 0x28);
    FUN_1e5dcc63830(local_1f8,puStack_1f0,uVar14);
    FUN_1e5dceef010(&local_1f8,uVar14,0,local_118);
  }
  for (plVar11 = (longlong *)*local_120; plVar11 != local_120; plVar11 = (longlong *)*plVar11) {
    local_1c0 = (char *******)0x0;
    lStack_1b8 = 0;
    local_1b0 = 0;
    uStack_1a8 = 0;
    uVar31 = plVar11[4];
    plVar26 = plVar11 + 2;
    if (0xf < (ulonglong)plVar11[5]) {
      plVar26 = (longlong *)plVar11[2];
    }
    if (0x7fffffffffffffff < uVar31) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar31 < 0x10) {
      local_1b0 = uVar31;
      uStack_1a8 = 0xf;
      local_1c0 = (char *******)*plVar26;
      lStack_1b8 = plVar26[1];
    }
    else {
      uVar29 = uVar31 | 0xf;
      if (uVar29 < 0x8000000000000000) {
        if (uVar29 < 0x16) {
          uVar29 = 0x16;
        }
      }
      else {
        uVar29 = 0x7fffffffffffffff;
      }
      local_1c0 = (char *******)FUN_1e5dcc108e0(uVar29 + 1);
      local_1b0 = uVar31;
      uStack_1a8 = uVar29;
      FUN_1e5dd16b4d0(local_1c0,plVar26,uVar31 + 1);
    }
    pppppppcVar21 = (char *******)&local_1c0;
    if (0xf < uStack_1a8) {
      pppppppcVar21 = local_1c0;
    }
    pppppppcVar33 = (char *******)((longlong)pppppppcVar21 + local_1b0);
    pppppppcVar30 = (char *******)&local_1c0;
    if (0xf < uStack_1a8) {
      pppppppcVar30 = local_1c0;
    }
    if (pppppppcVar30 != pppppppcVar33) {
      lVar32 = (longlong)pppppppcVar21 - (longlong)pppppppcVar30;
      do {
        iVar6 = tolower((int)*(char *)pppppppcVar30);
        *(char *)((longlong)pppppppcVar30 + lVar32) = (char)iVar6;
        pppppppcVar30 = (char *******)((longlong)pppppppcVar30 + 1);
      } while (pppppppcVar30 != pppppppcVar33);
    }
    if (local_1d0 == 0) {
LAB_1e5dced472f:
      puVar13 = puStack_1f0;
      if (puStack_1f0 == local_1e8) {
        FUN_1e5dceea0f0(&local_1f8,puStack_1f0);
      }
      else {
        FUN_1e5dcc0f400(puStack_1f0,plVar11 + 2);
        puVar13[4] = plVar11[6];
        puStack_1f0 = puStack_1f0 + 5;
      }
      if (0xf < uStack_1a8) {
        pppppppcVar21 = local_1c0;
        if (0xfff < uStack_1a8 + 1) {
          pppppppcVar21 = (char *******)local_1c0[-1];
          pcVar20 = (char *)((longlong)local_1c0 + (-8 - (longlong)pppppppcVar21));
joined_r0x01e5dced479f:
          if ((char *)0x1f < pcVar20) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
LAB_1e5dced47a5:
        thunk_FUN_1e5dcd2e250(pppppppcVar21);
      }
    }
    else {
      pppppppcVar21 = (char *******)&local_1c0;
      if (0xf < uStack_1a8) {
        pppppppcVar21 = local_1c0;
      }
      if (((local_1d0 <= local_1b0) &&
          (pcVar20 = (char *)((longlong)pppppppcVar21 + local_1b0),
          pcVar27 = (char *)thunk_FUN_1e5dd09f340(pppppppcVar21,pcVar20), pcVar27 != pcVar20)) &&
         ((longlong)pcVar27 - (longlong)pppppppcVar21 != -1)) goto LAB_1e5dced472f;
      if (0xf < uStack_1a8) {
        pppppppcVar21 = local_1c0;
        if (0xfff < uStack_1a8 + 1) {
          pppppppcVar21 = (char *******)local_1c0[-1];
          pcVar20 = (char *)((longlong)local_1c0 + (-8 - (longlong)pppppppcVar21));
          goto joined_r0x01e5dced479f;
        }
        goto LAB_1e5dced47a5;
      }
    }
  }
  FUN_1e5dcee5390(local_1f8,puStack_1f0,
                  ((longlong)puStack_1f0 - (longlong)local_1f8 >> 3) * -0x3333333333333333,
                  uVar4 & 0xff);
  fVar35 = *(float *)(uVar4 + 0x3930) + *(float *)(uVar4 + 0x3930) +
           *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_res10 = puStack_1f0;
  puVar13 = local_1f8;
  uVar31 = DAT_1e5dd3ea8c8;
  puVar15 = puStack_1f0;
  fVar37 = fVar35;
  if (local_1f8 != puStack_1f0) {
    do {
      local_res1c = fVar37;
      uVar41 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar12 = puVar13[4];
      puVar16 = puVar13;
      if (0xf < (ulonglong)puVar13[3]) {
        puVar16 = (undefined8 *)*puVar13;
      }
      lVar32 = *(longlong *)(uVar31 + 0x4048);
      uVar7 = FUN_1e5dcdc9e60(lVar32,puVar16);
      piVar1 = (int *)(lVar32 + 0xf0);
      iVar6 = *(int *)(lVar32 + 0xf4);
      if (*piVar1 == iVar6) {
        iVar17 = *piVar1 + 1;
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar6 / 2 + iVar6;
        }
        if (iVar17 < iVar6) {
          iVar17 = iVar6;
        }
        FUN_1e5dcddfd30(piVar1,iVar17);
      }
      *(undefined4 *)(*(longlong *)(lVar32 + 0xf8) + (longlong)*piVar1 * 4) = uVar7;
      *piVar1 = *piVar1 + 1;
      lVar32 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      fVar37 = *(float *)(lVar32 + 0x100);
      fVar2 = *(float *)(lVar32 + 0x104);
      if ((*(longlong *)(lVar32 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
        pfVar18 = (float *)(lVar32 + 0x250);
      }
      else {
        pfVar18 = (float *)(lVar32 + 0x220);
      }
      fVar36 = 1.0;
      if (1.0 <= *pfVar18 - fVar37) {
        fVar36 = *pfVar18 - fVar37;
      }
      fVar38 = fVar2 + fVar35;
      fVar39 = fVar37 + fVar36;
      puVar16 = puVar13;
      if (0xf < (ulonglong)puVar13[3]) {
        puVar16 = (undefined8 *)*puVar13;
      }
      puVar22 = &DAT_1e5dd2fad10;
      if (0xf < DAT_1e5dd2fad28) {
        puVar22 = DAT_1e5dd2fad10;
      }
      local_1a0 = fVar37;
      fStack_19c = fVar2;
      fStack_198 = fVar39;
      fStack_194 = fVar38;
      if (DAT_1e5dd2fad20 == puVar13[2]) {
        if (DAT_1e5dd2fad20 == 0) {
          bVar34 = true;
        }
        else {
          iVar6 = memcmp(puVar22,puVar16,DAT_1e5dd2fad20);
          bVar34 = iVar6 == 0;
        }
      }
      else {
        bVar34 = false;
      }
      local_res18 = fVar36;
      cVar5 = FUN_1e5dce095e0("##row",&local_res18);
      uVar31 = DAT_1e5dd2fad28;
      puVar16 = DAT_1e5dd2fad10;
      if (cVar5 != '\0') {
        sVar3 = puVar13[2];
        uVar29 = puVar13[3];
        puVar15 = puVar13;
        if (0xf < uVar29) {
          puVar15 = (undefined8 *)*puVar13;
        }
        puVar22 = &DAT_1e5dd2fad10;
        if (0xf < DAT_1e5dd2fad28) {
          puVar22 = DAT_1e5dd2fad10;
        }
        if ((DAT_1e5dd2fad20 == sVar3) &&
           ((DAT_1e5dd2fad20 == 0 || (iVar6 = memcmp(puVar22,puVar15,DAT_1e5dd2fad20), iVar6 == 0)))
           ) {
          DAT_1e5dd2fad20 = 0;
          puVar15 = &DAT_1e5dd2fad10;
          if (0xf < uVar31) {
            puVar15 = puVar16;
          }
          *(undefined1 *)puVar15 = 0;
          puVar15 = local_res10;
        }
        else {
          puVar15 = local_res10;
          if ((undefined8 **)puVar13 != &DAT_1e5dd2fad10) {
            puVar15 = puVar13;
            if (0xf < uVar29) {
              puVar15 = (undefined8 *)*puVar13;
            }
            FUN_1e5dcc2a700(&DAT_1e5dd2fad10,puVar15,sVar3);
            puVar15 = local_res10;
          }
        }
      }
      cVar5 = FUN_1e5dcdca450(0);
      uVar31 = DAT_1e5dd3ea8c8;
      uVar7 = (undefined4)((ulonglong)pcVar40 >> 0x20);
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar32 = *(longlong *)(*(longlong *)(uVar31 + 0x4048) + 0x298);
      if (cVar5 == '\0') {
        if (bVar34) goto LAB_1e5dced4ad6;
      }
      else {
        if (bVar34) {
LAB_1e5dced4ad6:
          local_208 = *(undefined8 *)(uVar31 + 0x39d4);
          uStack_200 = CONCAT44(*(float *)(uVar31 + 0x39e0) * *(float *)(uVar31 + 0x38f0),
                                *(undefined4 *)(uVar31 + 0x39dc));
          local_res20 = DAT_1e5dd2faa50 * 2.0 + fVar37;
          fVar36 = *(float *)(uVar4 + 0x3934) * 0.35;
          local_res24 = fVar38;
          uVar8 = FUN_1e5dcdc7170(&local_208);
          uVar31 = CONCAT44(uVar7,0xa0);
          pfVar18 = &local_res20;
        }
        else {
          local_208 = *(undefined8 *)(uVar31 + 0x3a94);
          uStack_200 = CONCAT44(*(float *)(uVar31 + 0x3aa0) * *(float *)(uVar31 + 0x38f0) * 0.28,
                                *(undefined4 *)(uVar31 + 0x3a9c));
          fVar36 = *(float *)(uVar4 + 0x3934) * 0.65;
          uVar8 = FUN_1e5dcdc7170(&local_208);
          uVar31 = (ulonglong)pcVar40 & 0xffffffff00000000;
          pfVar18 = &fStack_198;
        }
        uVar14 = CONCAT44(uVar41,fVar36);
        FUN_1e5dcdf9fb0(lVar32,&local_1a0,pfVar18,uVar8,uVar14,uVar31);
        uVar41 = (undefined4)((ulonglong)uVar14 >> 0x20);
      }
      FUN_1e5dcc2b4f0(local_160,0x18,&DAT_1e5dd27a0b8,uVar12);
      uVar31 = DAT_1e5dd3ea8c8;
      pcVar40 = local_160;
      uVar12 = CONCAT44(uVar41,0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_180,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar12,pcVar40,0,0);
      local_180[0] = (float)(int)(local_180[0] + 0.99999);
      fVar36 = (fVar2 + fVar38) * 0.5 - *(float *)(uVar31 + 0x3d80) * 0.5;
      fVar39 = (fVar39 - DAT_1e5dd2faa50 * 9.0) - local_180[0];
      fVar37 = DAT_1e5dd2faa50 * 10.0 + fVar37;
      local_178 = fVar39 - DAT_1e5dd2faa50 * 8.0;
      local_174 = fVar38;
      local_170 = fVar37;
      local_16c = fVar2;
      FUN_1e5dcdf7650(lVar32,&local_170,&local_178,1);
      lVar23 = puVar13[2];
      puVar16 = puVar13;
      if (0xf < (ulonglong)puVar13[3]) {
        puVar16 = (undefined8 *)*puVar13;
      }
      local_208 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
      uStack_200 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
      puVar22 = puVar16;
      uVar9 = FUN_1e5dcdc7170(&local_208);
      puVar22 = (undefined8 *)((longlong)puVar22 + lVar23);
      local_168 = fVar37;
      local_164 = fVar36;
      if ((uVar9 & 0xff000000) != 0) {
        if (puVar22 == (undefined8 *)0x0) {
          lVar23 = -1;
          do {
            lVar23 = lVar23 + 1;
          } while (*(char *)((longlong)puVar16 + lVar23) != '\0');
          puVar22 = (undefined8 *)((longlong)puVar16 + lVar23);
        }
        if (puVar16 != puVar22) {
          local_208 = *(undefined8 *)(lVar32 + 0x88);
          uStack_200 = *(undefined8 *)(lVar32 + 0x90);
          pcVar40 = (char *)&local_208;
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar9);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar32 + 0x38) + 8),lVar32,
                          *(undefined4 *)(*(longlong *)(lVar32 + 0x38) + 0x10),&local_168,uVar12,
                          pcVar40,puVar16,puVar22,0,0);
        }
      }
      iVar6 = *(int *)(lVar32 + 0x58);
      iVar17 = iVar6 + -1;
      *(int *)(lVar32 + 0x58) = iVar17;
      if (iVar17 == 0) {
        puVar16 = (undefined8 *)(*(longlong *)(lVar32 + 0x38) + 0x1c);
      }
      else {
        puVar16 = (undefined8 *)((longlong)(iVar6 + -2) * 0x10 + *(longlong *)(lVar32 + 0x60));
      }
      uVar14 = puVar16[1];
      *(undefined8 *)(lVar32 + 0x88) = *puVar16;
      *(undefined8 *)(lVar32 + 0x90) = uVar14;
      FUN_1e5dcdf7450(lVar32);
      local_208 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39f4);
      uStack_200 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a00) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.62,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39fc));
      uVar31 = DAT_1e5dd3ea8c8;
      uVar9 = FUN_1e5dcdc7170(&local_208);
      local_190 = fVar39;
      local_18c = fVar36;
      if ((uVar9 & 0xff000000) != 0) {
        lVar23 = -1;
        do {
          lVar24 = lVar23;
          lVar23 = lVar24 + 1;
        } while (local_160[lVar24 + 1] != '\0');
        if (local_160 != local_160 + lVar24 + 1) {
          local_208 = *(undefined8 *)(lVar32 + 0x88);
          uStack_200 = *(undefined8 *)(lVar32 + 0x90);
          pcVar40 = (char *)&local_208;
          uVar12 = CONCAT44((int)((ulonglong)uVar12 >> 0x20),uVar9);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar32 + 0x38) + 8),lVar32,
                          *(undefined4 *)(*(longlong *)(lVar32 + 0x38) + 0x10),&local_190,uVar12,
                          pcVar40,local_160,local_160 + lVar24 + 1,0,0);
          uVar31 = DAT_1e5dd3ea8c8;
        }
      }
      piVar1 = (int *)(*(longlong *)(uVar31 + 0x4048) + 0xf0);
      *piVar1 = *piVar1 + -1;
      puVar13 = puVar13 + 5;
      fVar37 = local_res1c;
    } while (puVar13 != puVar15);
  }
  if (local_1f8 == puStack_1f0) {
    FUN_1e5dce08980("no matches.");
  }
  FUN_1e5dcdcdc50();
  uVar4 = DAT_1e5dd3ea8c8;
  iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar6) {
    puVar13 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar6 * 0x14);
    uVar12 = puVar13[1];
    puVar15 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar6 * 0x14) *
              0x10);
    *puVar15 = *puVar13;
    puVar15[1] = uVar12;
    *(int *)(uVar4 + 0x4a70) = *(int *)(uVar4 + 0x4a70) + -1;
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc0eac0(&local_1f8);
  if (0xf < uStack_1c8) {
    if ((0xfff < uStack_1c8 + 1) &&
       ((char *)0x1f < local_1e0 + (-8 - *(longlong *)(local_1e0 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1d0 = 0;
  uStack_1c8 = 0xf;
  local_1e0 = (char *)((ulonglong)local_1e0 & 0xffffffffffffff00);
  FUN_1e5dcc0e9c0(local_110);
  FUN_1e5dcc0ec00(&local_120);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

