/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea09c0
 * RVA: 0x2A09C0
 * Ghidra symbol: FUN_1e5dcea09c0
 * Signature: undefined FUN_1e5dcea09c0(void)
 */

void FUN_1e5dcea09c0(void)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  float fVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  char *pcVar21;
  longlong unaff_GS_OFFSET;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  undefined8 in_stack_fffffffffffffcb8;
  undefined8 in_stack_fffffffffffffcc0;
  undefined4 uVar31;
  ulonglong uVar30;
  undefined8 local_318;
  undefined8 uStack_310;
  ulonglong local_308;
  ulonglong uStack_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  float local_2e8;
  char *local_2e0;
  ulonglong uStack_2d8;
  ulonglong local_2d0;
  ulonglong uStack_2c8;
  ulonglong local_2c0 [4];
  float local_2a0;
  undefined8 ******local_298;
  longlong lStack_290;
  longlong local_288;
  ulonglong uStack_280;
  undefined8 ******local_278;
  longlong lStack_270;
  longlong local_268;
  ulonglong uStack_260;
  undefined8 ******local_258 [3];
  ulonglong local_240;
  char local_238 [504];
  
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffcb8 >> 0x20);
  uVar31 = (undefined4)((ulonglong)in_stack_fffffffffffffcc0 >> 0x20);
  local_res8 = 0.0;
  cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
  if ((((cVar3 == '\0') || (DAT_1e5dd3ea107 == '\0')) || (DAT_1e5dd3ea106 == '\0')) ||
     ((DAT_1e5dd2fa184 < 1 || (*(int *)(DAT_1e5dd3ea8b8 + 0x1c) < DAT_1e5dd2fa184)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
               0x10) < DAT_1e5dd76ee2c) &&
     (FUN_1e5dd09be68(&DAT_1e5dd76ee2c), DAT_1e5dd76ee2c == -1)) {
    atexit(FUN_1e5dd18c800);
    _Init_thread_footer(&DAT_1e5dd76ee2c);
  }
  lVar17 = -1;
  if (bVar1) {
    DAT_1e5dd76c200 = 0;
    DAT_1e5dd3b5420 = DAT_1e5dd2fa184;
    DAT_1e5dd76c224 = DAT_1e5dd3ea105;
    cVar3 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x40))(DAT_1e5dd3ea8a8,DAT_1e5dd2fa184,local_238);
    if (cVar3 != '\0') {
      lVar18 = -1;
      do {
        lVar10 = lVar18 + 1;
        lVar18 = lVar18 + 1;
      } while (local_238[lVar10] != '\0');
      FUN_1e5dcc2a700(&DAT_1e5dd3b5398,local_238);
    }
  }
  else {
    DAT_1e5dd76c200 = DAT_1e5dd76c200 + 1;
    if (0x3f < DAT_1e5dd76c200) {
      return;
    }
    if (DAT_1e5dd3b5420 < 1) {
      return;
    }
  }
  pcVar21 = "first person";
  if (DAT_1e5dd76c224 != '\0') {
    pcVar21 = "third person";
  }
  local_2e0 = (char *)0x0;
  uStack_2d8 = 0;
  local_2d0 = 0;
  uStack_2c8 = 0;
  local_2e0 = (char *)FUN_1e5dcc108e0(0x20);
  local_2d0 = 0x1e;
  uStack_2c8 = 0x1f;
  builtin_strncpy(local_2e0,"misc_freecam_stop_spectate_key",0x1f);
  plVar6 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_318);
  uVar4 = *(uint *)(*plVar6 + 0x30);
  if (0xf < uStack_2c8) {
    if ((0xfff < uStack_2c8 + 1) &&
       ((char *)0x1f < local_2e0 + (-8 - *(longlong *)(local_2e0 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar30 = DAT_1e5dd3b53a8;
  if (uVar4 == 0) {
    puVar14 = (undefined4 *)&DAT_1e5dd27ab28;
  }
  else if (uVar4 == 0xdb) {
    puVar14 = (undefined4 *)&DAT_1e5dd262254;
  }
  else if (uVar4 == 0xdd) {
    puVar14 = (undefined4 *)&DAT_1e5dd263ff0;
  }
  else if (uVar4 == 0xc0) {
    puVar14 = (undefined4 *)&DAT_1e5dd270674;
  }
  else if (uVar4 < 0xa6) {
    puVar14 = (undefined4 *)(&PTR_DAT_1e5dd25ac10)[(int)uVar4];
  }
  else {
    puVar14 = &DAT_1e5dd27039c;
  }
  if (DAT_1e5dd3b53a8 == 0) {
    local_2c0[1] = 0;
    local_2c0[2] = 3;
    local_2c0[3] = 0xf;
    local_2c0[0] = 0x2e2e2e;
    fVar15 = 1.4013e-45;
  }
  else {
    local_318 = 0;
    uStack_310 = 0;
    local_308 = 0;
    uStack_300 = 0;
    plVar6 = (longlong *)&DAT_1e5dd3b5398;
    if (0xf < DAT_1e5dd3b53b0) {
      plVar6 = DAT_1e5dd3b5398;
    }
    if (0x7fffffffffffffff < DAT_1e5dd3b53a8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (DAT_1e5dd3b53a8 < 0x10) {
      local_308 = DAT_1e5dd3b53a8;
      uStack_300 = 0xf;
      local_318 = *plVar6;
      uStack_310 = plVar6[1];
    }
    else {
      uVar7 = DAT_1e5dd3b53a8 | 0xf;
      uVar20 = 0x7fffffffffffffff;
      if ((uVar7 < 0x8000000000000000) && (uVar20 = uVar7, uVar7 < 0x16)) {
        uVar20 = 0x16;
      }
      local_318 = FUN_1e5dcc108e0(uVar20 + 1);
      local_308 = uVar30;
      uStack_300 = uVar20;
      FUN_1e5dd16b4d0(local_318,plVar6,uVar30 + 1);
    }
    fVar15 = 2.8026e-45;
  }
  local_2d0 = 0xc;
  uStack_2c8 = 0xf;
  local_2e0 = (char *)0x6974617463657073;
  uStack_2d8 = 0x203a676e;
  local_res8._0_1_ = SUB41(fVar15,0);
  uVar2 = local_res8._0_1_;
  local_res8 = fVar15;
  FUN_1e5dcc62cc0(local_258,uVar2);
  if (0xf < uStack_2c8) {
    if ((0xfff < uStack_2c8 + 1) &&
       ((char *)0x1f < local_2e0 + (-8 - *(longlong *)(local_2e0 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((((uint)fVar15 & 2) != 0) && (fVar15 = (float)((uint)fVar15 & 0xfffffffd), 0xf < uStack_300))
  {
    if ((0xfff < uStack_300 + 1) && (0x1f < (local_318 - *(longlong *)(local_318 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if ((((uint)fVar15 & 1) != 0) && (0xf < local_2c0[3])) {
    if ((0xfff < local_2c0[3] + 1) && (0x1f < (local_2c0[0] - *(longlong *)(local_2c0[0] - 8)) - 8))
    goto LAB_1e5dcea19e0;
    thunk_FUN_1e5dcd2e250();
  }
  uStack_310 = 0;
  local_308 = 6;
  uStack_300 = 0xf;
  local_318 = 0x203a77656976;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (pcVar21[lVar18] != '\0');
  plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_318,pcVar21);
  local_278 = (undefined8 ******)*plVar6;
  lStack_270 = plVar6[1];
  local_268 = plVar6[2];
  uStack_260 = plVar6[3];
  *(undefined1 *)plVar6 = 0;
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  if (0xf < uStack_300) {
    if ((0xfff < uStack_300 + 1) && (0x1f < (local_318 - *(longlong *)(local_318 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_2c0[1] = 0;
  local_2c0[2] = 6;
  local_2c0[3] = 0xf;
  local_2c0[0] = 0x207373657270;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(char *)((longlong)puVar14 + lVar18) != '\0');
  puVar8 = (ulonglong *)FUN_1e5dcc2a7f0(local_2c0,puVar14);
  local_2e0 = (char *)*puVar8;
  uStack_2d8 = puVar8[1];
  local_2d0 = puVar8[2];
  uStack_2c8 = puVar8[3];
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  puVar8[2] = 0;
  plVar6 = (longlong *)FUN_1e5dcc2a7f0(&local_2e0," to stop spectating");
  local_298 = (undefined8 ******)*plVar6;
  lStack_290 = plVar6[1];
  local_288 = plVar6[2];
  uStack_280 = plVar6[3];
  *(undefined1 *)plVar6 = 0;
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  if (0xf < uStack_2c8) {
    if ((0xfff < uStack_2c8 + 1) &&
       ((char *)0x1f < local_2e0 + (-8 - *(longlong *)(local_2e0 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_2d0 = 0;
  uStack_2c8 = 0xf;
  local_2e0 = (char *)((ulonglong)local_2e0 & 0xffffffffffffff00);
  if (0xf < local_2c0[3]) {
    if ((0xfff < local_2c0[3] + 1) && (0x1f < (local_2c0[0] - *(longlong *)(local_2c0[0] - 8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar18 = DAT_1e5dd3ea8c8;
  local_2c0[2] = 0;
  local_2c0[3] = 0xf;
  local_2c0[0] = local_2c0[0] & 0xffffffffffffff00;
  fVar27 = DAT_1e5dd2faa50 * 16.0;
  fVar26 = DAT_1e5dd2faa50 * 12.0;
  fVar29 = DAT_1e5dd2faa50 * 6.0;
  fVar15 = DAT_1e5dd2faa50 * 24.0;
  pppppppuVar9 = local_258;
  if (0xf < local_240) {
    pppppppuVar9 = (undefined8 *******)local_258[0];
  }
  uVar11 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78);
  fVar22 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_2a0 = fVar27;
  if (pppppppuVar9 == (undefined8 *******)0x0) {
    local_res8 = 0.0;
    fVar24 = fVar22;
  }
  else {
    local_2e8 = fVar22;
    FUN_1e5dcdff070(uVar11,&local_res10,fVar22);
    uVar31 = (undefined4)((ulonglong)pppppppuVar9 >> 0x20);
    local_res8 = (float)(int)(local_res10 + 0.99999);
    uVar11 = *(undefined8 *)(lVar18 + 0x3d78);
    fVar22 = *(float *)(lVar18 + 0x3d80);
    fVar24 = local_res14;
  }
  pppppppuVar9 = &local_278;
  if (0xf < uStack_260) {
    pppppppuVar9 = (undefined8 *******)local_278;
  }
  local_2e8 = fVar24;
  if (pppppppuVar9 == (undefined8 *******)0x0) {
    local_res10 = 0.0;
    fVar25 = fVar22;
  }
  else {
    FUN_1e5dcdff070(uVar11,&local_res18);
    uVar31 = (undefined4)((ulonglong)pppppppuVar9 >> 0x20);
    local_res10 = (float)(int)(local_res18 + 0.99999);
    uVar11 = *(undefined8 *)(lVar18 + 0x3d78);
    fVar22 = *(float *)(lVar18 + 0x3d80);
    fVar25 = local_res1c;
  }
  pppppppuVar9 = &local_298;
  if (0xf < uStack_280) {
    pppppppuVar9 = (undefined8 *******)local_298;
  }
  if (pppppppuVar9 == (undefined8 *******)0x0) {
    local_res18 = 0.0;
    local_res24 = fVar22;
  }
  else {
    FUN_1e5dcdff070(uVar11,&local_res20);
    uVar31 = (undefined4)((ulonglong)pppppppuVar9 >> 0x20);
    local_res18 = (float)(int)(local_res20 + 0.99999);
  }
  fVar22 = local_res8;
  if (local_res8 <= local_res10) {
    fVar22 = local_res10;
  }
  if (fVar22 <= local_res18) {
    fVar22 = local_res18;
  }
  fVar22 = (float)(int)(fVar22 + fVar27 + fVar27 + fVar15 + 0.5);
  fVar28 = (float)(int)((*(float *)(lVar18 + 0x10) - fVar22) * 0.5 + 0.5);
  local_res20 = (float)(int)(fVar15 + 0.5);
  fVar23 = fVar22 + fVar28;
  fVar24 = (float)(int)(fVar25 + fVar24 + local_res24 + fVar26 + fVar26 + 0.5) + local_res20;
  lVar10 = FUN_1e5dcdcaa90(**(undefined8 **)(lVar18 + 0x4b10),1,"##Foreground");
  fVar22 = fVar22 - (fVar27 + fVar27);
  local_318 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a74);
  uStack_310 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a80) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a7c));
  uVar4 = FUN_1e5dcdc7170(&local_318);
  fVar15 = local_res20;
  local_318 = CONCAT44((float)(uVar4 >> 8 & 0xff) * 0.003921569,(float)(uVar4 & 0xff) * 0.003921569)
  ;
  uStack_310 = CONCAT44((float)(uVar4 >> 0x18) * 0.003921569,
                        (float)(uVar4 >> 0x10 & 0xff) * 0.003921569);
  uVar30 = CONCAT44(uVar31,0x40800000);
  uVar11 = CONCAT44(uVar5,fVar29 + 4.0);
  local_2f0 = CONCAT44(fVar24,fVar23);
  local_2f8 = CONCAT44(local_res20,fVar28);
  FUN_1e5dce820b0(uVar4 >> 0x10,local_2f8,local_2f0,&local_318,uVar11,uVar30,lVar10);
  uVar31 = (undefined4)((ulonglong)uVar11 >> 0x20);
  local_318 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a14);
  uStack_310 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a20) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a1c));
  uVar5 = FUN_1e5dcdc7170(&local_318);
  uVar30 = uVar30 & 0xffffffff00000000;
  uVar11 = CONCAT44(uVar31,fVar29);
  FUN_1e5dcdf9fb0(lVar10,&local_2f8,&local_2f0,uVar5,uVar11,uVar30);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar31 = (undefined4)(uVar30 >> 0x20);
  local_318 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  uStack_310 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c));
  lVar18 = DAT_1e5dd3ea8c8;
  uVar4 = FUN_1e5dcdc7170(&local_318);
  if ((uVar4 & 0xff000000) != 0) {
    if ((*(byte *)(lVar10 + 0x30) & 1) == 0) {
      local_2f0 = CONCAT44(fVar24 - 0.49,fVar23 - 0.49);
      local_2f8 = CONCAT44(fVar15 + 0.5,fVar28 + 0.5);
      puVar19 = &local_2f0;
      puVar13 = &local_2f8;
    }
    else {
      local_2f8 = CONCAT44(fVar24 - 0.5,fVar23 - 0.5);
      local_2f0 = CONCAT44(fVar15 + 0.5,fVar28 + 0.5);
      puVar19 = &local_2f8;
      puVar13 = &local_2f0;
    }
    FUN_1e5dcdf9a50(lVar10,puVar13,puVar19);
    uVar11 = CONCAT44(uVar5,1);
    FUN_1e5dcdf7b00(lVar10,*(undefined8 *)(lVar10 + 0x80),*(undefined4 *)(lVar10 + 0x78),uVar4,
                    uVar11,CONCAT44(uVar31,0x3f800000));
    uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    *(undefined4 *)(lVar10 + 0x78) = 0;
    lVar18 = DAT_1e5dd3ea8c8;
  }
  lVar16 = *(longlong *)(lVar18 + 0x3d78);
  fVar15 = *(float *)(lVar18 + 0x3d80);
  local_318 = *(longlong *)(lVar18 + 0x39e4);
  uStack_310 = CONCAT44(*(float *)(lVar18 + 0x39f0) * *(float *)(lVar18 + 0x38f0),
                        *(undefined4 *)(lVar18 + 0x39ec));
  uVar4 = FUN_1e5dcdc7170(&local_318);
  fVar28 = fVar28 + local_2a0;
  local_res8 = (fVar22 - local_res8) * 0.5 + fVar28;
  fVar29 = fVar22 - local_res10;
  fVar27 = (fVar22 - local_res18) * 0.5 + fVar28;
  local_resc = fVar26 + local_res20;
  fVar26 = local_resc + local_2e8;
  fVar25 = fVar26 + fVar25;
  pppppppuVar9 = local_258;
  if (0xf < local_240) {
    pppppppuVar9 = (undefined8 *******)local_258[0];
  }
  if ((uVar4 & 0xff000000) != 0) {
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while (*(char *)((longlong)pppppppuVar9 + lVar18) != '\0');
    if (pppppppuVar9 != (undefined8 *******)((longlong)pppppppuVar9 + lVar18)) {
      lVar12 = lVar16;
      if (lVar16 == 0) {
        lVar12 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 8);
      }
      fVar22 = fVar15;
      if (fVar15 == 0.0) {
        fVar22 = *(float *)(*(longlong *)(lVar10 + 0x38) + 0x10);
      }
      local_318 = *(longlong *)(lVar10 + 0x88);
      uStack_310 = *(longlong *)(lVar10 + 0x90);
      uVar11 = CONCAT44(uVar5,uVar4);
      FUN_1e5dcdff2d0(lVar12,lVar10,fVar22,&local_res8,uVar11,&local_318,pppppppuVar9,
                      (undefined8 *******)((longlong)pppppppuVar9 + lVar18),0,0);
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  pppppppuVar9 = &local_278;
  if (0xf < uStack_260) {
    pppppppuVar9 = (undefined8 *******)local_278;
  }
  if ((uVar4 & 0xff000000) != 0) {
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while (*(char *)((longlong)pppppppuVar9 + lVar18) != '\0');
    if (pppppppuVar9 != (undefined8 *******)((longlong)pppppppuVar9 + lVar18)) {
      lVar12 = lVar16;
      if (lVar16 == 0) {
        lVar12 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 8);
      }
      fVar22 = fVar15;
      if (fVar15 == 0.0) {
        fVar22 = *(float *)(*(longlong *)(lVar10 + 0x38) + 0x10);
      }
      local_318 = *(longlong *)(lVar10 + 0x88);
      uStack_310 = *(longlong *)(lVar10 + 0x90);
      uVar11 = CONCAT44(uVar5,uVar4);
      local_res8 = fVar29 * 0.5 + fVar28;
      local_resc = fVar26;
      FUN_1e5dcdff2d0(lVar12,lVar10,fVar22,&local_res8,uVar11,&local_318,pppppppuVar9,
                      (undefined8 *******)((longlong)pppppppuVar9 + lVar18),0,0);
      uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
    }
  }
  pppppppuVar9 = &local_298;
  if (0xf < uStack_280) {
    pppppppuVar9 = (undefined8 *******)local_298;
  }
  local_res8 = fVar27;
  local_resc = fVar25;
  if ((uVar4 & 0xff000000) != 0) {
    do {
      lVar17 = lVar17 + 1;
    } while (*(char *)((longlong)pppppppuVar9 + lVar17) != '\0');
    if (pppppppuVar9 != (undefined8 *******)(lVar17 + (longlong)pppppppuVar9)) {
      if (lVar16 == 0) {
        lVar16 = *(longlong *)(*(longlong *)(lVar10 + 0x38) + 8);
      }
      if (fVar15 == 0.0) {
        fVar15 = *(float *)(*(longlong *)(lVar10 + 0x38) + 0x10);
      }
      local_318 = *(longlong *)(lVar10 + 0x88);
      uStack_310 = *(longlong *)(lVar10 + 0x90);
      FUN_1e5dcdff2d0(lVar16,lVar10,fVar15,&local_res8,CONCAT44(uVar5,uVar4),&local_318,pppppppuVar9
                      ,(undefined8 *******)(lVar17 + (longlong)pppppppuVar9),0,0);
    }
  }
  if (0xf < uStack_280) {
    if ((0xfff < uStack_280 + 1) &&
       (0x1f < (ulonglong)((longlong)local_298 + (-8 - (longlong)local_298[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_288 = 0;
  uStack_280 = 0xf;
  local_298 = (undefined8 ******)((ulonglong)local_298 & 0xffffffffffffff00);
  if (0xf < uStack_260) {
    if ((0xfff < uStack_260 + 1) &&
       (0x1f < (ulonglong)((longlong)local_278 + (-8 - (longlong)local_278[-1])))) {
LAB_1e5dcea19e0:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_268 = 0;
  uStack_260 = 0xf;
  local_278 = (undefined8 ******)((ulonglong)local_278 & 0xffffffffffffff00);
  if (0xf < local_240) {
    if ((0xfff < local_240 + 1) &&
       (0x1f < (ulonglong)((longlong)local_258[0] + (-8 - (longlong)local_258[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

