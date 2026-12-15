/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce93ed0
 * RVA: 0x293ED0
 * Ghidra symbol: FUN_1e5dce93ed0
 * Signature: undefined FUN_1e5dce93ed0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce93ed0(char *param_1,undefined8 param_2,char param_3,undefined8 *param_4)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  size_t sVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  char cVar8;
  char cVar9;
  float fVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  size_t sVar18;
  undefined8 *puVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  char *pcVar29;
  longlong lVar30;
  longlong unaff_GS_OFFSET;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 in_stack_fffffffffffffea8;
  undefined4 uVar35;
  undefined8 uVar34;
  char *in_stack_fffffffffffffeb0;
  char *in_stack_fffffffffffffeb8;
  char *pcVar36;
  undefined8 uVar37;
  undefined8 local_128;
  float local_120;
  undefined4 local_118;
  float local_114;
  char local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined8 local_d8;
  ulonglong uStack_d0;
  
  lVar21 = DAT_1e5dd3ea8c8;
  local_f8 = param_4;
  local_f0 = param_2;
  if (((int)DAT_1e5dd76c6fc < 0) ||
     ((int)(DAT_1e5dd76e4d8 - DAT_1e5dd76e4d0 >> 6) <= (int)DAT_1e5dd76c6fc)) {
    FUN_1e5dcc10ce0(param_4);
    return;
  }
  lVar22 = (longlong)(int)DAT_1e5dd76c6fc * 0x40;
  lVar15 = *(longlong *)(lVar22 + 0x28 + DAT_1e5dd76e4d0);
  lVar17 = *(longlong *)(lVar22 + 0x30 + DAT_1e5dd76e4d0);
  if (((lVar15 == lVar17) || (iVar11 = *(int *)(lVar22 + 8 + DAT_1e5dd76e4d0), iVar11 < 0)) ||
     ((int)(lVar17 - lVar15 >> 3) * -0x55555555 <= iVar11)) {
    FUN_1e5dcc10ce0(param_4);
    return;
  }
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_108 = *(undefined8 *)(lVar21 + 0x4048);
  fVar10 = (float)FUN_1e5dcdc9e60(local_108,param_1);
  pcVar29 = param_1;
  do {
    pcVar36 = pcVar29;
    if ((pcVar36 == &DAT_ffffffffffffffff) || (*pcVar36 == '\0')) break;
    pcVar29 = pcVar36 + 1;
  } while ((*pcVar36 != '#') || (*pcVar29 != '#'));
  lVar21 = 0;
  local_118 = fVar10;
  if (param_1 == pcVar36) {
    fVar33 = 0.0;
    pcVar36 = in_stack_fffffffffffffeb8;
  }
  else {
    in_stack_fffffffffffffea8 =
         CONCAT44((int)((ulonglong)in_stack_fffffffffffffea8 >> 0x20),0xbf800000);
    in_stack_fffffffffffffeb0 = param_1;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_128,
                    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,in_stack_fffffffffffffea8,
                    param_1,pcVar36,0);
    fVar33 = (float)(int)((float)local_128 + 0.99999);
  }
  uVar24 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar24 * 8) + 0x10) <
       DAT_1e5dd76f070) && (FUN_1e5dd09be68(&DAT_1e5dd76f070), DAT_1e5dd76f070 == -1)) {
    DAT_1e5dd76f090 = 0;
    DAT_1e5dd76f098 = 0;
    DAT_1e5dd76f0a0 = 0;
    lVar15 = FUN_1e5dd09bee4(0x18);
    *(longlong *)lVar15 = lVar15;
    *(longlong *)(lVar15 + 8) = lVar15;
    DAT_1e5dd76f0a8 = (longlong *)0x0;
    _DAT_1e5dd76f0b0 = (longlong *)0x0;
    DAT_1e5dd76f0b8 = (longlong *)0x0;
    DAT_1e5dd76f0c0 = 7;
    DAT_1e5dd76f0c8 = 8;
    DAT_1e5dd76f090 = 0x3f800000;
    DAT_1e5dd76f098 = lVar15;
    plVar16 = (longlong *)FUN_1e5dd09bee4(0x80);
    if ((longlong)DAT_1e5dd76f0b8 - (longlong)DAT_1e5dd76f0a8 >> 3 != 0) {
      FUN_1e5dcc11350();
    }
    plVar1 = plVar16 + 0x10;
    _DAT_1e5dd76f0b0 = plVar1;
    DAT_1e5dd76f0b8 = plVar1;
    DAT_1e5dd76f0a8 = plVar16;
    for (; plVar16 != plVar1; plVar16 = plVar16 + 1) {
      *plVar16 = lVar15;
    }
    atexit(FUN_1e5dd18c7e0);
    _Init_thread_footer(&DAT_1e5dd76f070);
  }
  uVar26 = (ulonglong)local_118._1_1_;
  uVar28 = (ulonglong)local_118._2_1_;
  uVar23 = (((((ulonglong)(uint)fVar10 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar26) *
             0x100000001b3 ^ uVar28) * 0x100000001b3 ^ (ulonglong)local_118._3_1_) * 0x100000001b3 &
           DAT_1e5dd76f0c0;
  lVar15 = DAT_1e5dd76f0a8[uVar23 * 2 + 1];
  lVar17 = lVar21;
  if (lVar15 != DAT_1e5dd76f098) {
    for (; (lVar17 = lVar15, fVar10 != *(float *)(lVar15 + 0x10) &&
           (lVar17 = lVar21, lVar15 != DAT_1e5dd76f0a8[uVar23 * 2]));
        lVar15 = *(longlong *)(lVar15 + 8)) {
    }
  }
  lVar15 = DAT_1e5dd76f098;
  if (lVar17 != 0) {
    lVar15 = lVar17;
  }
  if (lVar15 == DAT_1e5dd76f098) {
    local_128._0_5_ = (uint5)(uint)fVar10;
    FUN_1e5dcee65b0(uVar23 * 2,local_e8,&local_128);
    uVar23 = (((((ulonglong)((uint)fVar10 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar26) *
               0x100000001b3 ^ uVar28) * 0x100000001b3 ^ (ulonglong)local_118._3_1_) * 0x100000001b3
             & DAT_1e5dd76f0c0;
    lVar17 = DAT_1e5dd76f0a8[uVar23 * 2 + 1];
    if (lVar17 == DAT_1e5dd76f098) {
LAB_1e5dce942c7:
      lVar17 = 0;
    }
    else {
      fVar32 = *(float *)(lVar17 + 0x10);
      while (fVar10 != fVar32) {
        if (lVar17 == DAT_1e5dd76f0a8[uVar23 * 2]) goto LAB_1e5dce942c7;
        lVar17 = *(longlong *)(lVar17 + 8);
        fVar32 = *(float *)(lVar17 + 0x10);
      }
    }
    lVar15 = DAT_1e5dd76f098;
    if (lVar17 != 0) {
      lVar15 = lVar17;
    }
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar24 * 8) + 0x10) <
       DAT_1e5dd76f0d0) && (FUN_1e5dd09be68(&DAT_1e5dd76f0d0), DAT_1e5dd76f0d0 == -1)) {
    DAT_1e5dd76f010 = 0;
    DAT_1e5dd76f018 = 0;
    DAT_1e5dd76f020 = 0;
    lVar17 = FUN_1e5dd09bee4(0x20);
    *(longlong *)lVar17 = lVar17;
    *(longlong *)(lVar17 + 8) = lVar17;
    DAT_1e5dd76f028 = (longlong *)0x0;
    _DAT_1e5dd76f030 = (longlong *)0x0;
    DAT_1e5dd76f038 = (longlong *)0x0;
    DAT_1e5dd76f040 = 7;
    DAT_1e5dd76f048 = 8;
    DAT_1e5dd76f010 = 0x3f800000;
    DAT_1e5dd76f018 = lVar17;
    plVar16 = (longlong *)FUN_1e5dd09bee4(0x80);
    if ((longlong)DAT_1e5dd76f038 - (longlong)DAT_1e5dd76f028 >> 3 != 0) {
      FUN_1e5dcc11350();
    }
    plVar1 = plVar16 + 0x10;
    _DAT_1e5dd76f030 = plVar1;
    DAT_1e5dd76f038 = plVar1;
    DAT_1e5dd76f028 = plVar16;
    for (; plVar16 != plVar1; plVar16 = plVar16 + 1) {
      *plVar16 = lVar17;
    }
    atexit(FUN_1e5dd18c7c0);
    _Init_thread_footer(&DAT_1e5dd76f0d0);
    uVar26 = (ulonglong)local_118._1_1_;
    uVar28 = (ulonglong)local_118._2_1_;
  }
  uVar23 = (ulonglong)local_118._3_1_;
  uVar24 = (((((ulonglong)((uint)fVar10 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar26) *
             0x100000001b3 ^ uVar28) * 0x100000001b3 ^ uVar23) * 0x100000001b3 & DAT_1e5dd76f040;
  lVar17 = DAT_1e5dd76f028[uVar24 * 2 + 1];
  lVar22 = lVar21;
  if (lVar17 != DAT_1e5dd76f018) {
    for (; (lVar22 = lVar17, fVar10 != *(float *)(lVar17 + 0x10) &&
           (lVar22 = lVar21, lVar17 != DAT_1e5dd76f028[uVar24 * 2]));
        lVar17 = *(longlong *)(lVar17 + 8)) {
    }
  }
  lVar21 = DAT_1e5dd76f018;
  if (lVar22 != 0) {
    lVar21 = lVar22;
  }
  fVar32 = local_f0._4_4_;
  if (lVar21 == DAT_1e5dd76f018) {
    local_128._0_5_ = (uint5)(uint)fVar10;
    local_128 = CONCAT17(local_f8._3_1_,CONCAT25(local_f8._1_2_,(uint5)local_128));
    local_120 = local_f0._4_4_;
    FUN_1e5dcee62e0(uVar24 * 2,local_e8,&local_128);
    uVar24 = (((((ulonglong)((uint)fVar10 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar26) *
               0x100000001b3 ^ (ulonglong)local_118._2_1_) * 0x100000001b3 ^ uVar23) * 0x100000001b3
             & DAT_1e5dd76f040;
    lVar17 = DAT_1e5dd76f028[uVar24 * 2 + 1];
    if (lVar17 == DAT_1e5dd76f018) {
LAB_1e5dce94538:
      lVar17 = 0;
    }
    else {
      fVar2 = *(float *)(lVar17 + 0x10);
      while (fVar10 != fVar2) {
        if (lVar17 == DAT_1e5dd76f028[uVar24 * 2]) goto LAB_1e5dce94538;
        lVar17 = *(longlong *)(lVar17 + 8);
        fVar2 = *(float *)(lVar17 + 0x10);
      }
    }
    lVar21 = DAT_1e5dd76f018;
    if (lVar17 != 0) {
      lVar21 = lVar17;
    }
  }
  lVar22 = (longlong)*(int *)((longlong)(int)DAT_1e5dd76c6fc * 0x40 + 8 + DAT_1e5dd76e4d0);
  lVar17 = *(longlong *)((longlong)(int)DAT_1e5dd76c6fc * 0x40 + 0x28 + DAT_1e5dd76e4d0);
  puVar19 = *(undefined8 **)(lVar17 + 8 + lVar22 * 0x18);
  puVar27 = *(undefined8 **)(lVar17 + lVar22 * 0x18);
  sVar18 = 0xffffffffffffffff;
  if (puVar27 == puVar19) {
LAB_1e5dce945d2:
    FUN_1e5dcc10ce0(local_f8);
    return;
  }
  do {
    do {
      uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
      uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
      sVar18 = sVar18 + 1;
    } while (param_1[sVar18] != '\0');
    sVar4 = puVar27[2];
    puVar25 = puVar27;
    if (0xf < (ulonglong)puVar27[3]) {
      puVar25 = (undefined8 *)*puVar27;
    }
    if (sVar4 == sVar18) {
      if (sVar4 == 0) break;
      iVar11 = memcmp(puVar25,param_1,sVar4);
      uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
      uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
      if (iVar11 == 0) break;
    }
    uVar35 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
    uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
    puVar27 = puVar27 + 0x14;
    sVar18 = 0xffffffffffffffff;
  } while (puVar27 != puVar19);
  if (puVar27 == puVar19) goto LAB_1e5dce945d2;
  if (*(char *)((longlong)puVar27 + 0x69) == '\0') {
    *(undefined1 *)(lVar21 + 0x14) = 0;
  }
  fVar2 = DAT_1e5dd2fabc8;
  if (*(char *)(lVar21 + 0x14) != '\0') {
    fVar32 = DAT_1e5dd2faa50 * 20.0;
  }
  fVar31 = (fVar32 - *(float *)(lVar21 + 0x18)) * DAT_1e5dd2fabc8 + *(float *)(lVar21 + 0x18);
  *(float *)(lVar21 + 0x18) = fVar31;
  if (ABS(fVar31 - fVar32) < 2.0) {
    *(float *)(lVar21 + 0x18) = fVar32;
  }
  local_e8 = ZEXT816(0);
  local_d8 = 0;
  uStack_d0 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (param_1[lVar17] != '\0');
  FUN_1e5dcc0ca90(local_e8,param_1);
  puVar19 = (undefined8 *)FUN_1e5dcc2a7f0(local_e8,"##child_arrow_animation",0x17);
  if (0xf < (ulonglong)puVar19[3]) {
    puVar19 = (undefined8 *)*puVar19;
  }
  uVar24 = CONCAT44(uVar12,fVar2);
  FUN_1e5dce823f0(puVar19);
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) &&
       (0x1f < (local_e8._0_8_ - *(longlong *)(local_e8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar17 = DAT_1e5dd3ea8c8;
  local_d8 = 0;
  uStack_d0 = 0xf;
  auVar6[0xf] = 0;
  auVar6._0_15_ = local_e8._1_15_;
  local_e8 = auVar6 << 8;
  fVar32 = *(float *)(lVar21 + 0x18) + 0.5;
  iVar11 = (int)fVar32;
  if ((fVar32 < 0.0) && ((float)iVar11 != fVar32)) {
    iVar11 = iVar11 + -1;
  }
  local_128 = CONCAT44((float)iVar11,(int)local_f0);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  uVar12 = FUN_1e5dcdc9e60(*(undefined8 *)(lVar17 + 0x4048),param_1);
  uVar34 = CONCAT44(uVar35,0x84);
  FUN_1e5dcdcd990(param_1,uVar12,&local_128,0,uVar34,uVar24);
  if (*(char *)((longlong)puVar27 + 0x69) == '\0') {
LAB_1e5dce9485a:
    bVar7 = false;
  }
  else {
    lVar17 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    local_128 = CONCAT44(DAT_1e5dd2faa50 * 12.0 + *(float *)(lVar17 + 0x24),
                         DAT_1e5dd2faa50 * 34.0 + fVar33 + *(float *)(lVar17 + 0x20));
    local_118 = DAT_1e5dd2faa50 * 13.0 + *(float *)(lVar17 + 0x20);
    local_114 = *(float *)(lVar17 + 0x24) + 0.0;
    cVar8 = FUN_1e5dcdd4650(&local_118,&local_128,1);
    if ((cVar8 == '\0') || (cVar8 = FUN_1e5dcdd7d70(0,0x180), cVar8 != '\0')) goto LAB_1e5dce9485a;
    bVar7 = true;
    cVar8 = FUN_1e5dcdd44b0(0,0,0);
    if (cVar8 != '\0') {
      local_110 = '\x01';
      goto LAB_1e5dce94862;
    }
  }
  local_110 = '\0';
LAB_1e5dce94862:
  if (*(char *)((longlong)puVar27 + 0x7c) != '\0') {
    *(undefined1 *)((longlong)puVar27 + 0x7c) = 0;
  }
  lVar17 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  fVar32 = *(float *)(lVar17 + 0x20);
  fVar2 = *(float *)(lVar17 + 0x24);
  fVar31 = *(float *)(lVar17 + 0x28);
  fVar3 = *(float *)(lVar17 + 0x2c);
  *(float *)((longlong)puVar27 + 0x6c) = fVar32;
  *(float *)(puVar27 + 0xe) = fVar2;
  *(float *)((longlong)puVar27 + 0x74) = fVar32 + fVar31;
  *(float *)(puVar27 + 0xf) = fVar2 + fVar3;
  if (param_3 != '\0') {
    *(undefined1 *)((longlong)puVar27 + 0x7e) = 1;
    if (puVar27 + 0x10 != local_f8) {
      puVar19 = local_f8;
      if (0xf < (ulonglong)local_f8[3]) {
        puVar19 = (undefined8 *)*local_f8;
      }
      FUN_1e5dcc2a700(puVar27 + 0x10,puVar19,local_f8[2]);
    }
  }
  if (((((!bVar7) && (*(char *)(lVar21 + 0x14) == '\0')) && (*(char *)(puVar27 + 0xd) != '\0')) &&
      ((*(char *)((longlong)puVar27 + 0x7e) == '\0' && (cVar8 = FUN_1e5dcdd3420(0), cVar8 != '\0')))
      ) && (cVar8 = FUN_1e5dcdd44b0(0,0,0), cVar8 != '\0')) {
    *(undefined1 *)(lVar15 + 0x14) = 1;
    DAT_1e5dd76c6f0 = fVar10;
  }
  cVar8 = '\0';
  lVar17 = DAT_1e5dd76e4d0;
  uVar14 = DAT_1e5dd76c6fc;
  if (*(char *)(lVar15 + 0x14) != '\0') {
    uVar23 = (ulonglong)(int)DAT_1e5dd76c6fc;
    lVar20 = (longlong)*(int *)(uVar23 * 0x40 + 8 + DAT_1e5dd76e4d0);
    lVar22 = *(longlong *)(uVar23 * 0x40 + 0x28 + DAT_1e5dd76e4d0);
    lVar5 = *(longlong *)(lVar22 + 8 + lVar20 * 0x18);
    for (lVar22 = *(longlong *)(lVar22 + lVar20 * 0x18); DAT_1e5dd76e4d0 = lVar17, lVar22 != lVar5;
        lVar22 = lVar22 + 0xa0) {
      *(undefined1 *)(lVar22 + 0x7d) = 0;
      lVar17 = DAT_1e5dd76e4d0;
    }
    local_118 = 0.0;
    while( true ) {
      cVar8 = '\0';
      lVar22 = (longlong)(int)(uint)uVar23 * 0x40;
      lVar20 = (longlong)*(int *)(lVar22 + 8 + lVar17);
      lVar22 = *(longlong *)(lVar22 + 0x28 + lVar17);
      lVar5 = *(longlong *)(lVar22 + lVar20 * 0x18);
      uVar14 = (uint)uVar23;
      if ((ulonglong)
          ((*(longlong *)(lVar22 + 8 + lVar20 * 0x18) - lVar5 >> 5) * -0x3333333333333333) <=
          (ulonglong)(longlong)(int)local_118) break;
      puVar19 = (undefined8 *)((longlong)(int)local_118 * 0xa0 + lVar5);
      sVar18 = 0xffffffffffffffff;
      do {
        sVar18 = sVar18 + 1;
      } while (param_1[sVar18] != '\0');
      sVar4 = puVar19[2];
      uVar26 = puVar19[3];
      puVar25 = puVar19;
      if (0xf < uVar26) {
        puVar25 = (undefined8 *)*puVar19;
      }
      if (sVar4 == sVar18) {
        if ((sVar4 != 0) && (iVar11 = memcmp(puVar25,param_1,sVar4), iVar11 != 0)) {
          uVar26 = puVar19[3];
          goto LAB_1e5dce94a10;
        }
      }
      else {
LAB_1e5dce94a10:
        if (((*(char *)((longlong)puVar19 + 0x7c) == '\0') && (*(char *)(puVar19 + 0xd) != '\0')) &&
           (*(char *)((longlong)puVar19 + 0x7e) == '\0')) {
          puVar25 = puVar19;
          if (0xf < uVar26) {
            puVar25 = (undefined8 *)*puVar19;
          }
          fVar10 = (float)FUN_1e5dcdc9e60(local_108,puVar25);
          if ((DAT_1e5dd76c6f0 != fVar10) &&
             (cVar8 = FUN_1e5dcdd4650((longlong)puVar19 + 0x6c,(longlong)puVar19 + 0x74,0),
             uVar14 = DAT_1e5dd76c6fc, cVar8 != '\0')) {
            cVar8 = '\x01';
            *(undefined1 *)
             (*(longlong *)
               (*(longlong *)((longlong)(int)DAT_1e5dd76c6fc * 0x40 + 0x28 + DAT_1e5dd76e4d0) +
               (longlong)*(int *)((longlong)(int)DAT_1e5dd76c6fc * 0x40 + 8 + DAT_1e5dd76e4d0) *
               0x18) + 0x7d + (longlong)(int)local_118 * 0xa0) = 1;
            lVar17 = DAT_1e5dd76e4d0;
            break;
          }
          uVar23 = (ulonglong)DAT_1e5dd76c6fc;
          lVar17 = DAT_1e5dd76e4d0;
        }
      }
      local_118 = (float)((int)local_118 + 1);
    }
  }
  lVar22 = -0x3333333333333333;
  cVar9 = FUN_1e5dcdd4420(0);
  uVar12 = (undefined4)((ulonglong)pcVar36 >> 0x20);
  uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
  if ((cVar9 == '\0') && (*(char *)(lVar15 + 0x14) != '\0')) {
    if (cVar8 != '\0') {
      local_118 = 0.0;
      lVar30 = (longlong)(int)uVar14 * 0x40;
      lVar20 = (longlong)*(int *)(lVar17 + 8 + lVar30);
      lVar5 = *(longlong *)(lVar17 + 0x28 + lVar30);
      if ((*(longlong *)(lVar5 + 8 + lVar20 * 0x18) - *(longlong *)(lVar5 + lVar20 * 0x18) >> 5) *
          lVar22 != 0) {
        local_128 = 0;
        do {
          puVar19 = (undefined8 *)
                    (*(longlong *)
                      (*(longlong *)(lVar17 + 0x28 + lVar30) +
                      (longlong)*(int *)(lVar17 + 8 + lVar30) * 0x18) + local_128);
          sVar18 = 0xffffffffffffffff;
          do {
            sVar18 = sVar18 + 1;
          } while (param_1[sVar18] != '\0');
          sVar4 = puVar19[2];
          puVar25 = puVar19;
          if (0xf < (ulonglong)puVar19[3]) {
            puVar25 = (undefined8 *)*puVar19;
          }
          if (sVar4 == sVar18) {
            if (sVar4 != 0) {
              iVar11 = memcmp(puVar25,param_1,sVar4);
              lVar22 = -0x3333333333333333;
              if (iVar11 != 0) goto LAB_1e5dce94ba8;
            }
          }
          else {
LAB_1e5dce94ba8:
            if ((*(char *)(puVar19 + 0xd) != '\0') && (*(char *)((longlong)puVar19 + 0x7e) == '\0'))
            {
              if (*(float *)((longlong)puVar19 + 0x6c) - *(float *)(DAT_1e5dd3ea8c8 + 0x3954) <=
                  *(float *)(DAT_1e5dd3ea8c8 + 0xe48)) {
                if (((*(float *)(puVar19 + 0xe) - *(float *)(DAT_1e5dd3ea8c8 + 0x3958) <=
                      *(float *)(DAT_1e5dd3ea8c8 + 0xe4c)) &&
                    (*(float *)(DAT_1e5dd3ea8c8 + 0xe48) <
                     *(float *)(DAT_1e5dd3ea8c8 + 0x3954) + *(float *)((longlong)puVar19 + 0x74)))
                   && (*(float *)(DAT_1e5dd3ea8c8 + 0xe4c) <
                       *(float *)(DAT_1e5dd3ea8c8 + 0x3958) + *(float *)(puVar19 + 0xf))) {
                  uVar35 = *(undefined4 *)((longlong)puVar27 + 0x24);
                  *(undefined4 *)((longlong)puVar27 + 0x24) =
                       *(undefined4 *)((longlong)puVar19 + 0x24);
                  *(undefined4 *)((longlong)puVar19 + 0x24) = uVar35;
                  uVar35 = *(undefined4 *)(puVar27 + 4);
                  *(undefined4 *)(puVar27 + 4) = *(undefined4 *)(puVar19 + 4);
                  *(undefined4 *)(puVar19 + 4) = uVar35;
                  *(undefined1 *)((longlong)puVar27 + 0x7c) = 1;
                  *(undefined1 *)((longlong)puVar19 + 0x7c) = 1;
                  *(undefined1 *)
                   (*(longlong *)
                     (*(longlong *)(DAT_1e5dd76e4d0 + 0x28 + lVar30) +
                     (longlong)*(int *)(DAT_1e5dd76e4d0 + 8 + lVar30) * 0x18) + 0x7d + local_128) =
                       0;
                  lVar17 = DAT_1e5dd76e4d0;
                }
              }
            }
          }
          uVar12 = (undefined4)((ulonglong)pcVar36 >> 0x20);
          uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
          local_118 = (float)((int)local_118 + 1);
          local_128 = local_128 + 0xa0;
          lVar20 = (longlong)*(int *)(lVar17 + 8 + lVar30);
          lVar5 = *(longlong *)(lVar17 + 0x28 + lVar30);
        } while ((ulonglong)(longlong)(int)local_118 <
                 (ulonglong)
                 ((*(longlong *)(lVar5 + 8 + lVar20 * 0x18) - *(longlong *)(lVar5 + lVar20 * 0x18)
                  >> 5) * lVar22));
      }
    }
    *(undefined1 *)(lVar15 + 0x14) = 0;
    DAT_1e5dd76c6f0 = 0.0;
  }
  if ((local_110 != '\0') && (*(char *)((longlong)puVar27 + 0x69) != '\0')) {
    *(bool *)(lVar21 + 0x14) = *(char *)(lVar21 + 0x14) == '\0';
  }
  lVar17 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar17 + 0x4048);
  local_108 = *(undefined8 *)(lVar17 + 0x3a34);
  uStack_100 = CONCAT44(*(float *)(lVar17 + 0x3a40) * *(float *)(lVar17 + 0x38f0),
                        *(undefined4 *)(lVar17 + 0x3a3c));
  local_128 = CONCAT44(*(float *)(lVar21 + 0x24) + *(float *)(lVar21 + 0x2c),
                       *(float *)(lVar21 + 0x20) + *(float *)(lVar21 + 0x28));
  local_118 = *(float *)(lVar21 + 0x20) + 0.0;
  local_114 = DAT_1e5dd2faa50 * 6.0 + *(float *)(lVar21 + 0x24);
  uVar13 = FUN_1e5dcdc7170(&local_108);
  uVar24 = uVar24 & 0xffffffff00000000;
  uVar34 = CONCAT44(uVar35,*(undefined4 *)(lVar17 + 0x391c));
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar21 + 0x298),&local_118,&local_128,uVar13,uVar34,uVar24);
  lVar17 = DAT_1e5dd3ea8c8;
  uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar17 + 0x4048);
  lVar22 = 0x174;
  if (*(char *)(lVar15 + 0x14) != '\0') {
    lVar22 = 0xe4;
  }
  puVar19 = (undefined8 *)(lVar22 + 0x38f0 + lVar17);
  local_108 = *puVar19;
  uStack_100 = CONCAT44(*(float *)((longlong)puVar19 + 0xc) * *(float *)(lVar17 + 0x38f0),
                        *(undefined4 *)(puVar19 + 1));
  local_128 = CONCAT44(*(float *)(lVar21 + 0x24) + *(float *)(lVar21 + 0x2c),
                       *(float *)(lVar21 + 0x20) + *(float *)(lVar21 + 0x28));
  local_118 = *(float *)(lVar21 + 0x20) + 0.0;
  local_114 = DAT_1e5dd2faa50 * 6.0 + *(float *)(lVar21 + 0x24);
  uVar13 = FUN_1e5dcdc7170(&local_108);
  uVar37 = CONCAT44(uVar12,0x3f800000);
  uVar24 = uVar24 & 0xffffffff00000000;
  uVar34 = CONCAT44(uVar35,*(undefined4 *)(lVar17 + 0x391c));
  FUN_1e5dcdf9eb0(*(undefined8 *)(lVar21 + 0x298),&local_118,&local_128,uVar13,uVar34,uVar24,uVar37)
  ;
  lVar21 = DAT_1e5dd3ea8c8;
  uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
  uVar12 = (undefined4)((ulonglong)uVar37 >> 0x20);
  if (((*(char *)((longlong)puVar27 + 0x7d) != '\0') && (*(char *)(puVar27 + 0xd) != '\0')) &&
     (*(char *)((longlong)puVar27 + 0x7e) == '\0')) {
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar15 = *(longlong *)(lVar21 + 0x4048);
    local_108 = *(undefined8 *)(lVar21 + 0x39d4);
    uStack_100 = CONCAT44(*(float *)(lVar21 + 0x39e0) * *(float *)(lVar21 + 0x38f0),
                          *(undefined4 *)(lVar21 + 0x39dc));
    local_128 = CONCAT44(*(float *)(lVar15 + 0x24) + *(float *)(lVar15 + 0x2c),
                         *(float *)(lVar15 + 0x20) + *(float *)(lVar15 + 0x28));
    local_118 = *(float *)(lVar15 + 0x20) + 0.0;
    local_114 = DAT_1e5dd2faa50 * 6.0 + *(float *)(lVar15 + 0x24);
    uVar13 = FUN_1e5dcdc7170(&local_108);
    uVar34 = CONCAT44(uVar35,*(undefined4 *)(lVar21 + 0x391c));
    FUN_1e5dcdf9eb0(*(undefined8 *)(lVar15 + 0x298),&local_118,&local_128,uVar13,uVar34,
                    uVar24 & 0xffffffff00000000,CONCAT44(uVar12,0x3f800000));
    uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
  }
  lVar15 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar15 + 0x4048);
  local_108 = *(undefined8 *)(lVar15 + 0x3a34);
  uStack_100 = CONCAT44(*(float *)(lVar15 + 0x3a40) * *(float *)(lVar15 + 0x38f0),
                        *(undefined4 *)(lVar15 + 0x3a3c));
  local_114 = DAT_1e5dd2faa50 * 6.0 + *(float *)(lVar21 + 0x24);
  local_128 = CONCAT44(local_114,DAT_1e5dd2faa50 * 34.0 + fVar33 + *(float *)(lVar21 + 0x20));
  local_118 = DAT_1e5dd2faa50 * 13.0 + *(float *)(lVar21 + 0x20);
  uVar12 = FUN_1e5dcdc7170(&local_108);
  uVar34 = CONCAT44(uVar35,0x3f800000);
  FUN_1e5dcdf9d50(*(undefined8 *)(lVar21 + 0x298),&local_118,&local_128,uVar12,uVar34);
  lVar15 = DAT_1e5dd3ea8c8;
  uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(*(longlong *)(lVar15 + 0x4048) + 0x298);
  pcVar29 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar29 != '\0') {
      pcVar36 = pcVar29 + 1;
      if (((*pcVar29 == '#') && (*pcVar36 == '#')) ||
         (pcVar29 = pcVar36, pcVar36 == &DAT_ffffffffffffffff)) break;
    }
  }
  local_108 = *(undefined8 *)(lVar15 + 0x39e4);
  uStack_100 = CONCAT44(*(float *)(lVar15 + 0x39f0) * *(float *)(lVar15 + 0x38f0),
                        *(undefined4 *)(lVar15 + 0x39ec));
  uVar14 = FUN_1e5dcdc7170(&local_108);
  local_128 = CONCAT44(*(float *)(*(longlong *)(lVar15 + 0x4048) + 0x24) + 0.0,
                       DAT_1e5dd2faa50 * 18.0 + *(float *)(*(longlong *)(lVar15 + 0x4048) + 0x20));
  if ((uVar14 & 0xff000000) != 0) {
    if (pcVar29 == (char *)0x0) {
      lVar17 = -1;
      do {
        lVar17 = lVar17 + 1;
      } while (param_1[lVar17] != '\0');
      pcVar29 = param_1 + lVar17;
    }
    if (param_1 != pcVar29) {
      local_108 = *(undefined8 *)(lVar21 + 0x88);
      uStack_100 = *(undefined8 *)(lVar21 + 0x90);
      uVar34 = CONCAT44(uVar35,uVar14);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar21 + 0x38) + 8),lVar21,
                      *(undefined4 *)(*(longlong *)(lVar21 + 0x38) + 0x10),&local_128,uVar34,
                      &local_108,param_1,pcVar29,0,0);
      uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
      lVar15 = DAT_1e5dd3ea8c8;
    }
  }
  fVar2 = DAT_1e5dd2faa50;
  *(undefined1 *)(*(longlong *)(lVar15 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar15 + 0x4048);
  DAT_1e5dd3ea8e8 = *(undefined4 *)(*(longlong *)(lVar21 + 0x298) + 0x20);
  local_108 = *(undefined8 *)(lVar15 + 0x39f4);
  uStack_100 = CONCAT44(*(float *)(lVar15 + 0x3a00) * *(float *)(lVar15 + 0x38f0),
                        *(undefined4 *)(lVar15 + 0x39fc));
  fVar10 = *(float *)(lVar21 + 0x20);
  fVar32 = *(float *)(lVar21 + 0x24);
  *(undefined1 *)(lVar21 + 0xb8) = 1;
  uVar12 = FUN_1e5dcdc7170(&local_108);
  FUN_1e5dcdff9b0(*(undefined8 *)(*(longlong *)(lVar15 + 0x4048) + 0x298),
                  CONCAT44(fVar2 * 2.0 + fVar32,fVar2 * 23.0 + fVar33 + fVar10),uVar12,1,
                  CONCAT44(uVar35,fVar2 * 8.5));
  FUN_1e5dce92170(&local_108);
  FUN_1e5dce92310();
  lVar21 = DAT_1e5dd3ea8c8;
  fVar33 = DAT_1e5dd2faa50 * 7.0;
  fVar10 = DAT_1e5dd2faa50 * 10.0;
  local_128 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
  local_120 = *(float *)(DAT_1e5dd3ea8c8 + 0x38fc);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_128);
  *(float *)(lVar21 + 0x38f8) = fVar10;
  *(float *)(lVar21 + 0x38fc) = fVar33;
  lVar21 = DAT_1e5dd3ea8c8;
  fVar10 = DAT_1e5dd2faa50 * 8.0;
  local_128 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
  local_120 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_128);
  *(float *)(lVar21 + 0x393c) = fVar10;
  *(float *)(lVar21 + 0x3940) = fVar10;
  lVar15 = DAT_1e5dd3ea8c8;
  fVar10 = DAT_1e5dd2faa50 * 13.0;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar15 + 0x4048);
  *(float *)(lVar21 + 0x100) = (*(float *)(lVar21 + 0x20) - *(float *)(lVar21 + 0x84)) + 0.0;
  *(float *)(lVar21 + 0x104) = (*(float *)(lVar21 + 0x24) - *(float *)(lVar21 + 0x88)) + fVar10;
  *(undefined1 *)(lVar21 + 0x141) = 1;
  lVar21 = *(longlong *)(lVar15 + 0x4048);
  local_128 = CONCAT44(*(float *)(lVar21 + 0x2c) - fVar10,*(float *)(lVar21 + 0x28) - 0.0);
  local_e8 = ZEXT416(0);
  local_d8 = 0;
  uStack_d0 = 0;
  lVar21 = -1;
  do {
    lVar21 = lVar21 + 1;
  } while (param_1[lVar21] != '\0');
  FUN_1e5dcc0ca90(local_e8,param_1,lVar21);
  puVar19 = (undefined8 *)FUN_1e5dcc2a7f0(local_e8,"##content",9);
  if (0xf < (ulonglong)puVar19[3]) {
    puVar19 = (undefined8 *)*puVar19;
  }
  FUN_1e5dcdcdbe0(puVar19,&local_128);
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) &&
       (0x1f < (local_e8._0_8_ - *(longlong *)(local_e8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc10ce0(local_f8);
  return;
}

