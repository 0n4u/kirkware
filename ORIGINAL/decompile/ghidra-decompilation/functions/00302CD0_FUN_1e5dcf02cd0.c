/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf02cd0
 * RVA: 0x302CD0
 * Ghidra symbol: FUN_1e5dcf02cd0
 * Signature: undefined FUN_1e5dcf02cd0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf02cd0(void)

{
  undefined8 *puVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  HANDLE hObject;
  ULONGLONG UVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float *pfVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  char *pcVar24;
  longlong unaff_GS_OFFSET;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  float local_res18 [2];
  float local_res20;
  float local_res24;
  ulonglong in_stack_fffffffffffffe10;
  undefined4 uVar31;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  char *local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0 [10];
  char local_14c [24];
  char local_134 [24];
  char local_11c [24];
  char local_104 [4];
  undefined *local_100;
  undefined1 local_f8 [184];
  
  uVar20 = 0;
  if (DAT_1e5dd76c870 != '\0') {
    return;
  }
  fVar25 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
  if (0.0 <= fVar25) {
    fVar30 = 0.02;
    if (fVar25 <= 0.02) {
      fVar30 = fVar25;
    }
  }
  else {
    fVar30 = 0.0;
  }
  uVar15 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar15 * 8) + 0x10) <
       DAT_1e5dd7812f0) && (FUN_1e5dd09be68(&DAT_1e5dd7812f0), DAT_1e5dd7812f0 == -1)) {
    DAT_1e5dd77f328 = GetTickCount64();
    _Init_thread_footer(&DAT_1e5dd7812f0);
  }
  fVar30 = fVar30 * 21.0;
  DAT_1e5dd76c978 = (DAT_1e5dd3c1d60 - DAT_1e5dd76c978) * fVar30 + DAT_1e5dd76c978;
  DAT_1e5dd76c87c = (DAT_1e5dd76c938 - DAT_1e5dd76c87c) * fVar30 + DAT_1e5dd76c87c;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar15 * 8) + 0x10) <
       DAT_1e5dd781254) && (FUN_1e5dd09be68(&DAT_1e5dd781254), DAT_1e5dd781254 == -1)) {
    atexit(FUN_1e5dd18d520);
    _Init_thread_footer(&DAT_1e5dd781254);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar15 * 8) + 0x10) <
       DAT_1e5dd7812e0) && (FUN_1e5dd09be68(&DAT_1e5dd7812e0), DAT_1e5dd7812e0 == -1)) {
    local_1b8 = "verifying session..";
    uStack_1b0 = "verified!";
    local_1a8 = 0;
    local_1c8 = &local_1b8;
    uStack_1c0 = local_1a0;
    FUN_1e5dcc366f0(&DAT_1e5dd77f310,&local_1c8);
    atexit(FUN_1e5dd18d4a0);
    _Init_thread_footer(&DAT_1e5dd7812e0);
  }
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd3c1d00);
  if (iVar2 != 0) goto LAB_1e5dcf043ef;
  if (DAT_1e5dd3c1d4c == 0x7fffffff) goto LAB_1e5dcf04406;
  FUN_1e5dcc2b4f0(&DAT_1e5dd781210,0x40,"welcome back, %s",DAT_1e5dd76bc88 + 4);
  *(undefined **)(DAT_1e5dd77f310 + 0x10) = &DAT_1e5dd781210;
  FUN_1e5dd0a02d0(&DAT_1e5dd3c1d00);
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd3c1d00);
  if (iVar2 != 0) goto LAB_1e5dcf043ef;
  if (DAT_1e5dd3c1d4c == 0x7fffffff) goto LAB_1e5dcf04406;
  DAT_1e5dd76c874 =
       (float)(ulonglong)((DAT_1e5dd76c950 - DAT_1e5dd76c948 >> 3) * -0x3333333333333333) /
       (float)(ulonglong)(DAT_1e5dd77f318 - DAT_1e5dd77f310 >> 3);
  FUN_1e5dd0a02d0(&DAT_1e5dd3c1d00);
  _DAT_1e5dd76c9bc = (DAT_1e5dd76c874 - _DAT_1e5dd76c9bc) * fVar30 + _DAT_1e5dd76c9bc;
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd3c1d00);
  lVar19 = DAT_1e5dd76c950;
  lVar18 = DAT_1e5dd76c948;
  if (iVar2 != 0) goto LAB_1e5dcf043ef;
  if (DAT_1e5dd3c1d4c == 0x7fffffff) goto LAB_1e5dcf04406;
  if ((DAT_1e5dd76c950 - DAT_1e5dd76c948 >> 3) * -0x3333333333333333 != 0) {
    fVar25 = (float)FUN_1e5dd168060(0x3f000000);
    uVar15 = uVar20;
    uVar21 = uVar20;
    do {
      *(float *)(uVar15 + 0x20 + lVar18) =
           (1.0 - *(float *)(uVar15 + 0x20 + lVar18)) * (1.0 - fVar25) +
           *(float *)(uVar15 + 0x20 + lVar18);
      if (uVar21 == (lVar19 - lVar18 >> 3) * -0x3333333333333333 - 1U) {
        fVar26 = 1.0;
      }
      else {
        fVar26 = 0.5;
      }
      *(float *)(uVar15 + 0x24 + DAT_1e5dd76c948) =
           (fVar26 - *(float *)(uVar15 + 0x24 + DAT_1e5dd76c948)) * fVar30 +
           *(float *)(uVar15 + 0x24 + DAT_1e5dd76c948);
      uVar21 = uVar21 + 1;
      uVar15 = uVar15 + 0x28;
      lVar19 = DAT_1e5dd76c950;
      lVar18 = DAT_1e5dd76c948;
    } while (uVar21 < (ulonglong)((DAT_1e5dd76c950 - DAT_1e5dd76c948 >> 3) * -0x3333333333333333));
  }
  FUN_1e5dd0a02d0(&DAT_1e5dd3c1d00);
  BVar3 = InitOnceBeginInitialize((LPINIT_ONCE)&DAT_1e5dd76c9c0,0,(PBOOL)&local_res8,(LPVOID *)0x0);
  if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((float)local_res8 != 0.0) {
    in_stack_fffffffffffffe10 = 0;
    hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dcf04470,(LPVOID)0x0,0,
                           (LPDWORD)0x0);
    if (hObject != (HANDLE)0x0) {
      CloseHandle(hObject);
    }
    BVar3 = InitOnceComplete((LPINIT_ONCE)&DAT_1e5dd76c9c0,0,(LPVOID)0x0);
    if (BVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcce2f70();
    }
  }
  UVar7 = GetTickCount64();
  if ((DAT_1e5dd77f328 < UVar7 - 300) && (DAT_1e5dd76c941 == '\0')) {
    DAT_1e5dd76c938 = 1.0;
  }
  lVar18 = DAT_1e5dd77f318 - DAT_1e5dd77f310;
  UVar7 = GetTickCount64();
  if (DAT_1e5dd77f328 < UVar7 + (lVar18 >> 3) * -0x578) {
    if (DAT_1e5dd76c941 == '\0') {
      if (DAT_1e5dd3d4a64 == '\0') goto LAB_1e5dcf032d0;
      DAT_1e5dd76c941 = '\x01';
      DAT_1e5dd76c938 = 0.0;
    }
LAB_1e5dcf03215:
    if ((DAT_1e5dd76c87c < 0.001) && (DAT_1e5dd76c938 == 0.0)) {
      DAT_1e5dd3c1d60 = 0.0;
    }
    if (((DAT_1e5dd76c941 != '\0') && (DAT_1e5dd76c978 < 0.001)) && (DAT_1e5dd3c1d60 == 0.0)) {
      DAT_1e5dd76c870 = '\x01';
      iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd3c1d00);
      lVar18 = DAT_1e5dd76c950;
      if (iVar2 != 0) goto LAB_1e5dcf043ef;
      if (DAT_1e5dd3c1d4c == 0x7fffffff) goto LAB_1e5dcf04406;
      lVar19 = DAT_1e5dd76c948;
      if (DAT_1e5dd76c948 != DAT_1e5dd76c950) {
        do {
          FUN_1e5dcc10ce0(lVar19);
          lVar19 = lVar19 + 0x28;
        } while (lVar19 != lVar18);
        DAT_1e5dd76c950 = DAT_1e5dd76c948;
      }
      FUN_1e5dd0a02d0(&DAT_1e5dd3c1d00);
    }
  }
  else if (DAT_1e5dd76c941 != '\0') goto LAB_1e5dcf03215;
LAB_1e5dcf032d0:
  fVar25 = DAT_1e5dd76c978;
  local_1c8._0_4_ = 0x3f800000;
  local_1c8._4_4_ = 0x3f800000;
  uStack_1c0 = (ulonglong *)CONCAT44(uStack_1c0._4_4_,0x3f800000);
  uVar10 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x10);
  uVar8 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
  uVar9 = FUN_1e5dcdc1fc0();
  uStack_1c0 = (ulonglong *)CONCAT44(fVar25,(int)uStack_1c0);
  in_stack_fffffffffffffe10 = in_stack_fffffffffffffe10 & 0xffffffff00000000;
  puVar11 = &local_1c8;
  FUN_1e5dcdc2450(uVar9,uVar8,0,uVar10,puVar11,in_stack_fffffffffffffe10);
  uVar10 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
  local_1c8 = (char **)0x0;
  uStack_1c0 = (ulonglong *)((ulonglong)(uint)(DAT_1e5dd76c978 * 0.75) << 0x20);
  local_res8 = 0;
  uVar4 = FUN_1e5dcdc7170(&local_1c8);
  uVar15 = (ulonglong)puVar11 & 0xffffffff00000000;
  FUN_1e5dcdf9fb0(uVar10,&local_res8,DAT_1e5dd3ea8c8 + 0x10,uVar4,uVar15,
                  in_stack_fffffffffffffe10 & 0xffffffff00000000);
  local_100 = &DAT_1e5dd3c1d00;
  iVar2 = FUN_1e5dd0a02c8(&DAT_1e5dd3c1d00);
  uVar4 = (undefined4)(uVar15 >> 0x20);
  if (iVar2 == 0) {
    if (DAT_1e5dd3c1d4c != 0x7fffffff) {
      if ((DAT_1e5dd76c950 - DAT_1e5dd76c948 >> 3) * -0x3333333333333333 != 0) {
        uVar21 = uVar20;
        uVar23 = local_1a0[2];
        uVar22 = local_1a0[3];
        do {
          local_1a0[3] = uVar22;
          local_1a0[2] = uVar23;
          lVar18 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
          pcVar24 = local_14c + 1;
          uVar23 = uVar20;
          do {
            pcVar24 = pcVar24 + -1;
            uVar22 = uVar23 / 10;
            *pcVar24 = (char)uVar23 + (char)uVar22 * -10 + '0';
            uVar23 = uVar22;
          } while (uVar22 != 0);
          local_1a0[4] = 0;
          local_1a0[5] = 0;
          local_1a0[6] = 0;
          local_1a0[7] = 0;
          if (pcVar24 == local_14c + 1) {
            local_1a0[6] = 0;
            local_1a0[7] = 0xf;
            local_1a0[4] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_1a0 + 4,pcVar24,local_14c + (1 - (longlong)pcVar24));
          }
          puVar11 = (undefined8 *)FUN_1e5dcc2a7f0(local_1a0 + 4,&DAT_1e5dd25f8d8,1);
          if (0xf < (ulonglong)puVar11[3]) {
            puVar11 = (undefined8 *)*puVar11;
          }
          local_1b8 = *(char **)(DAT_1e5dd3ea8c8 + 0x39d4);
          uStack_1b0 = (char *)CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                                        DAT_1e5dd76c87c *
                                        *(float *)(uVar21 + 0x20 + DAT_1e5dd76c948) *
                                        *(float *)(uVar21 + 0x24 + DAT_1e5dd76c948) *
                                        *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
          lVar19 = DAT_1e5dd3ea8c8;
          uVar5 = FUN_1e5dcdc7170(&local_1b8);
          uVar10 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar19 + 0x38) + 0x60) + 0x10);
          pcVar24 = local_134 + 1;
          uVar23 = uVar20;
          do {
            pcVar24 = pcVar24 + -1;
            uVar22 = uVar23 / 10;
            *pcVar24 = (char)uVar23 + (char)uVar22 * -10 + '0';
            uVar23 = uVar22;
          } while (uVar22 != 0);
          local_1a0[0] = 0;
          local_1a0[1] = 0;
          local_1a0[2] = 0;
          local_1a0[3] = 0;
          if (pcVar24 == local_134 + 1) {
            local_1a0[2] = 0;
            local_1a0[3] = 0xf;
            local_1a0[0] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_1a0,pcVar24,local_134 + (1 - (longlong)pcVar24));
          }
          uVar8 = FUN_1e5dcc2a7f0(local_1a0,&DAT_1e5dd27fcb4,2);
          puVar17 = (undefined8 *)(DAT_1e5dd76c948 + uVar21);
          puVar12 = puVar17 + 2;
          if (0xf < (ulonglong)puVar17[3]) {
            puVar17 = (undefined8 *)*puVar17;
          }
          puVar12 = (undefined8 *)FUN_1e5dcc2a7f0(uVar8,puVar17,*puVar12);
          lVar19 = DAT_1e5dd3ea8c8;
          if (0xf < (ulonglong)puVar12[3]) {
            puVar12 = (undefined8 *)*puVar12;
          }
          uVar15 = uVar15 & 0xffffffff00000000;
          pfVar13 = (float *)FUN_1e5dcdff070(uVar10,local_f8,
                                             *(undefined4 *)
                                              (*(longlong *)
                                                (*(longlong *)
                                                  (*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60) +
                                                0x10) + 0x14),0x7f7fffff,uVar15,puVar12,0,0);
          local_res10 = *(float *)(lVar19 + 0x10) * 0.5 - *pfVar13 * 0.5;
          local_res14 = (*(float *)(lVar19 + 0x3d80) + 2.0) * (float)uVar20 *
                        *(float *)(uVar21 + 0x20 + DAT_1e5dd76c948) +
                        *(float *)(lVar19 + 0x14) * 0.5 + 35.0;
          lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar19 + 0x38) + 0x60) + 0x10);
          fVar25 = *(float *)(lVar16 + 0x14);
          if ((uVar5 & 0xff000000) != 0) {
            lVar14 = -1;
            do {
              lVar14 = lVar14 + 1;
            } while (*(char *)((longlong)puVar11 + lVar14) != '\0');
            if (puVar11 != (undefined8 *)(lVar14 + (longlong)puVar11)) {
              if (lVar16 == 0) {
                lVar16 = *(longlong *)(*(longlong *)(lVar18 + 0x38) + 8);
              }
              if (fVar25 == 0.0) {
                fVar25 = *(float *)(*(longlong *)(lVar18 + 0x38) + 0x10);
              }
              local_1b8 = *(char **)(lVar18 + 0x88);
              uStack_1b0 = *(char **)(lVar18 + 0x90);
              uVar15 = CONCAT44((int)(uVar15 >> 0x20),uVar5);
              FUN_1e5dcdff2d0(lVar16,lVar18,fVar25,&local_res10,uVar15,&local_1b8,puVar11,
                              (undefined8 *)(lVar14 + (longlong)puVar11),0,0);
              lVar19 = DAT_1e5dd3ea8c8;
            }
          }
          if (0xf < local_1a0[3]) {
            if ((0xfff < local_1a0[3] + 1) &&
               (0x1f < (local_1a0[0] - *(longlong *)(local_1a0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
            lVar19 = DAT_1e5dd3ea8c8;
          }
          local_1a0[2] = 0;
          local_1a0[3] = 0xf;
          local_1a0[0] = local_1a0[0] & 0xffffffffffffff00;
          if (0xf < local_1a0[7]) {
            if ((0xfff < local_1a0[7] + 1) &&
               (0x1f < (local_1a0[4] - *(longlong *)(local_1a0[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
            lVar19 = DAT_1e5dd3ea8c8;
          }
          local_1a0[6] = 0;
          local_1a0[7] = 0xf;
          local_1a0[4] = local_1a0[4] & 0xffffffffffffff00;
          lVar18 = FUN_1e5dcdcaa90(**(undefined8 **)(lVar19 + 0x4b10),0,"##Background");
          puVar12 = (undefined8 *)(DAT_1e5dd76c948 + uVar21);
          puVar11 = puVar12;
          if (0xf < (ulonglong)puVar12[3]) {
            puVar11 = (undefined8 *)*puVar12;
          }
          local_1b8 = *(char **)(DAT_1e5dd3ea8c8 + 0x39e4);
          uStack_1b0 = (char *)CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                                        DAT_1e5dd76c87c * *(float *)(puVar12 + 4) *
                                        *(float *)((longlong)puVar12 + 0x24) *
                                        *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
          uVar4 = FUN_1e5dcdc7170(&local_1b8);
          local_res8 = CONCAT44(local_res8._4_4_,uVar4);
          pcVar24 = local_11c + 1;
          uVar23 = uVar20;
          do {
            pcVar24 = pcVar24 + -1;
            uVar22 = uVar23 / 10;
            *pcVar24 = (char)uVar23 + (char)uVar22 * -10 + '0';
            uVar23 = uVar22;
          } while (uVar22 != 0);
          local_1a0[0] = 0;
          local_1a0[1] = 0;
          local_1a0[2] = 0;
          local_1a0[3] = 0;
          if (pcVar24 == local_11c + 1) {
            local_1a0[2] = 0;
            local_1a0[3] = 0xf;
            local_1a0[0] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_1a0,pcVar24,local_11c + (1 - (longlong)pcVar24));
          }
          uVar10 = FUN_1e5dcc2a7f0(local_1a0,&DAT_1e5dd27fcb4,2);
          puVar12 = (undefined8 *)(DAT_1e5dd76c948 + uVar21);
          local_1b8 = *(char **)(*(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60) + 0x10)
          ;
          pcVar24 = local_104 + 1;
          uVar23 = uVar20;
          do {
            pcVar24 = pcVar24 + -1;
            uVar22 = uVar23 / 10;
            *pcVar24 = (char)uVar23 + (char)uVar22 * -10 + '0';
            uVar23 = uVar22;
          } while (uVar22 != 0);
          local_1a0[4] = 0;
          local_1a0[5] = 0;
          local_1a0[6] = 0;
          local_1a0[7] = 0;
          if (pcVar24 == local_104 + 1) {
            local_1a0[6] = 0;
            local_1a0[7] = 0xf;
            local_1a0[4] = 0;
          }
          else {
            FUN_1e5dcc0ca90(local_1a0 + 4,pcVar24,local_104 + (1 - (longlong)pcVar24));
          }
          puVar17 = (undefined8 *)FUN_1e5dcc2a7f0(local_1a0 + 4,&DAT_1e5dd27fcb4,2);
          if (0xf < (ulonglong)puVar17[3]) {
            puVar17 = (undefined8 *)*puVar17;
          }
          uVar4 = *(undefined4 *)
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60) + 0x10) + 0x14);
          puVar1 = puVar12 + 2;
          if (0xf < (ulonglong)puVar12[3]) {
            puVar12 = (undefined8 *)*puVar12;
          }
          puVar12 = (undefined8 *)FUN_1e5dcc2a7f0(uVar10,puVar12,*puVar1);
          lVar19 = DAT_1e5dd3ea8c8;
          if (0xf < (ulonglong)puVar12[3]) {
            puVar12 = (undefined8 *)*puVar12;
          }
          if (puVar12 == (undefined8 *)0x0) {
            fVar25 = 0.0;
          }
          else {
            uVar15 = CONCAT44((int)(uVar15 >> 0x20),0xbf800000);
            FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_res18,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar15,puVar12,0,0)
            ;
            local_res18[0] = (float)(int)(local_res18[0] + 0.99999);
            fVar25 = local_res18[0];
          }
          uVar15 = uVar15 & 0xffffffff00000000;
          pfVar13 = (float *)FUN_1e5dcdff070(local_1b8,&local_1c8,uVar4,0x7f7fffff,uVar15,puVar17,0,
                                             0);
          local_res20 = (*(float *)(lVar19 + 0x10) * 0.5 - fVar25 * 0.5) + *pfVar13;
          local_res24 = (*(float *)(lVar19 + 0x3d80) + 2.0) * (float)uVar20 *
                        *(float *)(uVar21 + 0x20 + DAT_1e5dd76c948) +
                        *(float *)(lVar19 + 0x14) * 0.5 + 34.0;
          if ((local_res8 & 0xff000000) != 0) {
            lVar19 = -1;
            do {
              lVar19 = lVar19 + 1;
            } while (*(char *)((longlong)puVar11 + lVar19) != '\0');
            if (puVar11 != (undefined8 *)(lVar19 + (longlong)puVar11)) {
              local_1b8 = *(char **)(lVar18 + 0x88);
              uStack_1b0 = *(char **)(lVar18 + 0x90);
              uVar15 = CONCAT44((int)(uVar15 >> 0x20),(float)local_res8);
              FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar18 + 0x38) + 8),lVar18,
                              *(undefined4 *)(*(longlong *)(lVar18 + 0x38) + 0x10),&local_res20,
                              uVar15,&local_1b8,puVar11,(undefined8 *)(lVar19 + (longlong)puVar11),0
                              ,0);
            }
          }
          if (0xf < local_1a0[7]) {
            if ((0xfff < local_1a0[7] + 1) &&
               (0x1f < (local_1a0[4] - *(longlong *)(local_1a0[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_1a0[6] = 0;
          local_1a0[7] = 0xf;
          local_1a0[4] = local_1a0[4] & 0xffffffffffffff00;
          if (0xf < local_1a0[3]) {
            if ((0xfff < local_1a0[3] + 1) &&
               (0x1f < (local_1a0[0] - *(longlong *)(local_1a0[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          uVar4 = (undefined4)(uVar15 >> 0x20);
          local_1a0[2] = 0;
          local_1a0[3] = 0xf;
          local_1a0[0] = local_1a0[0] & 0xffffffffffffff00;
          uVar20 = uVar20 + 1;
          uVar21 = uVar21 + 0x28;
          uVar23 = 0;
          uVar22 = 0xf;
        } while (uVar20 < (ulonglong)
                          ((DAT_1e5dd76c950 - DAT_1e5dd76c948 >> 3) * -0x3333333333333333));
      }
      FUN_1e5dd0a02d0(&DAT_1e5dd3c1d00);
      lVar19 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
      fVar30 = DAT_1e5dd76c87c;
      lVar18 = DAT_1e5dd3ea8c8;
      local_1c8 = *(char ***)(DAT_1e5dd3ea8c8 + 0x39e4);
      uStack_1c0 = (ulonglong *)
                   CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                            DAT_1e5dd76c87c * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
      uVar5 = FUN_1e5dcdc7170(&local_1c8);
      uVar10 = CONCAT44(uVar4,0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(lVar18 + 0x3d78),&local_res8,*(undefined4 *)(lVar18 + 0x3d80),
                      0x7f7fffff,uVar10,"secretservice.club",0,0);
      fVar25 = *(float *)(lVar18 + 0x10);
      fVar26 = (float)local_res8 + 0.99999;
      pcVar24 = "secretservice.club";
      uVar10 = CONCAT44((int)((ulonglong)uVar10 >> 0x20),0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(lVar18 + 0x3d78),&local_res10,*(undefined4 *)(lVar18 + 0x3d80)
                      ,0x7f7fffff,uVar10,"secretservice.club",0,0);
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      local_res8 = CONCAT44((*(float *)(lVar18 + 0x14) * 0.5 - local_res14 * 0.5) - fVar30 * 10.0,
                            fVar25 * 0.5 - (float)(int)fVar26 * 0.5);
      if ((uVar5 & 0xff000000) != 0) {
        local_1c8 = *(char ***)(lVar19 + 0x88);
        uStack_1c0 = *(ulonglong **)(lVar19 + 0x90);
        pcVar24 = (char *)&local_1c8;
        uVar10 = CONCAT44(uVar4,uVar5);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar19 + 0x38) + 8),lVar19,
                        *(undefined4 *)(*(longlong *)(lVar19 + 0x38) + 0x10),&local_res8,uVar10,
                        pcVar24,"kirkware","",0,0);
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        lVar18 = DAT_1e5dd3ea8c8;
      }
      uVar10 = FUN_1e5dcdcaa90(**(undefined8 **)(lVar18 + 0x4b10),0,"##Background");
      local_1c8 = *(char ***)(DAT_1e5dd3ea8c8 + 0x3a84);
      uStack_1c0 = (ulonglong *)
                   CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                            DAT_1e5dd76c87c * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
      local_res10 = *(float *)(DAT_1e5dd3ea8c8 + 0x10) * 0.5;
      fVar30 = (*(float *)(DAT_1e5dd3ea8c8 + 0x10) / 5.0) * 0.5;
      fVar25 = *(float *)(DAT_1e5dd3ea8c8 + 0x14) * 0.5;
      local_res8 = CONCAT44(fVar25 + 3.0 + DAT_1e5dd76c87c * 10.0,fVar30 + local_res10);
      local_res10 = local_res10 - fVar30;
      local_res14 = (fVar25 - 3.0) + DAT_1e5dd76c87c * 10.0;
      lVar18 = DAT_1e5dd3ea8c8;
      uVar6 = FUN_1e5dcdc7170(&local_1c8);
      uVar15 = (ulonglong)pcVar24 & 0xffffffff00000000;
      uVar20 = CONCAT44(uVar4,*(undefined4 *)(lVar18 + 0x3934));
      FUN_1e5dcdf9fb0(uVar10,&local_res10,&local_res8,uVar6,uVar20,uVar15);
      lVar19 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
      fVar25 = DAT_1e5dd76c87c;
      uVar4 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934);
      local_1c8 = *(char ***)(DAT_1e5dd3ea8c8 + 0x3a64);
      uStack_1c0 = (ulonglong *)
                   CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a70) *
                            DAT_1e5dd76c87c * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c));
      lVar18 = DAT_1e5dd3ea8c8;
      uVar5 = FUN_1e5dcdc7170(&local_1c8);
      uVar6 = (undefined4)(uVar20 >> 0x20);
      uVar31 = (undefined4)(uVar15 >> 0x20);
      fVar29 = *(float *)(lVar18 + 0x10) * 0.5;
      fVar30 = (*(float *)(lVar18 + 0x10) / 5.0) * 0.5;
      fVar27 = fVar30 + fVar29;
      fVar28 = *(float *)(lVar18 + 0x14) * 0.5;
      fVar26 = fVar28 + 3.0 + fVar25 * 10.0;
      if ((uVar5 & 0xff000000) != 0) {
        local_res10 = (fVar29 - fVar30) + 0.5;
        local_res14 = (fVar28 - 3.0) + fVar25 * 10.0 + 0.5;
        uVar20 = uVar20 & 0xffffffff00000000;
        if ((*(byte *)(lVar19 + 0x30) & 1) == 0) {
          fVar27 = fVar27 - 0.49;
          fVar26 = fVar26 - 0.49;
        }
        else {
          fVar27 = fVar27 - 0.5;
          fVar26 = fVar26 - 0.5;
        }
        local_res8 = CONCAT44(fVar26,fVar27);
        FUN_1e5dcdf9a50(lVar19,&local_res10,&local_res8,uVar4,uVar20);
        uVar15 = CONCAT44(uVar31,0x3f800000);
        uVar10 = CONCAT44((int)(uVar20 >> 0x20),1);
        FUN_1e5dcdf7b00(lVar19,*(undefined8 *)(lVar19 + 0x80),*(undefined4 *)(lVar19 + 0x78),uVar5,
                        uVar10,uVar15);
        uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
        *(undefined4 *)(lVar19 + 0x78) = 0;
        lVar18 = DAT_1e5dd3ea8c8;
      }
      uVar10 = FUN_1e5dcdcaa90(**(undefined8 **)(lVar18 + 0x4b10),0,"##Background");
      local_1c8 = *(char ***)(DAT_1e5dd3ea8c8 + 0x39d4);
      uStack_1c0 = (ulonglong *)
                   CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                            DAT_1e5dd76c87c * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
      fVar30 = *(float *)(DAT_1e5dd3ea8c8 + 0x10) / 5.0;
      local_res10 = *(float *)(DAT_1e5dd3ea8c8 + 0x10) * 0.5 - fVar30 * 0.5;
      fVar25 = *(float *)(DAT_1e5dd3ea8c8 + 0x14) * 0.5;
      local_res8 = CONCAT44(fVar25 + 3.0 + DAT_1e5dd76c87c * 10.0,
                            fVar30 * _DAT_1e5dd76c9bc + local_res10);
      local_res14 = (fVar25 - 3.0) + DAT_1e5dd76c87c * 10.0;
      lVar18 = DAT_1e5dd3ea8c8;
      uVar4 = FUN_1e5dcdc7170(&local_1c8);
      uVar8 = CONCAT44(uVar6,*(undefined4 *)(lVar18 + 0x3934));
      FUN_1e5dcdf9fb0(uVar10,&local_res10,&local_res8,uVar4,uVar8,uVar15 & 0xffffffff00000000);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      lVar19 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
      fVar30 = DAT_1e5dd76c87c;
      lVar18 = DAT_1e5dd3ea8c8;
      local_1c8 = *(char ***)(DAT_1e5dd3ea8c8 + 0x39d4);
      uStack_1c0 = (ulonglong *)
                   CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                            DAT_1e5dd76c87c * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
      uVar5 = FUN_1e5dcdc7170(&local_1c8);
      FUN_1e5dcdff070(*(undefined8 *)(lVar18 + 0x3d78),&local_res8,*(undefined4 *)(lVar18 + 0x3d80),
                      0x7f7fffff,CONCAT44(uVar4,0xbf800000),"secretservice.club",0,0);
      FUN_1e5dcdff070(*(undefined8 *)(lVar18 + 0x3d78),&local_res10,*(undefined4 *)(lVar18 + 0x3d80)
                      ,0x7f7fffff,0xbf800000,"kirkware",0,0);
      fVar25 = *(float *)(lVar18 + 0x10);
      fVar26 = (float)local_res8 + 0.99999;
      fVar27 = local_res10 + 0.99999;
      FUN_1e5dcdff070(*(undefined8 *)(lVar18 + 0x3d78),&local_res10,*(undefined4 *)(lVar18 + 0x3d80)
                      ,0x7f7fffff,0xbf800000,"secretservice.club",0,0);
      local_res8 = CONCAT44((*(float *)(lVar18 + 0x14) * 0.5 - local_res14 * 0.5) - fVar30 * 10.0,
                            (fVar25 * 0.5 - (float)(int)fVar26 * 0.5) + (float)(int)fVar27);
      if ((uVar5 & 0xff000000) != 0) {
        local_1c8 = *(char ***)(lVar19 + 0x88);
        uStack_1c0 = *(ulonglong **)(lVar19 + 0x90);
        FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar19 + 0x38) + 8),lVar19,
                        *(undefined4 *)(*(longlong *)(lVar19 + 0x38) + 0x10),&local_res8,uVar5,
                        &local_1c8,"","",0,0);
      }
      return;
    }
LAB_1e5dcf04406:
    DAT_1e5dd3c1d4c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0a0268(6);
  }
LAB_1e5dcf043ef:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd0a0268(5);
}

