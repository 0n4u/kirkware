/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec1490
 * RVA: 0x2C1490
 * Ghidra symbol: FUN_1e5dcec1490
 * Signature: undefined FUN_1e5dcec1490(void)
 */

void FUN_1e5dcec1490(ulonglong param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  char *****pppppcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  float *pfVar16;
  longlong *plVar17;
  ulonglong uVar18;
  LPVOID lpParameter;
  HANDLE hObject;
  HMODULE hModule;
  undefined8 *puVar19;
  float *pfVar20;
  uint uVar21;
  undefined8 *****pppppuVar22;
  undefined4 *puVar23;
  char *pcVar24;
  longlong lVar25;
  char *pcVar26;
  int iVar27;
  ulonglong uVar28;
  longlong unaff_GS_OFFSET;
  bool bVar29;
  undefined4 uVar30;
  float fVar31;
  float extraout_XMM0_Da;
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_res8;
  float local_res10;
  float fStackX_14;
  undefined8 *local_res18;
  undefined8 in_stack_fffffffffffffd08;
  undefined4 uVar36;
  char *in_stack_fffffffffffffd10;
  undefined4 uVar37;
  undefined8 in_stack_fffffffffffffd18;
  undefined4 uVar38;
  char ****local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  ulonglong uStack_2b0;
  char ****local_2a8;
  undefined8 uStack_2a0;
  ulonglong local_298;
  ulonglong local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  char *local_278;
  char *local_270;
  char ****local_268;
  undefined8 uStack_260;
  longlong local_258;
  ulonglong local_250;
  longlong local_248;
  longlong local_240;
  undefined8 ****local_230;
  char ***pppcStack_228;
  char ***local_220;
  char ***pppcStack_218;
  undefined8 ****local_210;
  undefined8 uStack_208;
  ulonglong local_200;
  ulonglong local_1f8;
  undefined1 local_1f0 [40];
  undefined1 local_1c8 [136];
  longlong local_140;
  longlong local_138;
  
  uVar18 = 0;
  local_res8 = (char *****)(param_1 & 0xffffffff00000000);
  local_230 = (undefined8 ****)0x0;
  pppcStack_228 = (char ***)0x0;
  local_220 = (char ***)0x0;
  pppcStack_218 = (char ***)0x0;
  FUN_1e5dcc0ca90(&local_230,&DAT_1e5dd27a7d8,4);
  FUN_1e5dce93ed0("config",CONCAT44(DAT_1e5dd2faa50 * 242.0,
                                    (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) *
                                     0.5 - *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                                    *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_230);
  local_2c8 = (char ****)0x0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0;
  local_2c8 = (char ****)FUN_1e5dcc108e0(0x20);
  local_2b8 = 0x19;
  uStack_2b0 = 0x1f;
  *local_2c8 = (char ***)0x65726365732f3a43;
  local_2c8[1] = (char ***)0x6563697672657374;
  local_2c8[2] = (char ***)0x736769666e6f632f;
  *(char *)(local_2c8 + 3) = '/';
  *(char *)((longlong)local_2c8 + 0x19) = '\0';
  FUN_1e5dcea6260(&local_248,&local_2c8);
  if (0xf < uStack_2b0) {
    FUN_1e5dcc11830(&local_2c8,local_2c8);
  }
  local_2b8 = 0;
  uStack_2b0 = 0xf;
  local_2c8 = (char ****)((ulonglong)local_2c8 & 0xffffffffffffff00);
  if ((DAT_1e5dd3bb850 < 0) ||
     ((ulonglong)(local_240 - local_248 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb850)) {
    local_2b8 = 0xd;
    uStack_2b0 = 0xf;
    local_2c8 = (char ****)0x63207463656c6573;
    uStack_2c0 = 0x6769666e6f;
    pppppcVar11 = &local_2c8;
    bVar2 = false;
    bVar29 = true;
  }
  else {
    lVar14 = (longlong)DAT_1e5dd3bb850 * 0x20 + local_248;
    uVar10 = FUN_1e5dcdc4330(lVar14,0x2e);
    pppppcVar11 = (char *****)FUN_1e5dcc36ae0(lVar14,local_1f0,0,uVar10);
    bVar2 = true;
    bVar29 = false;
  }
  local_230 = (undefined8 ****)0x0;
  pppcStack_228 = (char ***)0x0;
  local_220 = (char ***)0x0;
  pppcStack_218 = (char ***)0x0;
  local_230 = (undefined8 ****)*pppppcVar11;
  pppcStack_228 = (char ***)pppppcVar11[1];
  local_220 = (char ***)pppppcVar11[2];
  pppcStack_218 = (char ***)pppppcVar11[3];
  pppppcVar11[2] = (char ****)0x0;
  pppppcVar11[3] = (char ****)0xf;
  *(undefined1 *)pppppcVar11 = 0;
  if ((bVar29) && (0xf < uStack_2b0)) {
    FUN_1e5dcc11830(&local_2c8,local_2c8);
  }
  if (bVar2) {
    FUN_1e5dcc10ce0(local_1f0);
  }
  pppppuVar22 = &local_230;
  if ((char ****)0xf < pppcStack_218) {
    pppppuVar22 = (undefined8 *****)local_230;
  }
  cVar4 = FUN_1e5dce0d0f0("configs",pppppuVar22);
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd18 >> 0x20);
  if (cVar4 == '\0') goto LAB_1e5dcec186c;
  if (*(float *)(DAT_1e5dd3ea8c8 + 0xe58) == 0.0) {
LAB_1e5dcec1765:
    uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
    uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd18 >> 0x20);
    if (local_240 - local_248 >> 5 != 0) {
      local_res8 = (char *****)0x0;
      uVar28 = uVar18;
      do {
        iVar9 = (int)uVar18;
        bVar29 = DAT_1e5dd3bb850 == iVar9;
        plVar15 = (longlong *)(local_248 + uVar28);
        plVar17 = plVar15;
        if (0xf < (ulonglong)plVar15[3]) {
          plVar17 = (longlong *)*plVar15;
        }
        uVar18 = FUN_1e5dcc624d0(plVar17,plVar15[2],0xffffffffffffffff,0x2e);
        local_2c8 = (char ****)0x0;
        uStack_2c0 = 0;
        local_2b8 = 0;
        uStack_2b0 = 0;
        if ((ulonglong)plVar15[2] < uVar18) {
          uVar18 = plVar15[2];
        }
        if (0xf < (ulonglong)plVar15[3]) {
          plVar15 = (longlong *)*plVar15;
        }
        FUN_1e5dcc0ca90(&local_2c8,plVar15,uVar18);
        pppppcVar11 = &local_2c8;
        if (0xf < uStack_2b0) {
          pppppcVar11 = (char *****)local_2c8;
        }
        cVar4 = FUN_1e5dce1d3c0(pppppcVar11,bVar29,0,&local_res8);
        if (cVar4 != '\0') {
          DAT_1e5dd3bb850 = iVar9;
        }
        if (bVar29) {
          FUN_1e5dcdd3960();
        }
        if (0xf < uStack_2b0) {
          FUN_1e5dcc11830(&local_2c8,local_2c8);
        }
        uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
        uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd18 >> 0x20);
        uVar18 = (ulonglong)(iVar9 + 1U);
        uVar28 = uVar28 + 0x20;
      } while ((ulonglong)(longlong)(int)(iVar9 + 1U) < (ulonglong)(local_240 - local_248 >> 5));
    }
  }
  else {
    cVar4 = FUN_1e5dcdd3420(1);
    uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd08 >> 0x20);
    uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffd18 >> 0x20);
    if (cVar4 != '\0') goto LAB_1e5dcec1765;
    FUN_1e5dcdd8370();
  }
  FUN_1e5dcdd8650();
LAB_1e5dcec186c:
  uVar30 = FUN_1e5dcdd6d20();
  local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar30);
  cVar4 = FUN_1e5dce09160(&DAT_1e5dd265534,&local_res8,0);
  if (cVar4 != '\0') {
    if ((DAT_1e5dd3bb850 < 0) ||
       ((ulonglong)(local_240 - local_248 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb850)) {
      FUN_1e5dce826e0("please select a config",0);
    }
    else {
      FUN_1e5dcdd7e80("load_popup");
    }
  }
  local_288 = *(char **)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_280 = (char *)CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                                *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                                *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
  uVar30 = FUN_1e5dcdc7170(&local_288);
  FUN_1e5dcdc77f0(8,uVar30);
  local_2c8 = (char ****)0x0;
  uStack_2c0 = 0x3f80000000000000;
  FUN_1e5dcdc7920(9,&local_2c8);
  FUN_1e5dcdc7a40(9,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934));
  FUN_1e5dcdc7a40(4,0x3f800000);
  local_res8 = (char *****)((ulonglong)(uint)(DAT_1e5dd2faa50 * 8.0) << 0x20);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  local_res8 = (char *****)0x0;
  FUN_1e5dcdc7ac0(2,&local_res8);
  local_res8 = (char *****)0x0;
  FUN_1e5dcdc7ac0(5,&local_res8);
  lVar14 = DAT_1e5dd3ea8c8;
  fVar34 = DAT_1e5dd2faa50 * 145.0;
  fVar31 = DAT_1e5dd2faa50 * 200.0;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(float *)(lVar14 + 0x4a18) = fVar31;
  *(float *)(lVar14 + 0x4a1c) = fVar34;
  *(undefined4 *)(lVar14 + 0x4a00) = 1;
  uVar30 = FUN_1e5dcdc6740("secretservice",0,0);
  uVar5 = FUN_1e5dcdc6740("secretservice",0,0);
  lVar12 = FUN_1e5dcdcdf30(uVar5);
  fVar31 = *(float *)(lVar12 + 0x28) * 0.5;
  lVar12 = FUN_1e5dcdcdf30(uVar30);
  fVar33 = (fVar31 + *(float *)(lVar12 + 0x20)) - extraout_XMM0_Da * 0.5;
  uVar30 = FUN_1e5dcdc6740("secretservice",0,0);
  uVar5 = FUN_1e5dcdc6740("secretservice",0,0);
  lVar12 = FUN_1e5dcdcdf30(uVar5);
  lVar13 = FUN_1e5dcdcdf30(uVar30);
  fVar31 = *(float *)(lVar13 + 0x2c);
  fVar35 = *(float *)(lVar12 + 0x24);
  *(uint *)(lVar14 + 0x49f8) = *(uint *)(lVar14 + 0x49f8) | 1;
  *(float *)(lVar14 + 0x4a08) = fVar33;
  *(float *)(lVar14 + 0x4a0c) = (fVar31 * 0.5 + fVar35) - fVar34 * 0.5;
  *(undefined8 *)(lVar14 + 0x4a10) = 0;
  *(undefined4 *)(lVar14 + 0x49fc) = 1;
  cVar4 = FUN_1e5dcdd8540("load_popup");
  lVar14 = DAT_1e5dd3ea8c8;
  uVar8 = (uint)((ulonglong)in_stack_fffffffffffffd10 >> 0x20);
  if (cVar4 != '\0') {
    local_288 = *(char **)(DAT_1e5dd3ea8c8 + 0x3d54);
    uStack_280 = (char *)CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3d60) *
                                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                                  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d5c));
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    uVar30 = FUN_1e5dcdc7170(&local_288);
    FUN_1e5dce96210(*(undefined8 *)(lVar14 + 0x4048),uVar30);
    local_2c8 = (char ****)0x3f8000003f800000;
    uStack_2c0 = 0x3d8f5c293f800000;
    FUN_1e5dcdc7920(9,&local_2c8);
    lVar12 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar12 + 0x4048);
    local_288 = *(char **)(lVar12 + 0x3a64);
    uStack_280 = (char *)CONCAT44(*(float *)(lVar12 + 0x3a70) * *(float *)(lVar12 + 0x38f0),
                                  *(undefined4 *)(lVar12 + 0x3a6c));
    local_res8 = (char *****)
                 CONCAT44((*(float *)(lVar14 + 0x24) + *(float *)(lVar14 + 0x2c)) - 1.0,
                          (*(float *)(lVar14 + 0x20) + *(float *)(lVar14 + 0x28)) - 1.0);
    local_res10 = *(float *)(lVar14 + 0x20) + 1.0;
    fStackX_14 = *(float *)(lVar14 + 0x24) + 1.0;
    uVar30 = FUN_1e5dcdc7170(&local_288);
    uVar32 = CONCAT44(uVar7,0x3f800000);
    lVar13 = (ulonglong)uVar8 << 0x20;
    uVar10 = CONCAT44(uVar6,*(undefined4 *)(lVar12 + 0x3924));
    FUN_1e5dcdf9eb0(*(undefined8 *)(lVar14 + 0x298),&local_res10,&local_res8,uVar30,uVar10,lVar13,
                    uVar32);
    lVar12 = DAT_1e5dd3ea8c8;
    uVar36 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar37 = (undefined4)((ulonglong)lVar13 >> 0x20);
    uVar38 = (undefined4)((ulonglong)uVar32 >> 0x20);
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar12 + 0x4048);
    local_288 = *(char **)(lVar12 + 0x39d4);
    fVar35 = *(float *)(lVar12 + 0x38f0) * 0.1;
    uStack_280 = (char *)CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar35,
                                  *(undefined4 *)(lVar12 + 0x39dc));
    local_268 = *(char *****)(lVar12 + 0x39d4);
    fVar31 = *(float *)(lVar12 + 0x38f0) * 0.0;
    uStack_260 = CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar31,*(undefined4 *)(lVar12 + 0x39dc));
    local_2a8 = *(char *****)(lVar12 + 0x39d4);
    uStack_2a0 = CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar31,*(undefined4 *)(lVar12 + 0x39dc));
    local_2c8 = *(char *****)(lVar12 + 0x39d4);
    uStack_2c0 = CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar35,*(undefined4 *)(lVar12 + 0x39dc));
    local_res8 = (char *****)
                 CONCAT44(DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar14 + 0x24),
                          DAT_1e5dd2faa50 * 20.0 + *(float *)(lVar14 + 0x20));
    local_res10 = *(float *)(lVar14 + 0x20) + 2.0;
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar14 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_288);
    uVar7 = FUN_1e5dcdc7170(&local_268);
    uVar30 = FUN_1e5dcdc7170(&local_2a8);
    uVar5 = FUN_1e5dcdc7170(&local_2c8);
    uVar28 = CONCAT44(uVar37,uVar7);
    uVar18 = CONCAT44(uVar36,uVar30);
    FUN_1e5dcdfa160(*(undefined8 *)(lVar14 + 0x298),&local_res10,&local_res8,uVar5,uVar18,uVar28,
                    CONCAT44(uVar38,uVar6));
    lVar12 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar12 + 0x4048);
    local_2c8 = *(char *****)(lVar12 + 0x39d4);
    uStack_2c0 = CONCAT44(*(float *)(lVar12 + 0x39e0) * *(float *)(lVar12 + 0x38f0),
                          *(undefined4 *)(lVar12 + 0x39dc));
    local_res8._0_4_ = DAT_1e5dd2faa50 * 3.0 + *(float *)(lVar14 + 0x20);
    local_res8._4_4_ = DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar14 + 0x24);
    local_res10 = DAT_1e5dd2faa50 * 2.0 + *(float *)(lVar14 + 0x20);
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar14 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_2c8);
    uVar18 = uVar18 & 0xffffffff00000000;
    FUN_1e5dcdf9fb0(*(undefined8 *)(lVar14 + 0x298),&local_res10,&local_res8,uVar6,uVar18,
                    uVar28 & 0xffffffff00000000);
    lVar25 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar25 + 0x4048);
    lVar12 = *(longlong *)(lVar14 + 0x298);
    local_2c8 = *(char *****)(lVar25 + 0x39d4);
    uStack_2c0 = CONCAT44(*(float *)(lVar25 + 0x39e0) * *(float *)(lVar25 + 0x38f0),
                          *(undefined4 *)(lVar25 + 0x39dc));
    uVar8 = FUN_1e5dcdc7170(&local_2c8);
    fVar35 = DAT_1e5dd2faa50;
    lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar25 + 0x38) + 0x60) + 0x10);
    fVar34 = DAT_1e5dd2faa50 * 10.0;
    fVar31 = *(float *)(lVar14 + 0x24);
    fVar33 = DAT_1e5dd2faa50 * 22.0;
    local_res8 = (char *****)
                 CONCAT44(local_res8._4_4_,DAT_1e5dd2faa50 * 9.0 + *(float *)(lVar14 + 0x20));
    uVar7 = 0;
    in_stack_fffffffffffffd10 = "load config";
    uVar18 = uVar18 & 0xffffffff00000000;
    lVar14 = FUN_1e5dcdff070(lVar13,&local_res10,*(undefined4 *)(lVar13 + 0x14),0x7f7fffff,uVar18,
                             "load config",0,0);
    uVar6 = (undefined4)(uVar18 >> 0x20);
    local_res8 = (char *****)
                 CONCAT44((fVar34 + fVar31 + fVar33 * 0.5) - *(float *)(lVar14 + 4) * 0.5,
                          (float)local_res8);
    lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar25 + 0x38) + 0x60) + 0x10);
    fVar31 = *(float *)(lVar14 + 0x14);
    if ((uVar8 & 0xff000000) != 0) {
      if (lVar14 == 0) {
        lVar14 = *(longlong *)(*(longlong *)(lVar12 + 0x38) + 8);
      }
      if (fVar31 == 0.0) {
        fVar31 = *(float *)(*(longlong *)(lVar12 + 0x38) + 0x10);
      }
      local_2c8 = *(char *****)(lVar12 + 0x88);
      uStack_2c0 = *(undefined8 *)(lVar12 + 0x90);
      uVar7 = 0x1e5;
      in_stack_fffffffffffffd10 = (char *)&local_2c8;
      uVar10 = CONCAT44(uVar6,uVar8);
      FUN_1e5dcdff2d0(lVar14,lVar12,fVar31,&local_res8,uVar10,in_stack_fffffffffffffd10,
                      "load config","",0,0);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      lVar25 = DAT_1e5dd3ea8c8;
      fVar35 = DAT_1e5dd2faa50;
    }
    lVar14 = *(longlong *)(lVar25 + 0x4048);
    *(undefined1 *)(lVar14 + 0xb8) = 1;
    lVar12 = *(longlong *)(lVar25 + 0x4048);
    *(float *)(lVar12 + 0x100) =
         (*(float *)(lVar12 + 0x20) - *(float *)(lVar12 + 0x84)) +
         (*(float *)(lVar14 + 0x28) * 0.5 - fVar35 * 130.0 * 0.5);
    *(float *)(lVar12 + 0x104) =
         (*(float *)(lVar12 + 0x24) - *(float *)(lVar12 + 0x88)) + fVar35 * 45.0;
    *(undefined1 *)(lVar12 + 0x141) = 1;
    FUN_1e5dcdd6fa0();
    FUN_1e5dce08800("are you sure?");
    local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar4 = FUN_1e5dce09160("yes, load",&local_res8,0);
    if (cVar4 != '\0') {
      FUN_1e5dcc0f400(&local_268,(longlong)DAT_1e5dd3bb850 * 0x20 + local_248);
      lVar14 = FUN_1e5dcee4730(&local_268);
      if (lVar14 != -1) {
        uVar10 = FUN_1e5dcc36ae0(&local_268,&local_2c8,0,lVar14);
        FUN_1e5dcc1eb30(&local_268,uVar10);
        FUN_1e5dcc10ce0(&local_2c8);
      }
      puVar19 = (undefined8 *)((longlong)DAT_1e5dd3bb850 * 0x20 + local_248);
      if (0xf < (ulonglong)puVar19[3]) {
        puVar19 = (undefined8 *)*puVar19;
      }
      FUN_1e5dcc90f90(puVar19);
      local_res10 = 1.3999e-42;
      local_res8 = (char *****)CONCAT44(local_res8._4_4_,1);
      local_2a8 = (char ****)0x0;
      uStack_2a0 = 0;
      local_298 = 0;
      local_290 = 0;
      local_2a8 = (char ****)FUN_1e5dcc108e0(0x20);
      local_298 = 0x1f;
      local_290 = 0x1f;
      *local_2a8 = (char ***)0x7374696f6c707865;
      local_2a8[1] = (char ***)0x5f7470697263735f;
      local_2a8[2] = (char ***)0x7075645f706d7564;
      *(undefined4 *)(local_2a8 + 3) = 0x6163696c;
      ((char *)((longlong)local_2a8 + 0x1c))[0] = 't';
      ((char *)((longlong)local_2a8 + 0x1c))[1] = 'e';
      *(char *)((longlong)local_2a8 + 0x1e) = 's';
      *(char *)((longlong)local_2a8 + 0x1f) = '\0';
      plVar15 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_2c8,&local_2a8);
      fVar31 = *(float *)(*plVar15 + 0x30);
      pfVar20 = (float *)&local_res8;
      if (0 < (int)fVar31) {
        pfVar20 = (float *)(*plVar15 + 0x30);
      }
      pfVar16 = &local_res10;
      if ((int)fVar31 < 1000) {
        pfVar16 = pfVar20;
      }
      DAT_1e5dd2fa180 = *pfVar16;
      if (0xf < local_290) {
        FUN_1e5dcc11830(&local_2a8,local_2a8);
      }
      local_2a8 = (char ****)0x0;
      uStack_2a0 = 0;
      local_298 = 0;
      local_290 = 0;
      local_2a8 = (char ****)FUN_1e5dcc108e0(0x20);
      local_298 = 0x1e;
      local_290 = 0x1f;
      *local_2a8 = (char ***)0x7374696f6c707865;
      local_2a8[1] = (char ***)0x5f7470697263735f;
      local_2a8[2] = (char ***)0x6d6d695f706d7564;
      *(undefined4 *)(local_2a8 + 3) = 0x61696465;
      ((char *)((longlong)local_2a8 + 0x1c))[0] = 't';
      ((char *)((longlong)local_2a8 + 0x1c))[1] = 'e';
      *(char *)((longlong)local_2a8 + 0x1e) = '\0';
      plVar15 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_2c8,&local_2a8);
      DAT_1e5dd2f9e5c = *(undefined1 *)(*plVar15 + 0x30);
      FUN_1e5dcc10ce0(&local_2a8);
      local_288 = "legit_bezier_0";
      uStack_280 = "legit_bezier_1";
      local_278 = "legit_bezier_2";
      local_270 = "legit_bezier_3";
      puVar23 = &DAT_1e5dd3ea8f0;
      plVar15 = &local_288;
      do {
        local_2a8 = (char ****)0x0;
        uStack_2a0 = 0;
        local_298 = 0;
        local_290 = 0;
        lVar14 = -1;
        do {
          lVar14 = lVar14 + 1;
        } while (*(char *)(*plVar15 + lVar14) != '\0');
        FUN_1e5dcc0ca90(&local_2a8);
        plVar17 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_2c8,&local_2a8);
        *puVar23 = *(undefined4 *)(*plVar17 + 0x30);
        if (0xf < local_290) {
          FUN_1e5dcc11830(&local_2a8,local_2a8);
        }
        plVar15 = plVar15 + 1;
        puVar23 = puVar23 + 1;
      } while ((longlong)puVar23 < 0x1e5dd3ea900);
      if (0x7fffffffffffffffU - local_258 < 0xf) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      in_stack_fffffffffffffd10 = (char *)&local_268;
      if (0xf < local_250) {
        in_stack_fffffffffffffd10 = (char *)local_268;
      }
      uVar6 = 0;
      lVar14 = local_258;
      FUN_1e5dcc10d60(&local_2c8,(ulonglong)local_res8 & 0xff,&local_268,"loaded config: ",0xf,
                      in_stack_fffffffffffffd10,local_258);
      uVar7 = (undefined4)((ulonglong)lVar14 >> 0x20);
      pppppcVar11 = &local_2c8;
      if (0xf < uStack_2b0) {
        pppppcVar11 = (char *****)local_2c8;
      }
      FUN_1e5dce826e0(pppppcVar11,0);
      pppppcVar11 = &local_2c8;
      if (0xf < uStack_2b0) {
        pppppcVar11 = (char *****)local_2c8;
      }
      FUN_1e5dce7cd20(pppppcVar11,0);
      FUN_1e5dcdd8370();
      FUN_1e5dcc10ce0(&local_2c8);
      FUN_1e5dcc10ce0(&local_268);
    }
    local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar4 = FUN_1e5dce09160("cancel",&local_res8,0);
    if (cVar4 != '\0') {
      FUN_1e5dcdd8370();
    }
    FUN_1e5dcdd70e0();
    FUN_1e5dcdc79e0(1);
    FUN_1e5dcdd8650();
  }
  FUN_1e5dcdc7b50(5);
  FUN_1e5dcdc79e0(2);
  uVar30 = FUN_1e5dcdd6d20();
  local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar30);
  cVar4 = FUN_1e5dce09160(&DAT_1e5dd26553c,&local_res8,0);
  if (cVar4 != '\0') {
    if ((DAT_1e5dd3bb850 < 0) ||
       ((ulonglong)(local_240 - local_248 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb850)) {
      FUN_1e5dce826e0("please select a config",0);
    }
    else {
      FUN_1e5dcdd7e80("save_popup");
    }
  }
  local_2c8 = *(char *****)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_2c0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
  uVar30 = FUN_1e5dcdc7170(&local_2c8);
  FUN_1e5dcdc77f0(8,uVar30);
  local_2c8 = (char ****)0x0;
  uStack_2c0 = 0x3f80000000000000;
  FUN_1e5dcdc7920(9,&local_2c8);
  FUN_1e5dcdc7a40(9,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934));
  FUN_1e5dcdc7a40(4,0x3f800000);
  local_res8 = (char *****)((ulonglong)(uint)(DAT_1e5dd2faa50 * 8.0) << 0x20);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  lVar14 = DAT_1e5dd3ea8c8;
  local_288 = (char *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
  uStack_280._0_4_ = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38fc);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_288);
  *(undefined8 *)(lVar14 + 0x38f8) = 0;
  lVar14 = DAT_1e5dd3ea8c8;
  local_288 = (char *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3908),5);
  uStack_280 = (char *)CONCAT44(uStack_280._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x390c));
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_288);
  *(undefined8 *)(lVar14 + 0x3908) = 0;
  lVar14 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  fVar31 = DAT_1e5dd2faa50;
  *(float *)(lVar14 + 0x4a18) = DAT_1e5dd2faa50 * 200.0;
  *(float *)(lVar14 + 0x4a1c) = fVar31 * 145.0;
  *(undefined4 *)(lVar14 + 0x4a00) = 1;
  uVar8 = 0xffffffff;
  pcVar24 = "secretservice";
  pcVar26 = "secretservice";
  uVar18 = 0x73;
  do {
    pcVar26 = pcVar26 + 1;
    if ((((char)uVar18 == '#') && (*pcVar26 == 0x23)) && (pcVar26[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = uVar8 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar8 & 0xff ^ uVar18) * 4);
    uVar18 = (ulonglong)(byte)*pcVar26;
  } while (*pcVar26 != 0);
  lVar12 = FUN_1e5dcdcdf30(~uVar8);
  uVar21 = 0xffffffff;
  uVar8 = 0xffffffff;
  pcVar26 = "secretservice";
  uVar18 = 0x73;
  do {
    pcVar26 = pcVar26 + 1;
    if ((((char)uVar18 == '#') && (*pcVar26 == 0x23)) && (pcVar26[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = uVar8 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar8 & 0xff ^ uVar18) * 4);
    uVar18 = (ulonglong)(byte)*pcVar26;
  } while (*pcVar26 != 0);
  lVar13 = FUN_1e5dcdcdf30(~uVar8);
  fVar35 = (*(float *)(lVar13 + 0x28) * 0.5 + *(float *)(lVar12 + 0x20)) - fVar31 * 200.0 * 0.5;
  pcVar26 = "secretservice";
  uVar18 = 0x73;
  do {
    pcVar26 = pcVar26 + 1;
    if ((((char)uVar18 == '#') && (*pcVar26 == 0x23)) && (pcVar26[1] == 0x23)) {
      uVar21 = 0xffffffff;
    }
    uVar21 = uVar21 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar21 & 0xff ^ uVar18) * 4);
    uVar18 = (ulonglong)(byte)*pcVar26;
  } while (*pcVar26 != 0);
  lVar12 = FUN_1e5dcdcdf30(~uVar21);
  uVar8 = 0xffffffff;
  uVar18 = 0x73;
  do {
    pcVar24 = pcVar24 + 1;
    if ((((char)uVar18 == '#') && (*pcVar24 == 0x23)) && (pcVar24[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = uVar8 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar8 & 0xff ^ uVar18) * 4);
    uVar18 = (ulonglong)(byte)*pcVar24;
  } while (*pcVar24 != 0);
  lVar13 = FUN_1e5dcdcdf30(~uVar8);
  fVar33 = *(float *)(lVar13 + 0x2c);
  fVar34 = *(float *)(lVar12 + 0x24);
  *(uint *)(lVar14 + 0x49f8) = *(uint *)(lVar14 + 0x49f8) | 1;
  *(float *)(lVar14 + 0x4a08) = fVar35;
  *(float *)(lVar14 + 0x4a0c) = (fVar33 * 0.5 + fVar34) - fVar31 * 145.0 * 0.5;
  *(undefined8 *)(lVar14 + 0x4a10) = 0;
  *(undefined4 *)(lVar14 + 0x49fc) = 1;
  cVar4 = FUN_1e5dcdd8540("save_popup");
  lVar14 = DAT_1e5dd3ea8c8;
  if (cVar4 != '\0') {
    local_2c8 = *(char *****)(DAT_1e5dd3ea8c8 + 0x3d54);
    uStack_2c0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3d60) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d5c));
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    uVar30 = FUN_1e5dcdc7170(&local_2c8);
    FUN_1e5dce96210(*(undefined8 *)(lVar14 + 0x4048),uVar30);
    local_2c8 = (char ****)0x3f8000003f800000;
    uStack_2c0 = 0x3d8f5c293f800000;
    FUN_1e5dcdc7920(9,&local_2c8);
    lVar12 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar12 + 0x4048);
    local_2c8 = *(char *****)(lVar12 + 0x3a64);
    uStack_2c0 = CONCAT44(*(float *)(lVar12 + 0x3a70) * *(float *)(lVar12 + 0x38f0),
                          *(undefined4 *)(lVar12 + 0x3a6c));
    local_res8 = (char *****)
                 CONCAT44((*(float *)(lVar14 + 0x24) + *(float *)(lVar14 + 0x2c)) - 1.0,
                          (*(float *)(lVar14 + 0x20) + *(float *)(lVar14 + 0x28)) - 1.0);
    local_res10 = *(float *)(lVar14 + 0x20) + 1.0;
    fStackX_14 = *(float *)(lVar14 + 0x24) + 1.0;
    uVar30 = FUN_1e5dcdc7170(&local_2c8);
    uVar32 = CONCAT44(uVar7,0x3f800000);
    uVar18 = (ulonglong)in_stack_fffffffffffffd10 & 0xffffffff00000000;
    uVar10 = CONCAT44(uVar6,*(undefined4 *)(lVar12 + 0x3924));
    FUN_1e5dcdf9eb0(*(undefined8 *)(lVar14 + 0x298),&local_res10,&local_res8,uVar30,uVar10,uVar18,
                    uVar32);
    lVar12 = DAT_1e5dd3ea8c8;
    uVar36 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar37 = (undefined4)(uVar18 >> 0x20);
    uVar38 = (undefined4)((ulonglong)uVar32 >> 0x20);
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar12 + 0x4048);
    local_2c8 = *(char *****)(lVar12 + 0x39d4);
    fVar35 = *(float *)(lVar12 + 0x38f0) * 0.1;
    uStack_2c0 = CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar35,*(undefined4 *)(lVar12 + 0x39dc));
    local_2a8 = *(char *****)(lVar12 + 0x39d4);
    fVar31 = *(float *)(lVar12 + 0x38f0) * 0.0;
    uStack_2a0 = CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar31,*(undefined4 *)(lVar12 + 0x39dc));
    local_268 = *(char *****)(lVar12 + 0x39d4);
    uStack_260 = CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar31,*(undefined4 *)(lVar12 + 0x39dc));
    local_288 = *(char **)(lVar12 + 0x39d4);
    uStack_280 = (char *)CONCAT44(*(float *)(lVar12 + 0x39e0) * fVar35,
                                  *(undefined4 *)(lVar12 + 0x39dc));
    local_res8 = (char *****)
                 CONCAT44(DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar14 + 0x24),
                          DAT_1e5dd2faa50 * 20.0 + *(float *)(lVar14 + 0x20));
    local_res10 = *(float *)(lVar14 + 0x20) + 2.0;
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar14 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_2c8);
    uVar7 = FUN_1e5dcdc7170(&local_2a8);
    uVar30 = FUN_1e5dcdc7170(&local_268);
    uVar5 = FUN_1e5dcdc7170(&local_288);
    uVar28 = CONCAT44(uVar37,uVar7);
    uVar18 = CONCAT44(uVar36,uVar30);
    FUN_1e5dcdfa160(*(undefined8 *)(lVar14 + 0x298),&local_res10,&local_res8,uVar5,uVar18,uVar28,
                    CONCAT44(uVar38,uVar6));
    lVar12 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar12 + 0x4048);
    local_2c8 = *(char *****)(lVar12 + 0x39d4);
    uStack_2c0 = CONCAT44(*(float *)(lVar12 + 0x39e0) * *(float *)(lVar12 + 0x38f0),
                          *(undefined4 *)(lVar12 + 0x39dc));
    local_res8._0_4_ = DAT_1e5dd2faa50 * 3.0 + *(float *)(lVar14 + 0x20);
    local_res8._4_4_ = DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar14 + 0x24);
    local_res10 = DAT_1e5dd2faa50 * 2.0 + *(float *)(lVar14 + 0x20);
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar14 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_2c8);
    uVar18 = uVar18 & 0xffffffff00000000;
    FUN_1e5dcdf9fb0(*(undefined8 *)(lVar14 + 0x298),&local_res10,&local_res8,uVar6,uVar18,
                    uVar28 & 0xffffffff00000000);
    lVar25 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar14 = *(longlong *)(lVar25 + 0x4048);
    lVar12 = *(longlong *)(lVar14 + 0x298);
    local_2c8 = *(char *****)(lVar25 + 0x39d4);
    uStack_2c0 = CONCAT44(*(float *)(lVar25 + 0x39e0) * *(float *)(lVar25 + 0x38f0),
                          *(undefined4 *)(lVar25 + 0x39dc));
    uVar8 = FUN_1e5dcdc7170(&local_2c8);
    fVar35 = DAT_1e5dd2faa50;
    lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar25 + 0x38) + 0x60) + 0x10);
    fVar34 = DAT_1e5dd2faa50 * 10.0;
    fVar31 = *(float *)(lVar14 + 0x24);
    fVar33 = DAT_1e5dd2faa50 * 22.0;
    local_res8 = (char *****)
                 CONCAT44(local_res8._4_4_,DAT_1e5dd2faa50 * 9.0 + *(float *)(lVar14 + 0x20));
    in_stack_fffffffffffffd10 = "save config";
    lVar14 = FUN_1e5dcdff070(lVar13,&local_res10,*(undefined4 *)(lVar13 + 0x14),0x7f7fffff,
                             uVar18 & 0xffffffff00000000,"save config",0,0);
    local_res8 = (char *****)
                 CONCAT44((fVar34 + fVar31 + fVar33 * 0.5) - *(float *)(lVar14 + 4) * 0.5,
                          (float)local_res8);
    lVar14 = *(longlong *)(*(longlong *)(*(longlong *)(lVar25 + 0x38) + 0x60) + 0x10);
    fVar31 = *(float *)(lVar14 + 0x14);
    if ((uVar8 & 0xff000000) != 0) {
      if (lVar14 == 0) {
        lVar14 = *(longlong *)(*(longlong *)(lVar12 + 0x38) + 8);
      }
      if (fVar31 == 0.0) {
        fVar31 = *(float *)(*(longlong *)(lVar12 + 0x38) + 0x10);
      }
      local_2c8 = *(char *****)(lVar12 + 0x88);
      uStack_2c0 = *(undefined8 *)(lVar12 + 0x90);
      in_stack_fffffffffffffd10 = (char *)&local_2c8;
      FUN_1e5dcdff2d0(lVar14,lVar12,fVar31,&local_res8,uVar8,in_stack_fffffffffffffd10,"save config"
                      ,"",0,0);
      lVar25 = DAT_1e5dd3ea8c8;
      fVar35 = DAT_1e5dd2faa50;
    }
    lVar14 = *(longlong *)(lVar25 + 0x4048);
    *(undefined1 *)(lVar14 + 0xb8) = 1;
    lVar12 = *(longlong *)(lVar25 + 0x4048);
    *(float *)(lVar12 + 0x100) =
         (*(float *)(lVar12 + 0x20) - *(float *)(lVar12 + 0x84)) +
         (*(float *)(lVar14 + 0x28) * 0.5 - fVar35 * 130.0 * 0.5);
    *(float *)(lVar12 + 0x104) =
         (*(float *)(lVar12 + 0x24) - *(float *)(lVar12 + 0x88)) + fVar35 * 45.0;
    *(undefined1 *)(lVar12 + 0x141) = 1;
    FUN_1e5dcdd6fa0();
    FUN_1e5dce08800("are you sure?");
    local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar4 = FUN_1e5dce09160("yes, save",&local_res8,0);
    if (cVar4 != '\0') {
      FUN_1e5dcc0f400(&local_2a8,(longlong)DAT_1e5dd3bb850 * 0x20 + local_248);
      uVar18 = FUN_1e5dcee4730(&local_2a8);
      if (uVar18 != 0xffffffffffffffff) {
        local_268 = (char ****)0x0;
        uStack_260 = 0;
        local_258 = 0;
        local_250 = 0;
        if (local_298 < uVar18) {
          uVar18 = local_298;
        }
        pppppcVar11 = &local_2a8;
        if (0xf < local_290) {
          pppppcVar11 = (char *****)local_2a8;
        }
        FUN_1e5dcc0ca90(&local_268,pppppcVar11,uVar18);
        FUN_1e5dcc1eb30(&local_2a8,&local_268);
        if (0xf < local_250) {
          FUN_1e5dcc11830(&local_268,local_268);
        }
      }
      iVar9 = DAT_1e5dd3bb850;
      FUN_1e5dcc793d0(&local_2c8,&local_248);
      lpParameter = (LPVOID)FUN_1e5dd09bee4(0x40);
      local_res8 = lpParameter;
      FUN_1e5dcc0f400(lpParameter,&local_2a8);
      *(int *)((longlong)lpParameter + 0x20) = iVar9;
      FUN_1e5dcc793d0();
      in_stack_fffffffffffffd10 = (char *)0x0;
      hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dcec3b40,lpParameter,0,(LPDWORD)0x0
                            );
      if (hObject == (HANDLE)0x0) {
        FUN_1e5dcee3400(lpParameter);
      }
      else {
        CloseHandle(hObject);
      }
      FUN_1e5dcdd8370();
      FUN_1e5dcc2a450(&local_2c8);
      FUN_1e5dcc10ce0(&local_2a8);
    }
    local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar4 = FUN_1e5dce09160("cancel",&local_res8,0);
    if (cVar4 != '\0') {
      FUN_1e5dcdd8370();
    }
    FUN_1e5dcdd70e0();
    FUN_1e5dcdc79e0(1);
    FUN_1e5dcdd8650();
  }
  FUN_1e5dcdc7b50(5);
  lVar14 = DAT_1e5dd3ea8c8;
  iVar27 = 2;
  iVar9 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  iVar3 = iVar9;
  if (1 < iVar9) goto LAB_1e5dcec2f20;
  while (iVar27 = iVar3, 0 < iVar27) {
LAB_1e5dcec2f20:
    puVar19 = (undefined8 *)(*(longlong *)(lVar14 + 0x4a78) + -0x10 + (longlong)iVar9 * 0x14);
    uVar10 = puVar19[1];
    puVar1 = (undefined8 *)
             (lVar14 + 0x39d4 +
             (longlong)*(int *)(*(longlong *)(lVar14 + 0x4a78) + -0x14 + (longlong)iVar9 * 0x14) *
             0x10);
    *puVar1 = *puVar19;
    puVar1[1] = uVar10;
    *(int *)(lVar14 + 0x4a70) = *(int *)(lVar14 + 0x4a70) + -1;
    iVar9 = *(int *)(lVar14 + 0x4a70);
    iVar3 = iVar27 + -1;
  }
  uVar6 = FUN_1e5dcdd6d20();
  local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
  cVar4 = FUN_1e5dce09160("cloud",&local_res8);
  if (cVar4 != '\0') {
    FUN_1e5dcdd7e80("cloud_popup");
  }
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
    plVar15 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
    iVar9 = FUN_1e5dcdc6740("cloud_popup",0);
    if (*(int *)(*plVar15 + 0x4090) == iVar9) {
      FUN_1e5dcdde8a0(iVar9,0xb);
    }
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
       (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
                *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar9)) {
      FUN_1e5dcdc65b0(&local_2c8,0x14,"##Popup_%08x");
      cVar4 = FUN_1e5dcdd0520(&local_2c8,0);
      if (cVar4 == '\0') {
        FUN_1e5dcdd8650();
      }
      else {
        uVar6 = FUN_1e5dcdd6d20();
        local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
        cVar4 = FUN_1e5dce09160("share",&local_res8);
        if (cVar4 != '\0') {
          if ((DAT_1e5dd3bb850 < 0) ||
             ((ulonglong)(local_240 - local_248 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb850)) {
            FUN_1e5dce826e0("please select a config",2);
          }
          else {
            FUN_1e5dcc0f400(&local_268,(longlong)DAT_1e5dd3bb850 * 0x20 + local_248);
            FUN_1e5dcc5f910(&local_288,"C:/secretservice/configs/",&local_268);
            FUN_1e5dcc859d0(local_1c8,&local_288);
            if (local_138 == 0) {
              FUN_1e5dce826e0("failed to open config file",2);
            }
            else {
              FUN_1e5dcccfcc0(local_1c8);
              plVar15 = (longlong *)FUN_1e5dcccfbe0(local_1c8,&local_2a8);
              lVar14 = plVar15[1];
              lVar12 = *plVar15;
              FUN_1e5dcccfcc0(local_1c8);
              FUN_1e5dcc29b00(&local_2a8,lVar14 + lVar12);
              plVar15 = (longlong *)FUN_1e5dcccfec0(local_1c8,local_2a8);
              cVar4 = FUN_1e5dcc7a4d0((longlong)*(int *)(*plVar15 + 4) + (longlong)plVar15);
              if (cVar4 == '\0') {
                FUN_1e5dce826e0("failed to read config file",2);
              }
              else {
                FUN_1e5dcccf900(local_1c8);
                uVar10 = FUN_1e5dcc0f3c0(&local_268);
                (**(code **)*DAT_1e5dd76bd40)(DAT_1e5dd76bd40,uVar10);
                uVar10 = FUN_1e5dcc0f3c0(&local_268);
                FUN_1e5dcdc2ad0(extraout_XMM0_Qa,uVar10);
              }
              FUN_1e5dcc10990(&local_2a8);
            }
            FUN_1e5dcc80da0(local_1c8);
            FUN_1e5dcc10ce0(&local_288);
            FUN_1e5dcc10ce0(&local_268);
          }
        }
        uVar6 = FUN_1e5dcdd6d20();
        local_res8 = (char *****)CONCAT44(0x41c80000,uVar6);
        cVar4 = FUN_1e5dce09160("download",&local_res8);
        if (cVar4 != '\0') {
          FUN_1e5dcdd7e80("download_popup");
        }
        if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
          uVar6 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),"download_popup");
          cVar4 = FUN_1e5dcdd8440(uVar6,0x141);
          uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffd10 >> 0x20);
          if (cVar4 != '\0') {
            FUN_1e5dce08800("config id");
            FUN_1e5dcdd6870();
            FUN_1e5dcea1a00(
                           "an unique identifier assigned to configs that gets generated when \'share\' gets pressed"
                           );
            local_res8 = (char *****)0x0;
            in_stack_fffffffffffffd10 = (char *)CONCAT44(uVar6,0x208);
            FUN_1e5dce150e0("##config_id",0,&DAT_1e5dd76efd0,0x40,&local_res8,
                            in_stack_fffffffffffffd10,&LAB_1e5dcea68c0,0);
            uVar6 = FUN_1e5dcdd6d20();
            local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
            cVar4 = FUN_1e5dce09160("submit",&local_res8);
            if ((cVar4 != '\0') && (DAT_1e5dd76efd0 != '\0')) {
              FUN_1e5dcc0ca20(&local_2a8,&DAT_1e5dd76efd0);
              uVar10 = FUN_1e5dcc28f30(&local_2a8,0);
              uVar32 = FUN_1e5dcc10ce0(&local_2a8);
              FUN_1e5dcdc2d60(uVar32,uVar10);
            }
            FUN_1e5dcdd8650();
          }
          FUN_1e5dcdd8650();
        }
        else {
          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
          FUN_1e5dcdd8650();
        }
      }
    }
    else {
      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    }
  }
  else {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  }
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
    plVar15 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
    iVar9 = FUN_1e5dcdc6740("CreateConfig",0);
    if (*(int *)(*plVar15 + 0x4090) == iVar9) {
      FUN_1e5dcdde8a0(iVar9,0xb);
    }
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
       (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
                *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar9)) {
      FUN_1e5dcdc65b0(&local_2c8,0x14,"##Popup_%08x");
      cVar4 = FUN_1e5dcdd0520(&local_2c8,0);
      if (cVar4 == '\0') {
        FUN_1e5dcdd8650();
      }
      else {
        local_res8 = (char *****)0x0;
        FUN_1e5dce150e0("##config_input",0,&DAT_1e5dd76bf40,0x100,&local_res8,
                        (ulonglong)in_stack_fffffffffffffd10 & 0xffffffff00000000,0,0);
        uVar6 = FUN_1e5dcdd6d20();
        local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
        cVar4 = FUN_1e5dce09160("create ##2",&local_res8);
        if ((cVar4 != '\0') && (DAT_1e5dd76bf40 != '\0')) {
          local_210 = (undefined8 *****)0x0;
          uStack_208 = 0;
          local_200 = 0;
          local_1f8 = 0;
          lVar14 = -1;
          do {
            lVar12 = lVar14 + 1;
            pcVar24 = &DAT_1e5dd76bf41 + lVar14;
            lVar14 = lVar12;
          } while (*pcVar24 != '\0');
          FUN_1e5dcc0ca90(&local_210,&DAT_1e5dd76bf40,lVar12);
          pppppuVar22 = &local_210;
          if (0xf < local_1f8) {
            pppppuVar22 = (undefined8 *****)local_210;
          }
          if ((((local_200 < 2) ||
               (lVar14 = local_200 + (longlong)pppppuVar22,
               lVar12 = thunk_FUN_1e5dd09f340(pppppuVar22,lVar14,&DAT_1e5dd263b94), lVar12 == lVar14
               )) || (lVar12 - (longlong)pppppuVar22 == -1)) &&
             ((lVar14 = FUN_1e5dcc0f360(&local_210,&DAT_1e5dd26bfd8,0), lVar14 == -1 &&
              (lVar14 = FUN_1e5dcc0f360(&local_210,&DAT_1e5dd267d64,0), lVar14 == -1)))) {
            uVar10 = FUN_1e5dcc5f910(&local_2a8,"C:\\secretservice\\configs\\",&local_210);
            FUN_1e5dcc35a60(&local_2c8,uVar10,&DAT_1e5dd263a98);
            FUN_1e5dcc10ce0(&local_2a8);
            FUN_1e5dcc85880(local_1c8,&local_2c8,2);
            if (local_140 == 0) {
              uVar10 = 2;
              pcVar24 = "failed to create config!";
            }
            else {
              FUN_1e5dcc857e0(local_1c8);
              uVar10 = 0;
              pcVar24 = "created config!";
            }
            FUN_1e5dce826e0(pcVar24,uVar10);
            FUN_1e5dcc81760(local_1c8);
            FUN_1e5dcc10ce0(&local_2c8);
          }
          else {
            FUN_1e5dce826e0("attempt to escape directory",2);
          }
          DAT_1e5dd76bf40 = '\0';
          FUN_1e5dcdd8370();
          if (0xf < local_1f8) {
            FUN_1e5dcc11830(&local_210,local_210);
          }
        }
        FUN_1e5dcdd8650();
      }
    }
    else {
      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    }
  }
  else {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  }
  uVar6 = FUN_1e5dcdd6d20();
  local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
  cVar4 = FUN_1e5dce09160("create",&local_res8);
  if (cVar4 != '\0') {
    FUN_1e5dcdd7e80("CreateConfig");
  }
  uVar6 = FUN_1e5dcdd6d20();
  local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
  cVar4 = FUN_1e5dce09160("open config folder",&local_res8);
  if (cVar4 != '\0') {
    local_2c8 = (char ****)0x0;
    uStack_2c0 = 0;
    local_2b8 = 0;
    uStack_2b0 = 0;
    FUN_1e5dcc86cd0(&local_2c8,L"C:\\secretservice\\configs",0x18);
    pppppcVar11 = &local_2c8;
    if (7 < uStack_2b0) {
      pppppcVar11 = (char *****)local_2c8;
    }
    iVar9 = SHParseDisplayName(pppppcVar11,0,&local_res10,0,0);
    if (-1 < iVar9) {
      local_res8 = (char *****)((ulonglong)local_res8 & 0xffffffffff000000);
      local_res18 = &local_res8;
      SHOpenFolderAndSelectItems(CONCAT44(fStackX_14,local_res10),1,&local_res18);
      if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                   + 0x10) < DAT_1e5dd77f25c) &&
         (FUN_1e5dd09be68(&DAT_1e5dd77f25c), DAT_1e5dd77f25c == -1)) {
        hModule = GetModuleHandleA("SHELL32");
        DAT_1e5dd77f250 = GetProcAddress(hModule,"ILFree");
        _Init_thread_footer(&DAT_1e5dd77f25c);
      }
      (*DAT_1e5dd77f250)(CONCAT44(fStackX_14,local_res10));
    }
    if (7 < uStack_2b0) {
      FUN_1e5dcc88d00(&local_2c8,local_2c8);
    }
  }
  local_res8 = &local_2c8;
  uStack_2c0 = 0;
  local_2b8 = 6;
  uStack_2b0 = 0xf;
  local_2c8 = (char ****)0x6769666e6f63;
  uStack_2a0 = 0;
  local_298 = 4;
  local_290 = 0xf;
  local_2a8 = (char ****)0x6373696d;
  FUN_1e5dce84800(&local_2a8,&local_2c8);
  if ((char ****)0xf < pppcStack_218) {
    if ((0xfff < (longlong)pppcStack_218 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_230 + (-8 - (longlong)local_230[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_220 = (char ***)0x0;
  pppcStack_218 = (char ***)0xf;
  local_230 = (undefined8 ****)((ulonglong)local_230 & 0xffffffffffffff00);
  FUN_1e5dcc2a450(&local_248);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

