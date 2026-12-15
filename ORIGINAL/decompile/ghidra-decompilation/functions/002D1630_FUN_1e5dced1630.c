/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dced1630
 * RVA: 0x2D1630
 * Ghidra symbol: FUN_1e5dced1630
 * Signature: undefined FUN_1e5dced1630(void)
 */

void FUN_1e5dced1630(void)

{
  int *piVar1;
  float fVar2;
  size_t sVar3;
  ulonglong uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  longlong lVar14;
  undefined8 *puVar15;
  int iVar16;
  float *pfVar17;
  char ****ppppcVar18;
  undefined8 *puVar19;
  longlong lVar20;
  undefined8 ****ppppuVar21;
  longlong lVar22;
  char *pcVar23;
  char *pcVar24;
  ulonglong uVar25;
  char ****ppppcVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  undefined8 ****ppppuVar29;
  char ****ppppcVar30;
  longlong *plVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 local_res10;
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  undefined8 uVar39;
  char *pcVar40;
  undefined8 in_stack_fffffffffffffdb8;
  undefined4 uVar41;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 *local_218;
  undefined8 *puStack_210;
  undefined8 *local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  ulonglong local_1f0;
  ulonglong uStack_1e8;
  char ***local_1e0;
  longlong lStack_1d8;
  ulonglong local_1d0;
  ulonglong uStack_1c8;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a0 [2];
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  char local_180 [24];
  undefined8 ***local_168 [2];
  longlong local_158;
  ulonglong local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_128 [8];
  longlong *local_120;
  ulonglong local_118;
  undefined1 local_110 [208];
  
  uStack_140 = 0;
  local_138 = 4;
  local_130 = 0xf;
  local_148 = 0x656e6f6e;
  lVar22 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar22 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar17 = (float *)(lVar22 + 0x254);
  }
  else {
    pfVar17 = (float *)(lVar22 + 0x224);
  }
  FUN_1e5dce93ed0("logged data",
                  CONCAT44(*pfVar17 - *(float *)(lVar22 + 0x104),
                           (*(float *)(lVar22 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_148);
  uVar4 = DAT_1e5dd3ea8c8;
  local_res10 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res10);
  FUN_1e5dcc0f140(local_128);
  lVar14 = DAT_1e5dd76bb18;
  uVar41 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
  uVar27 = DAT_1e5dd3ea8c8;
  uVar25 = local_118;
  for (lVar22 = DAT_1e5dd76bb10; DAT_1e5dd3ea8c8 = uVar27, local_118 = uVar25, lVar22 != lVar14;
      lVar22 = lVar22 + 0x40) {
    plVar10 = (longlong *)FUN_1e5dcee5a60(local_128,&local_228,lVar22);
    uVar41 = (undefined4)((ulonglong)in_stack_fffffffffffffdb8 >> 0x20);
    *(longlong *)(*plVar10 + 0x30) = *(longlong *)(*plVar10 + 0x30) + 1;
    uVar27 = DAT_1e5dd3ea8c8;
    uVar25 = local_118;
  }
  *(undefined1 *)(*(longlong *)(uVar27 + 0x4048) + 0xb8) = 1;
  lVar22 = *(longlong *)(uVar27 + 0x4048);
  if ((*(longlong *)(lVar22 + 0x1a8) == 0) && (*(longlong *)(uVar27 + 0x4de8) == 0)) {
    pfVar17 = (float *)(lVar22 + 0x250);
  }
  else {
    pfVar17 = (float *)(lVar22 + 0x220);
  }
  fVar33 = *pfVar17 - *(float *)(lVar22 + 0x100);
  fVar35 = 1.0;
  if (1.0 <= fVar33) {
    fVar35 = fVar33;
  }
  FUN_1e5dce8a430(*(undefined8 *)(lVar22 + 0x298),*(undefined8 *)(lVar22 + 0x100),fVar35,
                  &DAT_1e5dd27ec0c,&DAT_1e5dd25fccc,uVar25,CONCAT44(uVar41,DAT_1e5dd2faa50));
  local_res10 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
  FUN_1e5dcdc7ac0(0xb,&local_res10);
  uVar27 = DAT_1e5dd3ea8c8;
  fVar35 = *(float *)(DAT_1e5dd3ea8c8 + 0x3934);
  local_1b0 = 1.68156e-44;
  local_1ac = *(float *)(DAT_1e5dd3ea8c8 + 0x3934);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_1b0);
  *(float *)(uVar27 + 0x3934) = fVar35 * 0.9;
  local_res10 = (undefined8 *)0x0;
  pcVar40 = (char *)(uVar25 & 0xffffffff00000000);
  puVar28 = &local_res10;
  FUN_1e5dce150e0("##sql_log_filter","search...",&DAT_1e5dd77f1c0,0x40,puVar28,pcVar40,0,0);
  uVar41 = (undefined4)((ulonglong)puVar28 >> 0x20);
  FUN_1e5dcdc7b50(2);
  cVar5 = FUN_1e5dcdca450(0x8000);
  if (cVar5 != '\0') {
    FUN_1e5dcdd7d20("filter by query text. each row is a one-line preview; hover for full sql.");
  }
  local_1c0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
  fStack_1bc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
  fStack_1b8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
  fStack_1b4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.18;
  uVar6 = FUN_1e5dcdc7170(&local_1c0);
  FUN_1e5dcdc77f0(5,uVar6);
  local_res10 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(2,&local_res10);
  uVar27 = DAT_1e5dd3ea8c8;
  lVar22 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar22 + 0x1a8) != 0) ||
     (pfVar17 = (float *)(lVar22 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar17 = (float *)(lVar22 + 0x224);
  }
  local_res10 = (undefined8 *)((ulonglong)(uint)(*pfVar17 - *(float *)(lVar22 + 0x104)) << 0x20);
  *(undefined1 *)(lVar22 + 0xb8) = 1;
  plVar10 = *(longlong **)(uVar27 + 0x4048);
  iVar7 = FUN_1e5dcdc6740("sqllist",0,
                          *(undefined4 *)(plVar10[0x1f] + -4 + (longlong)(int)plVar10[0x1e] * 4));
  if (*(int *)(*plVar10 + 0x4090) == iVar7) {
    FUN_1e5dcdde8a0(iVar7,0xb,"sqllist");
  }
  uVar39 = CONCAT44(uVar41,0x80);
  FUN_1e5dcdcd990("sqllist",iVar7,&local_res10,1,uVar39);
  FUN_1e5dcdc7b50(1);
  local_200 = (char *)0x0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  uStack_1e8 = 0;
  uVar27 = 0xffffffffffffffff;
  do {
    uVar25 = uVar27;
    uVar27 = uVar25 + 1;
  } while ((&DAT_1e5dd77f1c1)[uVar25] != '\0');
  if (0x7fffffffffffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar27 < 0x10) {
    uStack_1e8 = 0xf;
    local_1f0 = uVar27;
    FUN_1e5dd16b4d0(&local_200,&DAT_1e5dd77f1c0,uVar27);
    *(undefined1 *)((longlong)&local_200 + uVar25 + 1) = 0;
  }
  else {
    uVar25 = uVar27 | 0xf;
    if (uVar25 < 0x8000000000000000) {
      if (uVar25 < 0x16) {
        uVar25 = 0x16;
      }
    }
    else {
      uVar25 = 0x7fffffffffffffff;
    }
    pcVar12 = (char *)FUN_1e5dcc108e0(uVar25 + 1);
    local_200 = pcVar12;
    local_1f0 = uVar27;
    uStack_1e8 = uVar25;
    FUN_1e5dd16b4d0(pcVar12,&DAT_1e5dd77f1c0,uVar27);
    pcVar12[uVar27] = '\0';
  }
  pcVar12 = (char *)&local_200;
  if (0xf < uStack_1e8) {
    pcVar12 = local_200;
  }
  pcVar24 = pcVar12 + local_1f0;
  pcVar23 = (char *)&local_200;
  if (0xf < uStack_1e8) {
    pcVar23 = local_200;
  }
  if (pcVar23 != pcVar24) {
    lVar22 = (longlong)pcVar12 - (longlong)pcVar23;
    do {
      iVar7 = tolower((int)*pcVar23);
      pcVar23[lVar22] = (char)iVar7;
      pcVar23 = pcVar23 + 1;
    } while (pcVar23 != pcVar24);
  }
  local_218 = (undefined8 *)0x0;
  puStack_210 = (undefined8 *)0x0;
  local_208 = (undefined8 *)0x0;
  if (local_118 != 0) {
    if (0x666666666666666 < local_118) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar11 = FUN_1e5dcc108e0(local_118 * 0x28);
    FUN_1e5dcc63830(local_218,puStack_210,uVar11);
    FUN_1e5dceef010(&local_218,uVar11,0,local_118);
  }
  for (plVar10 = (longlong *)*local_120; plVar10 != local_120; plVar10 = (longlong *)*plVar10) {
    local_1e0 = (char ***)0x0;
    lStack_1d8 = 0;
    local_1d0 = 0;
    uStack_1c8 = 0;
    uVar27 = plVar10[4];
    plVar31 = plVar10 + 2;
    if (0xf < (ulonglong)plVar10[5]) {
      plVar31 = (longlong *)plVar10[2];
    }
    if (0x7fffffffffffffff < uVar27) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar27 < 0x10) {
      local_1d0 = uVar27;
      uStack_1c8 = 0xf;
      local_1e0 = (char ***)*plVar31;
      lStack_1d8 = plVar31[1];
    }
    else {
      uVar25 = uVar27 | 0xf;
      if (uVar25 < 0x8000000000000000) {
        if (uVar25 < 0x16) {
          uVar25 = 0x16;
        }
      }
      else {
        uVar25 = 0x7fffffffffffffff;
      }
      local_1e0 = (char ***)FUN_1e5dcc108e0(uVar25 + 1);
      local_1d0 = uVar27;
      uStack_1c8 = uVar25;
      FUN_1e5dd16b4d0(local_1e0,plVar31,uVar27 + 1);
    }
    ppppcVar18 = &local_1e0;
    if (0xf < uStack_1c8) {
      ppppcVar18 = (char ****)local_1e0;
    }
    ppppcVar30 = (char ****)((longlong)ppppcVar18 + local_1d0);
    ppppcVar26 = &local_1e0;
    if (0xf < uStack_1c8) {
      ppppcVar26 = (char ****)local_1e0;
    }
    if (ppppcVar26 != ppppcVar30) {
      lVar22 = (longlong)ppppcVar18 - (longlong)ppppcVar26;
      do {
        iVar7 = tolower((int)*(char *)ppppcVar26);
        *(char *)((longlong)ppppcVar26 + lVar22) = (char)iVar7;
        ppppcVar26 = (char ****)((longlong)ppppcVar26 + 1);
      } while (ppppcVar26 != ppppcVar30);
    }
    if (local_1f0 == 0) {
LAB_1e5dced1d8e:
      puVar28 = puStack_210;
      if (puStack_210 == local_208) {
        FUN_1e5dceea0f0(&local_218,puStack_210);
      }
      else {
        FUN_1e5dcc0f400(puStack_210,plVar10 + 2);
        puVar28[4] = plVar10[6];
        puStack_210 = puStack_210 + 5;
      }
      if (0xf < uStack_1c8) {
        ppppcVar18 = (char ****)local_1e0;
        if (0xfff < uStack_1c8 + 1) {
          ppppcVar18 = (char ****)local_1e0[-1];
          pcVar12 = (char *)((longlong)local_1e0 + (-8 - (longlong)ppppcVar18));
joined_r0x01e5dced1dfe:
          if ((char *)0x1f < pcVar12) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
LAB_1e5dced1e04:
        thunk_FUN_1e5dcd2e250(ppppcVar18);
      }
    }
    else {
      ppppcVar18 = &local_1e0;
      if (0xf < uStack_1c8) {
        ppppcVar18 = (char ****)local_1e0;
      }
      if (((local_1f0 <= local_1d0) &&
          (pcVar12 = (char *)((longlong)ppppcVar18 + local_1d0),
          pcVar23 = (char *)thunk_FUN_1e5dd09f340(ppppcVar18,pcVar12), pcVar23 != pcVar12)) &&
         ((longlong)pcVar23 - (longlong)ppppcVar18 != -1)) goto LAB_1e5dced1d8e;
      if (0xf < uStack_1c8) {
        ppppcVar18 = (char ****)local_1e0;
        if (0xfff < uStack_1c8 + 1) {
          ppppcVar18 = (char ****)local_1e0[-1];
          pcVar12 = (char *)((longlong)local_1e0 + (-8 - (longlong)ppppcVar18));
          goto joined_r0x01e5dced1dfe;
        }
        goto LAB_1e5dced1e04;
      }
    }
  }
  FUN_1e5dcee5390(local_218,puStack_210,
                  ((longlong)puStack_210 - (longlong)local_218 >> 3) * -0x3333333333333333,
                  uVar4 & 0xff);
  fVar33 = *(float *)(uVar4 + 0x3930) + *(float *)(uVar4 + 0x3930) +
           *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_res10 = puStack_210;
  puVar28 = local_218;
  puVar13 = puStack_210;
  fVar35 = fVar33;
  if (local_218 != puStack_210) {
    do {
      local_res1c = fVar35;
      uVar41 = (undefined4)((ulonglong)uVar39 >> 0x20);
      uVar39 = puVar28[4];
      FUN_1e5dce8aa10(local_168,puVar28,0x4c);
      puVar15 = puVar28;
      if (0xf < (ulonglong)puVar28[3]) {
        puVar15 = (undefined8 *)*puVar28;
      }
      lVar22 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      uVar6 = FUN_1e5dcdc9e60(lVar22,puVar15);
      piVar1 = (int *)(lVar22 + 0xf0);
      iVar7 = *(int *)(lVar22 + 0xf4);
      if (*piVar1 == iVar7) {
        iVar16 = *piVar1 + 1;
        if (iVar7 == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = iVar7 / 2 + iVar7;
        }
        if (iVar16 < iVar7) {
          iVar16 = iVar7;
        }
        FUN_1e5dcddfd30(piVar1,iVar16);
      }
      *(undefined4 *)(*(longlong *)(lVar22 + 0xf8) + (longlong)*piVar1 * 4) = uVar6;
      *piVar1 = *piVar1 + 1;
      lVar22 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      fVar35 = *(float *)(lVar22 + 0x100);
      fVar2 = *(float *)(lVar22 + 0x104);
      if ((*(longlong *)(lVar22 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
        pfVar17 = (float *)(lVar22 + 0x250);
      }
      else {
        pfVar17 = (float *)(lVar22 + 0x220);
      }
      fVar34 = 1.0;
      if (1.0 <= *pfVar17 - fVar35) {
        fVar34 = *pfVar17 - fVar35;
      }
      fVar36 = fVar2 + fVar33;
      fVar37 = fVar34 + fVar35;
      puVar15 = puVar28;
      if (0xf < (ulonglong)puVar28[3]) {
        puVar15 = (undefined8 *)*puVar28;
      }
      puVar19 = &DAT_1e5dd3bb8c0;
      if (0xf < DAT_1e5dd3bb8d8) {
        puVar19 = DAT_1e5dd3bb8c0;
      }
      local_1c0 = fVar35;
      fStack_1bc = fVar2;
      fStack_1b8 = fVar37;
      fStack_1b4 = fVar36;
      if (DAT_1e5dd3bb8d0 == puVar28[2]) {
        if (DAT_1e5dd3bb8d0 == 0) {
          bVar32 = true;
        }
        else {
          iVar7 = memcmp(puVar19,puVar15,DAT_1e5dd3bb8d0);
          bVar32 = iVar7 == 0;
        }
      }
      else {
        bVar32 = false;
      }
      local_res18 = fVar34;
      cVar5 = FUN_1e5dce095e0("##row",&local_res18);
      uVar27 = DAT_1e5dd3bb8d8;
      puVar15 = DAT_1e5dd3bb8c0;
      if (cVar5 != '\0') {
        sVar3 = puVar28[2];
        uVar25 = puVar28[3];
        puVar13 = puVar28;
        if (0xf < uVar25) {
          puVar13 = (undefined8 *)*puVar28;
        }
        puVar19 = &DAT_1e5dd3bb8c0;
        if (0xf < DAT_1e5dd3bb8d8) {
          puVar19 = DAT_1e5dd3bb8c0;
        }
        if ((DAT_1e5dd3bb8d0 == sVar3) &&
           ((DAT_1e5dd3bb8d0 == 0 || (iVar7 = memcmp(puVar19,puVar13,DAT_1e5dd3bb8d0), iVar7 == 0)))
           ) {
          DAT_1e5dd3bb8d0 = 0;
          puVar13 = &DAT_1e5dd3bb8c0;
          if (0xf < uVar27) {
            puVar13 = puVar15;
          }
          *(undefined1 *)puVar13 = 0;
          puVar13 = local_res10;
        }
        else {
          puVar13 = local_res10;
          if ((undefined8 **)puVar28 != &DAT_1e5dd3bb8c0) {
            puVar13 = puVar28;
            if (0xf < uVar25) {
              puVar13 = (undefined8 *)*puVar28;
            }
            FUN_1e5dcc2a700(&DAT_1e5dd3bb8c0,puVar13,sVar3);
            puVar13 = local_res10;
          }
        }
      }
      cVar5 = FUN_1e5dcdca450(0x8000);
      if (cVar5 != '\0') {
        FUN_1e5dcdd7b70(0);
        FUN_1e5dcdd3340(*(float *)(DAT_1e5dd3ea8c8 + 0x3d80) * 42.0);
        puVar15 = puVar28;
        if (0xf < (ulonglong)puVar28[3]) {
          puVar15 = (undefined8 *)*puVar28;
        }
        FUN_1e5dce08010(puVar15,puVar28[2] + (longlong)puVar15,1);
        uVar27 = DAT_1e5dd3ea8c8;
        *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
        lVar22 = *(longlong *)(uVar27 + 0x4048);
        *(undefined4 *)(lVar22 + 0x1c0) =
             *(undefined4 *)
              (*(longlong *)(lVar22 + 0x1e0) + -4 + (longlong)*(int *)(lVar22 + 0x1d8) * 4);
        *(int *)(lVar22 + 0x1d8) = *(int *)(lVar22 + 0x1d8) + -1;
        FUN_1e5dcdd2910();
      }
      cVar5 = FUN_1e5dcdca450(0);
      uVar27 = DAT_1e5dd3ea8c8;
      uVar6 = (undefined4)((ulonglong)pcVar40 >> 0x20);
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar22 = *(longlong *)(*(longlong *)(uVar27 + 0x4048) + 0x298);
      if (cVar5 == '\0') {
        if (bVar32) goto LAB_1e5dced21da;
      }
      else {
        if (bVar32) {
LAB_1e5dced21da:
          local_228 = *(undefined8 *)(uVar27 + 0x39d4);
          uStack_220 = CONCAT44(*(float *)(uVar27 + 0x39e0) * *(float *)(uVar27 + 0x38f0),
                                *(undefined4 *)(uVar27 + 0x39dc));
          local_res20 = DAT_1e5dd2faa50 * 2.0 + fVar35;
          fVar34 = *(float *)(uVar4 + 0x3934) * 0.35;
          local_res24 = fVar36;
          uVar8 = FUN_1e5dcdc7170(&local_228);
          uVar27 = CONCAT44(uVar6,0xa0);
          pfVar17 = &local_res20;
        }
        else {
          local_228 = *(undefined8 *)(uVar27 + 0x3a94);
          uStack_220 = CONCAT44(*(float *)(uVar27 + 0x3aa0) * *(float *)(uVar27 + 0x38f0) * 0.28,
                                *(undefined4 *)(uVar27 + 0x3a9c));
          fVar34 = *(float *)(uVar4 + 0x3934) * 0.65;
          uVar8 = FUN_1e5dcdc7170(&local_228);
          uVar27 = (ulonglong)pcVar40 & 0xffffffff00000000;
          pfVar17 = &fStack_1b8;
        }
        uVar11 = CONCAT44(uVar41,fVar34);
        FUN_1e5dcdf9fb0(lVar22,&local_1c0,pfVar17,uVar8,uVar11,uVar27);
        uVar41 = (undefined4)((ulonglong)uVar11 >> 0x20);
      }
      FUN_1e5dcc2b4f0(local_180,0x18,&DAT_1e5dd27a0b8,uVar39);
      uVar27 = DAT_1e5dd3ea8c8;
      pcVar40 = local_180;
      uVar39 = CONCAT44(uVar41,0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_1a0,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar39,pcVar40,0,0);
      local_1a0[0] = (float)(int)(local_1a0[0] + 0.99999);
      fVar38 = (fVar2 + fVar36) * 0.5 - *(float *)(uVar27 + 0x3d80) * 0.5;
      fVar34 = (fVar37 - DAT_1e5dd2faa50 * 9.0) - local_1a0[0];
      fVar35 = DAT_1e5dd2faa50 * 10.0 + fVar35;
      local_198 = fVar34 - DAT_1e5dd2faa50 * 8.0;
      local_194 = fVar36;
      local_190 = fVar35;
      local_18c = fVar2;
      FUN_1e5dcdf7650(lVar22,&local_190,&local_198,1);
      ppppuVar21 = local_168;
      if (0xf < local_150) {
        ppppuVar21 = (undefined8 ****)local_168[0];
      }
      local_228 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
      uStack_220 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
      ppppuVar29 = ppppuVar21;
      uVar9 = FUN_1e5dcdc7170(&local_228);
      local_188 = fVar35;
      local_184 = fVar38;
      ppppuVar21 = (undefined8 ****)(local_158 + (longlong)ppppuVar21);
      if ((uVar9 & 0xff000000) != 0) {
        if (ppppuVar21 == (undefined8 ****)0x0) {
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)((longlong)ppppuVar29 + lVar14) != '\0');
          ppppuVar21 = (undefined8 ****)((longlong)ppppuVar29 + lVar14);
        }
        if (ppppuVar29 != ppppuVar21) {
          local_228 = *(undefined8 *)(lVar22 + 0x88);
          uStack_220 = *(undefined8 *)(lVar22 + 0x90);
          pcVar40 = (char *)&local_228;
          uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),uVar9);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar22 + 0x38) + 8),lVar22,
                          *(undefined4 *)(*(longlong *)(lVar22 + 0x38) + 0x10),&local_188,uVar39,
                          pcVar40,ppppuVar29,ppppuVar21,0,0);
        }
      }
      iVar7 = *(int *)(lVar22 + 0x58);
      iVar16 = iVar7 + -1;
      *(int *)(lVar22 + 0x58) = iVar16;
      if (iVar16 == 0) {
        puVar15 = (undefined8 *)(*(longlong *)(lVar22 + 0x38) + 0x1c);
      }
      else {
        puVar15 = (undefined8 *)((longlong)(iVar7 + -2) * 0x10 + *(longlong *)(lVar22 + 0x60));
      }
      uVar11 = puVar15[1];
      *(undefined8 *)(lVar22 + 0x88) = *puVar15;
      *(undefined8 *)(lVar22 + 0x90) = uVar11;
      FUN_1e5dcdf7450(lVar22);
      local_228 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39f4);
      uStack_220 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a00) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.62,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39fc));
      uVar27 = DAT_1e5dd3ea8c8;
      uVar9 = FUN_1e5dcdc7170(&local_228);
      local_1b0 = fVar34;
      local_1ac = fVar38;
      if ((uVar9 & 0xff000000) != 0) {
        lVar14 = -1;
        do {
          lVar20 = lVar14;
          lVar14 = lVar20 + 1;
        } while (local_180[lVar20 + 1] != '\0');
        if (local_180 != local_180 + lVar20 + 1) {
          local_228 = *(undefined8 *)(lVar22 + 0x88);
          uStack_220 = *(undefined8 *)(lVar22 + 0x90);
          pcVar40 = (char *)&local_228;
          uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),uVar9);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar22 + 0x38) + 8),lVar22,
                          *(undefined4 *)(*(longlong *)(lVar22 + 0x38) + 0x10),&local_1b0,uVar39,
                          pcVar40,local_180,local_180 + lVar20 + 1,0,0);
          uVar27 = DAT_1e5dd3ea8c8;
        }
      }
      piVar1 = (int *)(*(longlong *)(uVar27 + 0x4048) + 0xf0);
      *piVar1 = *piVar1 + -1;
      if (0xf < local_150) {
        if ((0xfff < local_150 + 1) &&
           (0x1f < (ulonglong)((longlong)local_168[0] + (-8 - (longlong)local_168[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      puVar28 = puVar28 + 5;
      fVar35 = local_res1c;
    } while (puVar28 != puVar13);
    if (local_218 != puStack_210) goto LAB_1e5dced25bc;
  }
  FUN_1e5dce08980("no matches.");
LAB_1e5dced25bc:
  FUN_1e5dcdcdc50();
  uVar27 = DAT_1e5dd3ea8c8;
  iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar7) {
    puVar28 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
    uVar39 = puVar28[1];
    puVar13 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar7 * 0x14) *
              0x10);
    *puVar13 = *puVar28;
    puVar13[1] = uVar39;
    *(int *)(uVar27 + 0x4a70) = *(int *)(uVar27 + 0x4a70) + -1;
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc0eac0(&local_218);
  if (0xf < uStack_1e8) {
    if ((0xfff < uStack_1e8 + 1) &&
       ((char *)0x1f < local_200 + (-8 - *(longlong *)(local_200 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1f0 = 0;
  uStack_1e8 = 0xf;
  local_200 = (char *)((ulonglong)local_200 & 0xffffffffffffff00);
  FUN_1e5dcc0e9c0(local_110);
  FUN_1e5dcc0ec00(&local_120);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

