/* Ghidra-generated pseudocode, NOT original source.
 * Program: bootstrap-b1-oracle.dll; original RVA: 0x232c60; VA: 1e5dce32c60
 * Variant: rule_off_storevarnode; simplification style: decompile; original bytes and CFG unchanged.
 * Lower-level styles omit standard recovery stages; inspect warnings and listing.
 * decompileCompleted=true; message=
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1e5dce32c60(undefined8 param_1)

{
  int *piVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined8 uVar4;
  void *_Buf2;
  void *_Buf1;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  bool bVar8;
  longlong lVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  longlong lVar19;
  undefined8 *puVar20;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  longlong lVar21;
  longlong lVar22;
  undefined8 unaff_RDI;
  longlong *plVar23;
  undefined8 *puVar24;
  undefined8 *puVar26;
  size_t _Size;
  undefined8 *puVar27;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  int iVar28;
  undefined8 unaff_R15;
  float fVar29;
  undefined8 uVar30;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined4 unaff_XMM8_Da;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined4 unaff_XMM9_Da;
  undefined4 unaff_XMM9_Db;
  undefined4 unaff_XMM9_Dc;
  undefined4 unaff_XMM9_Dd;
  undefined4 unaff_XMM10_Da;
  undefined4 unaff_XMM10_Db;
  undefined4 unaff_XMM10_Dc;
  undefined4 unaff_XMM10_Dd;
  undefined4 unaff_XMM11_Da;
  float fVar35;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  undefined4 unaff_XMM12_Da;
  undefined4 unaff_XMM12_Db;
  undefined4 unaff_XMM12_Dc;
  undefined4 unaff_XMM12_Dd;
  undefined4 unaff_XMM13_Da;
  undefined4 unaff_XMM13_Db;
  undefined4 unaff_XMM13_Dc;
  undefined4 unaff_XMM13_Dd;
  undefined4 unaff_XMM14_Da;
  undefined4 unaff_XMM14_Db;
  undefined4 unaff_XMM14_Dc;
  undefined4 unaff_XMM14_Dd;
  undefined4 unaff_XMM15_Da;
  undefined4 unaff_XMM15_Db;
  undefined4 unaff_XMM15_Dc;
  undefined4 unaff_XMM15_Dd;
  float local_res8;
  float fStackX_c;
  float local_res10;
  float fStackX_14;
  undefined8 local_res18 [2];
  undefined8 auStackY_1210 [5];
  uintptr_t in_stack_ffffffffffffee18;
  undefined8 local_11e0;
  ulonglong local_11d8 [2];
  float local_11c8;
  float fStack_11c4;
  float fStack_11c0;
  float fStack_11bc;
  float local_11b8;
  float fStack_11b4;
  float fStack_11b0;
  float fStack_11ac;
  longlong local_11a8;
  float local_11a0;
  float local_119c;
  float local_1198;
  float local_1194;
  float local_1190;
  float local_118c;
  float local_1188;
  float local_1184;
  longlong *local_1178 [4];
  longlong local_1158;
  longlong local_1150;
  longlong local_1140;
  longlong local_1138;
  longlong local_1120;
  longlong local_1118;
  longlong local_1100;
  undefined4 local_10f4;
  undefined4 local_10f0;
  undefined8 local_10e8;
  ulonglong local_10e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  undefined8 *puVar25;
  
  *(undefined8 *)((longlong)register0x00000020 + 0x18) = unaff_RBX;
  *(undefined8 *)((longlong)register0x00000020 + 8) = param_1;
  *(undefined8 *)((longlong)register0x00000020 + -8) = unaff_RBP;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = unaff_RSI;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = unaff_RDI;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = unaff_R12;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = unaff_R13;
  *(undefined8 *)((longlong)register0x00000020 + -0x30) = unaff_R14;
  *(undefined8 *)((longlong)register0x00000020 + -0x38) = unaff_R15;
  *(undefined8 *)((longlong)register0x00000020 + -0x40) = 0x1e5dce32c87;
  *(undefined4 *)((longlong)register0x00000020 + -0x48) = unaff_XMM6_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0x44) = unaff_XMM6_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0x40) = unaff_XMM6_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0x3c) = unaff_XMM6_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0x58) = unaff_XMM7_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0x54) = unaff_XMM7_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0x50) = unaff_XMM7_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0x4c) = unaff_XMM7_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0x68) = unaff_XMM8_Da;
  *(undefined4 *)((longlong)register0x00000020 + -100) = unaff_XMM8_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0x60) = unaff_XMM8_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0x5c) = unaff_XMM8_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0x78) = unaff_XMM9_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0x74) = unaff_XMM9_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0x70) = unaff_XMM9_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0x6c) = unaff_XMM9_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0x88) = unaff_XMM10_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0x84) = unaff_XMM10_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0x80) = unaff_XMM10_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0x7c) = unaff_XMM10_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0x98) = unaff_XMM11_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0x94) = unaff_XMM11_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0x90) = unaff_XMM11_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0x8c) = unaff_XMM11_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0xa8) = unaff_XMM12_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0xa4) = unaff_XMM12_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0xa0) = unaff_XMM12_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0x9c) = unaff_XMM12_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0xb8) = unaff_XMM13_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0xb4) = unaff_XMM13_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0xb0) = unaff_XMM13_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0xac) = unaff_XMM13_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -200) = unaff_XMM14_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0xc4) = unaff_XMM14_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0xc0) = unaff_XMM14_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0xbc) = unaff_XMM14_Dd;
  *(undefined4 *)((longlong)register0x00000020 + -0xd8) = unaff_XMM15_Da;
  *(undefined4 *)((longlong)register0x00000020 + -0xd4) = unaff_XMM15_Db;
  *(undefined4 *)((longlong)register0x00000020 + -0xd0) = unaff_XMM15_Dc;
  *(undefined4 *)((longlong)register0x00000020 + -0xcc) = unaff_XMM15_Dd;
  lVar9 = DAT_1e5dd76b7c0;
  if (*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0) {
    pcVar2 = *(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x30);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32cfb;
    (*pcVar2)();
  }
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32d13;
  FUN_1e5dce35c80(lVar9,local_1178);
  if ((local_1158 == 0) || (*(longlong *)(lVar9 + 0x498) != 0)) {
    uVar30 = 0;
  }
  else {
    uVar30 = *(undefined8 *)(local_1158 + 0x18);
  }
  *(undefined8 *)(lVar9 + 0x7e8) = uVar30;
  if ((local_1138 == 0) || (*(longlong *)(lVar9 + 0x498) != 0)) {
    uVar30 = 0;
  }
  else {
    uVar30 = *(undefined8 *)(local_1138 + 0x18);
  }
  *(undefined8 *)(lVar9 + 0x7f0) = uVar30;
  if ((local_1118 == 0) || (*(longlong *)(lVar9 + 0x498) != 0)) {
    uVar30 = 0;
  }
  else {
    uVar30 = *(undefined8 *)(local_1118 + 0x18);
  }
  *(undefined8 *)(lVar9 + 0x7f8) = uVar30;
  uVar30 = 0;
  if (local_1140 != 0) {
    uVar30 = *(undefined8 *)(local_1140 + 0x18);
  }
  *(undefined8 *)(lVar9 + 0x800) = uVar30;
  uVar30 = 0;
  if (local_1120 != 0) {
    uVar30 = *(undefined8 *)(local_1120 + 0x18);
  }
  *(undefined8 *)(lVar9 + 0x808) = uVar30;
  if (local_1100 == 0) {
    uVar30 = 0;
  }
  else {
    uVar30 = *(undefined8 *)(local_1100 + 0x18);
  }
  *(undefined8 *)(lVar9 + 0x810) = uVar30;
  *(undefined4 *)(lVar9 + 0x818) = local_10f4;
  *(undefined4 *)(lVar9 + 0x81c) = local_10f0;
  if (*(longlong **)(lVar9 + 0x498) == (longlong *)0x0) {
LAB_1e5dce32de7:
    bVar8 = false;
  }
  else {
    pcVar2 = *(code **)(**(longlong **)(lVar9 + 0x498) + 0x58);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32ddd;
    lVar14 = (*pcVar2)();
    if (lVar14 == 0) goto LAB_1e5dce32de7;
    bVar8 = true;
  }
  if (*(longlong **)(lVar9 + 0x498) == (longlong *)0x0) {
LAB_1e5dce32e08:
    *(undefined1 *)((longlong)register0x00000020 + 8) = 0;
  }
  else {
    pcVar2 = *(code **)(**(longlong **)(lVar9 + 0x498) + 0x50);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32dfc;
    lVar14 = (*pcVar2)();
    *(undefined1 *)((longlong)register0x00000020 + 8) = 1;
    if (lVar14 == 0) goto LAB_1e5dce32e08;
  }
  lVar14 = *(longlong *)(lVar9 + 0x278);
  for (lVar21 = *(longlong *)(lVar9 + 0x270); lVar21 != lVar14; lVar21 = lVar21 + 0x10) {
    plVar23 = *(longlong **)(lVar21 + 8);
    if ((char)plVar23[2] != '\0') {
      pcVar2 = *(code **)(*plVar23 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32e3a;
      (*pcVar2)(plVar23,&local_11a0);
      lVar19 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if ((((local_119c < *(float *)(lVar19 + 0x244)) &&
           (*(float *)(lVar19 + 0x23c) <= local_1194 && local_1194 != *(float *)(lVar19 + 0x23c)))
          && (local_11a0 < *(float *)(lVar19 + 0x240))) &&
         (*(float *)(lVar19 + 0x238) <= local_1198 && local_1198 != *(float *)(lVar19 + 0x238))) {
        uVar30 = *(undefined8 *)(lVar9 + 0x880);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32e96;
        FUN_1e5dce30140(plVar23,uVar30);
      }
    }
  }
  lVar14 = *(longlong *)(lVar9 + 0x2a8);
  for (lVar21 = *(longlong *)(lVar9 + 0x2a0); lVar21 != lVar14; lVar21 = lVar21 + 0x10) {
    plVar23 = *(longlong **)(lVar21 + 8);
    if ((char)plVar23[2] != '\0') {
      pcVar2 = *(code **)(*plVar23 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32edc;
      (*pcVar2)(plVar23,&local_1190);
      lVar19 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if (((local_118c < *(float *)(lVar19 + 0x244)) &&
          (*(float *)(lVar19 + 0x23c) <= local_1184 && local_1184 != *(float *)(lVar19 + 0x23c))) &&
         ((local_1190 < *(float *)(lVar19 + 0x240) &&
          (*(float *)(lVar19 + 0x238) <= local_1188 && local_1188 != *(float *)(lVar19 + 0x238)))))
      {
        lVar19 = *(longlong *)(lVar9 + 0x880);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32f40;
        FUN_1e5dcdfc560(lVar19 + 0xa8,lVar19,7);
        lVar22 = plVar23[6];
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32f53;
        FUN_1e5dce30a20(plVar23,lVar19,(int)lVar22,0);
      }
    }
  }
  puVar15 = (undefined8 *)(lVar9 + 0x2b8);
  if (*(longlong **)(lVar9 + 0x498) != (longlong *)0x0) {
    pcVar2 = *(code **)(**(longlong **)(lVar9 + 0x498) + 0x58);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32f79;
    lVar14 = (*pcVar2)();
    if (lVar14 != 0) {
      puVar15 = (undefined8 *)(lVar14 + 0x28);
    }
  }
  plVar23 = (longlong *)puVar15[1];
  for (plVar17 = (longlong *)*puVar15; plVar17 != plVar23; plVar17 = plVar17 + 1) {
    plVar16 = (longlong *)*plVar17;
    if ((char)plVar16[2] != '\0') {
      pcVar2 = *(code **)(*plVar16 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32fa9;
      (*pcVar2)(plVar16,&local_11b8);
      lVar14 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if (((fStack_11b4 < *(float *)(lVar14 + 0x244)) &&
          (*(float *)(lVar14 + 0x23c) <= fStack_11ac && fStack_11ac != *(float *)(lVar14 + 0x23c)))
         && ((local_11b8 < *(float *)(lVar14 + 0x240) &&
             (*(float *)(lVar14 + 0x238) <= fStack_11b0 && fStack_11b0 != *(float *)(lVar14 + 0x238)
             )))) {
        uVar30 = *(undefined8 *)(lVar9 + 0x880);
        pcVar2 = *(code **)(*plVar16 + 0x18);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33009;
        (*pcVar2)(plVar16,uVar30);
      }
    }
  }
  lVar14 = *(longlong *)(lVar9 + 0x2a8);
  iVar28 = 6;
  plVar23 = local_1178[0];
  for (lVar21 = *(longlong *)(lVar9 + 0x2a0); lVar21 != lVar14; lVar21 = lVar21 + 0x10) {
    plVar17 = *(longlong **)(lVar21 + 8);
    local_1178[0] = plVar23;
    if ((char)plVar17[2] != '\0') {
      pcVar2 = *(code **)(*plVar17 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33059;
      (*pcVar2)(plVar17,&local_11c8);
      lVar19 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if ((((fStack_11c4 < *(float *)(lVar19 + 0x244)) &&
           (*(float *)(lVar19 + 0x23c) <= fStack_11bc && fStack_11bc != *(float *)(lVar19 + 0x23c)))
          && (local_11c8 < *(float *)(lVar19 + 0x240))) &&
         (*(float *)(lVar19 + 0x238) <= fStack_11c0 && fStack_11c0 != *(float *)(lVar19 + 0x238))) {
        lVar19 = *(longlong *)(lVar21 + 8);
        lVar22 = *(longlong *)(*(longlong *)(lVar19 + 0x20) + 0x28);
        if (((*(char *)(lVar22 + 0x80) != '\0') && (*(char *)(lVar22 + 0x11) != '\0')) ||
           ((lVar22 = *(longlong *)(*(longlong *)(lVar19 + 0x28) + 0x28),
            *(char *)(lVar22 + 0x80) != '\0' && (*(char *)(lVar22 + 0x11) != '\0')))) {
          lVar22 = *(longlong *)(lVar9 + 0x880);
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce330f2;
          FUN_1e5dcdfc560(lVar22 + 0xa8,lVar22,6);
          uVar12 = *(undefined4 *)(lVar19 + 0x34);
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33104;
          FUN_1e5dce30a20(lVar19,lVar22,uVar12,0x40600000);
        }
      }
    }
    plVar23 = local_1178[0];
  }
  if (!bVar8) {
    if (*(longlong **)(lVar9 + 0x498) != (longlong *)0x0) {
      pcVar2 = *(code **)(**(longlong **)(lVar9 + 0x498) + 0x50);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3312c;
      lVar14 = (*pcVar2)();
      if (lVar14 != 0) {
        plVar23 = *(longlong **)(lVar14 + 0x18);
      }
    }
    if (*(longlong **)(lVar9 + 0x498) != (longlong *)0x0) {
      pcVar2 = *(code **)(**(longlong **)(lVar9 + 0x498) + 0x48);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33147;
      lVar14 = (*pcVar2)();
      if (lVar14 != 0) {
        plVar23 = *(longlong **)(lVar14 + 0x18);
      }
    }
    if ((plVar23 != (longlong *)0x0) && (*(char *)((longlong)plVar23 + 0x11) == '\0')) {
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33163;
      cVar10 = FUN_1e5dce2eb40(plVar23);
      if (cVar10 != '\0') {
        uVar30 = *(undefined8 *)(lVar9 + 0x880);
        pcVar2 = *(code **)(*plVar23 + 0x18);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3317d;
        (*pcVar2)(plVar23,uVar30);
      }
    }
  }
  puVar15 = *(undefined8 **)(lVar9 + 0x798);
  for (puVar20 = *(undefined8 **)(lVar9 + 0x790); puVar20 != puVar15; puVar20 = puVar20 + 1) {
    plVar23 = (longlong *)*puVar20;
    uVar30 = *(undefined8 *)(lVar9 + 0x880);
    pcVar2 = *(code **)(*plVar23 + 8);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce331a0;
    (*pcVar2)(plVar23,uVar30);
  }
  plVar23 = *(longlong **)(lVar9 + 0x498);
  if (plVar23 != (longlong *)0x0) {
    pcVar2 = *(code **)(*plVar23 + 0x18);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce331bf;
    cVar10 = (*pcVar2)(plVar23,local_1178);
    if (cVar10 == '\0') {
      *(undefined8 *)(lVar9 + 0x498) = 0;
    }
  }
  plVar23 = (longlong *)0x0;
  lVar14 = lVar9 + 0x4a0;
  if (*(char *)(lVar9 + 0x4b0) == '\0') {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33332;
    FUN_1e5dce3a570(lVar14,local_1178);
  }
  else {
    lVar21 = *(longlong *)(lVar9 + 0x4a8);
    lVar19 = (longlong)*(int *)(lVar21 + 0x5c);
    if ((*(char *)(lVar19 + 0xe50 + DAT_1e5dd3ea8c8) == '\0') ||
       (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar19 * 4) < 0.0)) {
      if ((*(float *)(lVar9 + 0x4c8) != *(float *)(lVar9 + 0x4d0)) ||
         (*(float *)(lVar9 + 0x4cc) != *(float *)(lVar9 + 0x4d4))) {
        *(undefined1 *)(lVar21 + 0x828) = 1;
        *(uint *)(lVar21 + 0x82c) = *(uint *)(lVar21 + 0x82c) | 1;
      }
      *(undefined1 *)(lVar9 + 0x4b0) = 0;
    }
    else {
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33235;
      puVar15 = (undefined8 *)FUN_1e5dcdd4760(&local_res10,lVar19,0xbf800000);
      uVar30 = *puVar15;
      fVar33 = *(float *)(lVar14 + 0x14);
      *(undefined8 *)(lVar14 + 0x38) = uVar30;
      fVar31 = *(float *)(lVar14 + 0x30) - fVar33 * (float)uVar30;
      fVar34 = *(float *)(lVar14 + 0x34) - fVar33 * *(float *)(lVar14 + 0x3c);
      *(float *)(lVar14 + 0x28) = fVar31;
      *(float *)(lVar14 + 0x2c) = fVar34;
      fVar34 = -fVar34;
      fVar31 = -fVar31;
      if (fVar33 == 0.0) {
        fVar33 = 0.0;
      }
      else {
        fVar33 = 1.0 / fVar33;
      }
      fVar32 = -fVar31 * fVar33;
      fVar29 = -fVar34 * fVar33;
      fVar31 = (*(float *)(*(longlong *)(lVar14 + 0x40) + 0xc) - fVar31) * fVar33;
      fVar33 = (*(float *)(*(longlong *)(lVar14 + 0x40) + 0x10) - fVar34) * fVar33;
      *(float *)((longlong)register0x00000020 + -0x11c8) = fVar32;
      *(float *)((longlong)register0x00000020 + -0x11c4) = fVar29;
      *(float *)((longlong)register0x00000020 + -0x11c0) = fVar31;
      *(float *)((longlong)register0x00000020 + -0x11bc) = fVar33;
      *(float *)(lVar14 + 0x18) = fVar32;
      *(float *)(lVar14 + 0x1c) = fVar29;
      *(float *)(lVar14 + 0x20) = fVar31;
      *(float *)(lVar14 + 0x24) = fVar33;
    }
  }
  if (*(longlong *)(lVar9 + 0x498) == 0) {
    plVar17 = (longlong *)(lVar9 + 0x688);
    pcVar2 = *(code **)(*plVar17 + 0x10);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33357;
    iVar11 = (*pcVar2)(plVar17,local_1178);
    if (iVar11 == 1) {
      *(longlong **)(lVar9 + 0x498) = plVar17;
      plVar17 = plVar23;
    }
    else {
      if (iVar11 != 2) {
        plVar17 = plVar23;
      }
      plVar16 = (longlong *)(lVar9 + 0x6b0);
      pcVar2 = *(code **)(*plVar16 + 0x10);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3337e;
      iVar11 = (*pcVar2)(plVar16,local_1178);
      if (iVar11 == 1) {
LAB_1e5dce33435:
        *(longlong **)(lVar9 + 0x498) = plVar16;
      }
      else {
        if (iVar11 == 2) {
          plVar17 = plVar16;
        }
        plVar16 = (longlong *)(lVar9 + 0x578);
        pcVar2 = *(code **)(*plVar16 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce333a2;
        iVar11 = (*pcVar2)(plVar16,local_1178);
        if (iVar11 == 1) goto LAB_1e5dce33435;
        if (iVar11 == 2) {
          plVar17 = plVar16;
        }
        plVar16 = (longlong *)(lVar9 + 0x5d8);
        pcVar2 = *(code **)(*plVar16 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce333c6;
        iVar11 = (*pcVar2)(plVar16,local_1178);
        if (iVar11 == 1) goto LAB_1e5dce33435;
        if (iVar11 == 2) {
          plVar17 = plVar16;
        }
        plVar16 = (longlong *)(lVar9 + 0x6e0);
        pcVar2 = *(code **)(*plVar16 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce333e6;
        iVar11 = (*pcVar2)(plVar16,local_1178);
        if (iVar11 == 1) goto LAB_1e5dce33435;
        if (iVar11 == 2) {
          plVar17 = plVar16;
        }
        plVar16 = (longlong *)(lVar9 + 0x738);
        pcVar2 = *(code **)(*plVar16 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33406;
        iVar11 = (*pcVar2)(plVar16,local_1178);
        if (iVar11 == 1) goto LAB_1e5dce33435;
        if (iVar11 == 2) {
          plVar17 = plVar16;
        }
        plVar16 = (longlong *)(lVar9 + 0x610);
        pcVar2 = *(code **)(*plVar16 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33426;
        iVar11 = (*pcVar2)(plVar16,local_1178);
        if (iVar11 == 1) goto LAB_1e5dce33435;
        if (iVar11 == 2) {
          plVar17 = plVar16;
        }
      }
      if (plVar17 != (longlong *)0x0) {
        pcVar2 = *(code **)(*plVar17 + 0x28);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3344a;
        uVar12 = (*pcVar2)(plVar17);
        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4eb8) = uVar12;
      }
    }
    if ((*(longlong *)(lVar9 + 0x498) != 0) && (plVar17 != (longlong *)0x0)) {
      pcVar2 = *(code **)(*plVar17 + 0x20);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33478;
      (*pcVar2)(plVar17);
    }
  }
  if (*(longlong **)(lVar9 + 0x498) != (longlong *)0x0) {
    pcVar2 = *(code **)(**(longlong **)(lVar9 + 0x498) + 0x28);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3348a;
    uVar12 = (*pcVar2)();
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4eb8) = uVar12;
  }
  uVar30 = *(undefined8 *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce334aa;
  FUN_1e5dce3d0d0(lVar9 + 0x610,uVar30);
  if (local_1150 != 0) {
    if (*(int *)(local_1150 + 0x20) == 1) {
      if ((local_res8._0_1_ == '\0') && (*(longlong **)(lVar9 + 0x498) != (longlong *)0x0)) {
        pcVar2 = *(code **)(**(longlong **)(lVar9 + 0x498) + 0x50);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce335d2;
        lVar14 = (*pcVar2)();
        if (lVar14 != 0) {
          ((float *)((longlong)register0x00000020 + -0x11b8))[0] = 0.0;
          ((float *)((longlong)register0x00000020 + -0x11b8))[1] = 0.0;
          ((float *)((longlong)register0x00000020 + -0x11b0))[0] = 0.0;
          ((float *)((longlong)register0x00000020 + -0x11b0))[1] = 0.0;
          *(longlong *)((longlong)register0x00000020 + -0x11a8) = 0;
          if ((local_1150 == 0) || (*(int *)(local_1150 + 0x20) != 1)) {
            lVar21 = CONCAT44(fStack_11ac,fStack_11b0);
            lVar14 = CONCAT44(fStack_11b4,local_11b8);
          }
          else {
            *(undefined1 *)((longlong)register0x00000020 + -0x11e8) = 0;
            uVar30 = *(undefined8 *)(local_1150 + 8);
            *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3360e;
            FUN_1e5dce34ba0(uVar30,local_1150 + 0x70);
            lVar21 = CONCAT44(fStack_11ac,fStack_11b0);
            lVar14 = CONCAT44(fStack_11b4,local_11b8);
            plVar17 = plVar23;
            if (lVar21 - lVar14 >> 3 != 0) {
              do {
                uVar30 = *(undefined8 *)(lVar14 + (longlong)plVar17 * 8);
                *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33641;
                FUN_1e5dce30400(uVar30,&local_11b8);
                plVar17 = (longlong *)((longlong)plVar17 + 1);
                lVar21 = CONCAT44(fStack_11ac,fStack_11b0);
                lVar14 = CONCAT44(fStack_11b4,local_11b8);
              } while (plVar17 < (longlong *)(lVar21 - lVar14 >> 3));
            }
          }
          lVar19 = *(longlong *)(lVar9 + 0x278);
          for (lVar22 = *(longlong *)(lVar9 + 0x270); lVar22 != lVar19; lVar22 = lVar22 + 0x10) {
            *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33689;
            lVar14 = thunk_FUN_1e5dd09e960(lVar14,lVar21);
            lVar21 = CONCAT44(fStack_11ac,fStack_11b0);
            if (lVar14 != lVar21) goto joined_r0x01e5dce336ad;
            lVar14 = CONCAT44(fStack_11b4,local_11b8);
          }
          goto LAB_1e5dce33743;
        }
      }
    }
    else {
      for (puVar15 = *(undefined8 **)(lVar9 + 0x270);
          (puVar15 != *(undefined8 **)(lVar9 + 0x278) && (puVar15[1] != local_1150));
          puVar15 = puVar15 + 2) {
      }
      puVar18 = *(undefined8 **)(lVar9 + 0x278);
      puVar20 = puVar15 + 2;
      if ((puVar15 != puVar20) && (puVar24 = puVar20, puVar27 = puVar15, puVar20 != puVar18)) {
        do {
          puVar25 = puVar24 + -2;
          puVar26 = puVar18;
          if (puVar27 == puVar25) break;
          uVar30 = *puVar27;
          uVar4 = puVar27[1];
          uVar12 = *(undefined4 *)((longlong)puVar24 + -0xc);
          uVar13 = *(undefined4 *)(puVar24 + -1);
          uVar5 = *(undefined4 *)((longlong)puVar24 + -4);
          *(undefined4 *)puVar27 = *(undefined4 *)puVar25;
          *(undefined4 *)((longlong)puVar27 + 4) = uVar12;
          *(undefined4 *)(puVar27 + 1) = uVar13;
          *(undefined4 *)((longlong)puVar27 + 0xc) = uVar5;
          *puVar25 = uVar30;
          puVar24[-1] = uVar4;
          puVar27 = puVar27 + 2;
          puVar24 = puVar25;
        } while (puVar27 != puVar25);
        do {
          puVar24 = puVar26 + -2;
          if (puVar20 == puVar24) break;
          uVar30 = *puVar20;
          uVar4 = puVar20[1];
          uVar12 = *(undefined4 *)((longlong)puVar26 + -0xc);
          uVar13 = *(undefined4 *)(puVar26 + -1);
          uVar5 = *(undefined4 *)((longlong)puVar26 + -4);
          *(undefined4 *)puVar20 = *(undefined4 *)puVar24;
          *(undefined4 *)((longlong)puVar20 + 4) = uVar12;
          *(undefined4 *)(puVar20 + 1) = uVar13;
          *(undefined4 *)((longlong)puVar20 + 0xc) = uVar5;
          *puVar24 = uVar30;
          puVar26[-1] = uVar4;
          puVar20 = puVar20 + 2;
          puVar26 = puVar24;
        } while (puVar20 != puVar24);
        if (puVar15 != puVar18) {
          do {
            puVar20 = puVar18 + -2;
            if (puVar15 == puVar20) break;
            uVar30 = *puVar15;
            uVar4 = puVar15[1];
            uVar12 = *(undefined4 *)((longlong)puVar18 + -0xc);
            uVar13 = *(undefined4 *)(puVar18 + -1);
            uVar5 = *(undefined4 *)((longlong)puVar18 + -4);
            *(undefined4 *)puVar15 = *(undefined4 *)puVar20;
            *(undefined4 *)((longlong)puVar15 + 4) = uVar12;
            *(undefined4 *)(puVar15 + 1) = uVar13;
            *(undefined4 *)((longlong)puVar15 + 0xc) = uVar5;
            *puVar20 = uVar30;
            puVar18[-1] = uVar4;
            puVar15 = puVar15 + 2;
            puVar18 = puVar20;
          } while (puVar15 != puVar20);
        }
      }
    }
  }
  if ((*(byte *)(lVar9 + 0x82c) & 6) != 0) goto LAB_1e5dce3357b;
  goto LAB_1e5dce33825;
  while( true ) {
    uVar30 = CONCAT44(fStack_11b4,local_11b8);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce336ce;
    lVar14 = thunk_FUN_1e5dd09e960(uVar30);
    if (lVar14 == CONCAT44(fStack_11ac,fStack_11b0)) break;
joined_r0x01e5dce336ad:
    lVar19 = lVar19 + -0x10;
    if (lVar22 == lVar19) goto LAB_1e5dce3373e;
  }
  lVar14 = lVar19 - lVar22 >> 4;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce336f9;
  FUN_1e5dce40bd0(&local_10e8,lVar14);
  *(ulonglong *)((longlong)register0x00000020 + -0x11d8) = local_10e0;
  *(undefined8 *)((longlong)register0x00000020 + -0x11e0) = local_10e8;
  *(longlong *)((longlong)register0x00000020 + -0x11e8) = lVar14 + 1;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3372a;
  FUN_1e5dce41240(&local_11c8,lVar22);
  uVar30 = local_10e8;
  if (0x100 < local_10e0) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3373e;
    FUN_1e5dcd2e250(uVar30);
  }
LAB_1e5dce3373e:
  lVar14 = CONCAT44(fStack_11b4,local_11b8);
LAB_1e5dce33743:
  if (lVar14 != 0) {
    if ((0xfff < (local_11a8 - lVar14 & 0xfffffffffffffff8U)) &&
       (0x1f < (lVar14 - *(longlong *)(lVar14 + -8)) - 8U)) {
      *(undefined8 *)((longlong)register0x00000020 + -0x11e8) = 0;
                    /* WARNING: Subroutine does not return */
      *(undefined **)((longlong)register0x00000020 + -0x1210) = &UNK_1e5dce340db;
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,in_stack_ffffffffffffee18);
    }
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33782;
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dce3357b:
  lVar14 = *(longlong *)(lVar9 + 0x278);
  for (lVar21 = *(longlong *)(lVar9 + 0x270); lVar21 != lVar14; lVar21 = lVar21 + 0x10) {
    if ((*(longlong *)(lVar21 + 8) == 0) || (*(int *)(*(longlong *)(lVar21 + 8) + 0x20) != 1))
    goto joined_r0x01e5dce3378e;
  }
  goto LAB_1e5dce33809;
  while ((plVar17 = (longlong *)(lVar14 + -8), lVar14 = lVar19, *plVar17 == 0 ||
         (*(int *)(*plVar17 + 0x20) != 1))) {
joined_r0x01e5dce3378e:
    lVar19 = lVar14 + -0x10;
    if (lVar21 == lVar19) goto LAB_1e5dce33809;
  }
  lVar14 = lVar19 - lVar21 >> 4;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce337c0;
  FUN_1e5dce40bd0(&local_10e8,lVar14);
  *(ulonglong *)((longlong)register0x00000020 + -0x11d8) = local_10e0;
  *(undefined8 *)((longlong)register0x00000020 + -0x11e0) = local_10e8;
  *(longlong *)((longlong)register0x00000020 + -0x11e8) = lVar14 + 1;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce337f3;
  plVar17 = (longlong *)FUN_1e5dce414c0(&local_11c8,lVar21,lVar19,&LAB_1e5dce2f310);
  uVar30 = local_10e8;
  lVar21 = *plVar17;
  if (0x100 < local_10e0) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33809;
    FUN_1e5dcd2e250(uVar30);
  }
LAB_1e5dce33809:
  lVar14 = *(longlong *)(lVar9 + 0x270);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33825;
  FUN_1e5dce40980(lVar14,lVar21,lVar21 - lVar14 >> 4,lVar9);
LAB_1e5dce33825:
  lVar14 = *(longlong *)(lVar9 + 0x278);
  lVar21 = *(longlong *)(lVar9 + 0x270);
  lVar19 = lVar14 - lVar21 >> 4;
  if (lVar19 < 0x21) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3384e;
    uVar12 = FUN_1e5dce40ae0(lVar21,lVar14);
  }
  else {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3386a;
    FUN_1e5dce40bd0(&local_10e8,lVar19 - (lVar19 - (lVar14 - lVar21 >> 0x3f) >> 1));
    *(char *)((longlong)register0x00000020 + -0x11e0) = local_res8._0_1_;
    *(ulonglong *)((longlong)register0x00000020 + -0x11e8) = local_10e0;
    uVar30 = local_10e8;
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33891;
    uVar12 = FUN_1e5dce40c80(lVar21,lVar14,lVar19,uVar30);
    if (0x100 < local_10e0) {
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce338a5;
      uVar12 = FUN_1e5dcd2e250(local_10e8);
    }
  }
  plVar17 = plVar23;
  for (lVar14 = *(longlong *)(lVar9 + 0x270); lVar14 != *(longlong *)(lVar9 + 0x278);
      lVar14 = lVar14 + 0x10) {
    plVar16 = (longlong *)((longlong)plVar17 + 1);
    if (*(char *)(*(longlong *)(lVar14 + 8) + 0x10) == '\0') {
      plVar16 = plVar17;
    }
    plVar17 = plVar16;
  }
  lVar14 = *(longlong *)(lVar9 + 0x880);
  fVar33 = *(float *)(lVar14 + 0xac);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce338fc;
  FUN_1e5dce2f320(uVar12,lVar14 + 0xa8,(int)fVar33 + 4 + (int)plVar17 * 5);
  *(float *)((longlong)register0x00000020 + 8) = fVar33;
  *(longlong *)((longlong)register0x00000020 + -0x11c8) = lVar9;
  *(float **)((longlong)register0x00000020 + -0x11c0) = &local_res8;
  fVar31 = fStack_11c4;
  lVar14 = *(longlong *)(lVar9 + 0x270);
  while (((lVar14 != *(longlong *)(lVar9 + 0x278) && (*(longlong *)(lVar14 + 8) != 0)) &&
         (*(int *)(*(longlong *)(lVar14 + 8) + 0x20) == 1))) {
    lVar14 = lVar14 + 0x10;
  }
  lVar21 = *(longlong *)(lVar9 + 0x270);
  *(float *)((longlong)register0x00000020 + -0x11c8) = local_11c8;
  *(float *)((longlong)register0x00000020 + -0x11c4) = fVar31;
  *(float *)((longlong)register0x00000020 + -0x11c0) = fStack_11c0;
  *(float *)((longlong)register0x00000020 + -0x11bc) = fStack_11bc;
  for (; lVar21 != lVar14; lVar21 = lVar21 + 0x10) {
    uVar30 = *(undefined8 *)(lVar21 + 8);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3396e;
    FUN_1e5dce34170(&local_11c8,uVar30);
    fVar33 = local_res8;
  }
  do {
    uVar30 = *(undefined8 *)(lVar9 + 0x880);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33992;
    uVar30 = FUN_1e5dce2f480(uVar30,iVar28,fVar33);
    fVar33 = (float)((int)local_res8 + 1);
    *(float *)((longlong)register0x00000020 + 8) = fVar33;
    iVar28 = iVar28 + 1;
  } while (iVar28 != 10);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = uVar30;
  *(float *)((longlong)register0x00000020 + -0x11c0) = extraout_XMM0_Dc;
  *(float *)((longlong)register0x00000020 + -0x11bc) = extraout_XMM0_Dd;
  lVar21 = *(longlong *)(lVar9 + 0x278);
  if (lVar14 != lVar21) {
    do {
      uVar30 = *(undefined8 *)(lVar14 + 8);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce339ce;
      FUN_1e5dce34170(&local_11c8,uVar30);
      lVar14 = lVar14 + 0x10;
    } while (lVar14 != lVar21);
  }
  lVar14 = *(longlong *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce339f0;
  FUN_1e5dcdfc560(lVar14 + 0xa8,lVar14,2);
  fVar33 = *(float *)(lVar9 + 0x370);
  fVar31 = *(float *)(lVar9 + 0x368);
  fVar34 = *(float *)(lVar9 + 0x36c);
  fVar29 = fVar33 * fVar33;
  if (0.0 <= fVar29) {
    fVar32 = 1.0;
    if (fVar29 <= 1.0) {
      fVar32 = fVar29;
    }
  }
  else {
    fVar32 = 0.0;
  }
  fVar29 = *(float *)(lVar9 + 0x120);
  fVar35 = *(float *)(lVar9 + 0x124);
  fVar6 = *(float *)(lVar9 + 0x128);
  *(float *)((longlong)register0x00000020 + -0x11c8) = *(float *)(lVar9 + 0x11c);
  *(float *)((longlong)register0x00000020 + -0x11c4) = fVar29;
  *(float *)((longlong)register0x00000020 + -0x11c0) = fVar35;
  *(float *)((longlong)register0x00000020 + -0x11bc) = fVar32 * fVar6;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33a6d;
  uVar12 = FUN_1e5dcdc7170(&local_11c8);
  uVar30 = *(undefined8 *)(lVar9 + 0x378);
  fVar29 = (float)uVar30;
  fVar32 = *(float *)(lVar9 + 0x380) - *(float *)(lVar9 + 0x378);
  fVar35 = *(float *)(lVar9 + 900) - *(float *)(lVar9 + 0x37c);
  uVar4 = *(undefined8 *)(lVar9 + 0x114);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = *(undefined8 *)(lVar9 + 0x10c);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + 0x10) = uVar30;
  *(float *)((longlong)register0x00000020 + 8) = fVar29 + fVar32;
  *(float *)((longlong)register0x00000020 + 0xc) = fStackX_14 + fVar35;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33ae7;
  uVar13 = FUN_1e5dcdc7170(&local_11c8);
  *(undefined4 *)((longlong)register0x00000020 + -0x11e0) = 0;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0;
  uVar30 = *(undefined8 *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33b10;
  FUN_1e5dcdf9fb0(uVar30,&local_res10,&local_res8,uVar13);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33b23;
  fVar31 = (float)FUN_1e5dd167440((1.0 / fVar33) * fVar31,0x42000000);
  if (fVar31 < fVar32) {
    *(float *)((longlong)register0x00000020 + 0xc) = fStackX_14 + fVar35;
    *(float *)((longlong)register0x00000020 + 0x14) = fStackX_14 + 0.0;
    do {
      *(float *)((longlong)register0x00000020 + 8) = fVar31 + fVar29;
      *(float *)((longlong)register0x00000020 + 0x10) = fVar31 + fVar29;
      *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0x3f800000;
      uVar30 = *(undefined8 *)(lVar9 + 0x880);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33b8c;
      FUN_1e5dcdf9d50(uVar30,&local_res10,&local_res8,uVar12);
      fVar31 = fVar31 + 32.0;
    } while (fVar31 < fVar32);
  }
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33ba2;
  fVar33 = (float)FUN_1e5dd167440((1.0 / fVar33) * fVar34,0x42000000);
  if (fVar33 < fVar35) {
    *(float *)((longlong)register0x00000020 + 8) = fVar32 + fVar29;
    *(float *)((longlong)register0x00000020 + 0x10) = fVar29 + 0.0;
    do {
      *(float *)((longlong)register0x00000020 + 0xc) = fVar33 + fStackX_14;
      *(float *)((longlong)register0x00000020 + 0x14) = fVar33 + fStackX_14;
      *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0x3f800000;
      uVar30 = *(undefined8 *)(lVar9 + 0x880);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c0c;
      FUN_1e5dcdf9d50(uVar30,&local_res10,&local_res8,uVar12);
      fVar33 = fVar33 + 32.0;
    } while (fVar33 < fVar35);
  }
  *(longlong *)((longlong)register0x00000020 + 8) = lVar9;
  lVar14 = *(longlong *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c33;
  uVar12 = FUN_1e5dcdfc560(lVar14 + 0xa8,lVar14,0);
  lVar14 = *(longlong *)(lVar9 + 0x880);
  iVar28 = *(int *)(lVar14 + 0xac);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c4e;
  FUN_1e5dce2f320(uVar12,lVar14 + 0xa8,iVar28 + 3);
  uVar30 = *(undefined8 *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c62;
  FUN_1e5dce2f480(uVar30,3,iVar28);
  uVar30 = *(undefined8 *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c77;
  FUN_1e5dce2f480(uVar30,4,iVar28 + 1);
  uVar30 = *(undefined8 *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c8c;
  FUN_1e5dce2f480(uVar30,1,iVar28 + 2);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c9b;
  FUN_1e5dce34560(&local_res8,iVar28);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cab;
  FUN_1e5dce34560(&local_res8,iVar28 + 1);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cbb;
  FUN_1e5dce34560(&local_res8,iVar28 + 2);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cce;
  FUN_1e5dcc36590(lVar9 + 0x310,lVar9 + 0x2f8);
  plVar17 = *(longlong **)(lVar9 + 0x318);
  for (plVar16 = *(longlong **)(lVar9 + 0x310); plVar16 != plVar17; plVar16 = plVar16 + 1) {
    plVar3 = (longlong *)*plVar16;
    uVar30 = *(undefined8 *)(lVar9 + 0x300);
    uVar4 = *(undefined8 *)(lVar9 + 0x2f8);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cfa;
    lVar14 = thunk_FUN_1e5dd09e960(uVar4,uVar30,plVar3);
    if ((lVar14 != *(longlong *)(lVar9 + 0x300)) && ((int)plVar3[2] == 0)) {
      fVar33 = 0.0;
      if (0.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x18)) {
        fVar33 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
      }
      fVar33 = fVar33 + *(float *)((longlong)plVar3 + 0x14);
      *(float *)((longlong)plVar3 + 0x14) = fVar33;
      fVar31 = *(float *)(plVar3 + 3);
      if (fVar31 <= fVar33) {
        pcVar2 = *(code **)(*plVar3 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d3f;
        (*pcVar2)(plVar3);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d47;
        FUN_1e5dce39c40(plVar3);
      }
      else {
        pcVar2 = *(code **)(*plVar3 + 0x20);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d3a;
        (*pcVar2)(plVar3,fVar33 / fVar31);
      }
    }
  }
  lVar14 = *(longlong *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d63;
  FUN_1e5dcdfc1e0(lVar14 + 0xa8);
  if (*(char *)(lVar9 + 0x3d8) != '\0') {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d78;
    FUN_1e5dce27500(lVar9 + 0x328);
  }
  lVar14 = *(longlong *)(lVar9 + 0x880);
  uVar12 = *(undefined4 *)(lVar14 + 0xa8);
  *(undefined4 *)(lVar14 + 0xa8) = *(undefined4 *)(lVar9 + 0x890);
  *(undefined4 *)(lVar9 + 0x890) = uVar12;
  uVar12 = *(undefined4 *)(lVar14 + 0xac);
  *(undefined4 *)(lVar14 + 0xac) = *(undefined4 *)(lVar9 + 0x894);
  *(undefined4 *)(lVar9 + 0x894) = uVar12;
  uVar12 = *(undefined4 *)(lVar9 + 0x898);
  *(undefined4 *)(lVar9 + 0x898) = *(undefined4 *)(lVar14 + 0xb0);
  *(undefined4 *)(lVar14 + 0xb0) = uVar12;
  uVar12 = *(undefined4 *)(lVar9 + 0x89c);
  *(undefined4 *)(lVar9 + 0x89c) = *(undefined4 *)(lVar14 + 0xb4);
  *(undefined4 *)(lVar14 + 0xb4) = uVar12;
  uVar30 = *(undefined8 *)(lVar9 + 0x8a0);
  *(undefined8 *)(lVar9 + 0x8a0) = *(undefined8 *)(lVar14 + 0xb8);
  *(undefined8 *)(lVar14 + 0xb8) = uVar30;
  uVar4 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  uVar7 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
  uVar30 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a7c);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) =
       *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a74);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar30;
  *(float *)((longlong)register0x00000020 + 8) = *(float *)(lVar9 + 0x344) - 1.0;
  *(float *)((longlong)register0x00000020 + 0xc) = *(float *)(lVar9 + 0x348) - 1.0;
  *(float *)((longlong)register0x00000020 + 0x10) = *(float *)(lVar9 + 0x33c) + 1.0;
  *(float *)((longlong)register0x00000020 + 0x14) = *(float *)(lVar9 + 0x340) + 1.0;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33e6d;
  uVar12 = FUN_1e5dcdc7170(&local_11c8);
  *(undefined4 *)((longlong)register0x00000020 + -0x11d8) = 0x3f800000;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e0) = 0;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0;
  uVar30 = *(undefined8 *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33e9d;
  FUN_1e5dcdf9eb0(uVar30,&local_res10,&local_res8,uVar12);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar7;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33eac;
  uVar12 = FUN_1e5dcdc7170(&local_11c8);
  *(undefined4 *)((longlong)register0x00000020 + -0x11d8) = 0x3f800000;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e0) = 0;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0;
  uVar30 = *(undefined8 *)(lVar9 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33ed5;
  FUN_1e5dcdf9eb0(uVar30,(float *)(lVar9 + 0x33c),lVar9 + 0x344,uVar12);
  piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  if (((*(longlong *)(lVar9 + 0x498) == 0) && (*(char *)(lVar9 + 0x74) != '\0')) &&
     (*(longlong *)(lVar9 + 0x848) != *(longlong *)(lVar9 + 0x850))) {
    plVar17 = *(longlong **)(lVar9 + 0x2c0);
    for (plVar16 = *(longlong **)(lVar9 + 0x2b8); plVar16 != plVar17; plVar16 = plVar16 + 1) {
      *(undefined1 *)(*plVar16 + 0x11) = 0;
    }
    if (*(longlong *)(lVar9 + 0x2b8) != *(longlong *)(lVar9 + 0x2c0)) {
      *(longlong *)(lVar9 + 0x2c0) = *(longlong *)(lVar9 + 0x2b8);
    }
    puVar15 = *(undefined8 **)(lVar9 + 0x850);
    for (puVar20 = *(undefined8 **)(lVar9 + 0x848); puVar20 != puVar15; puVar20 = puVar20 + 2) {
      uVar30 = *puVar20;
      uVar4 = puVar20[1];
      *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = uVar30;
      *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar4;
      iVar28 = *(int *)(puVar20 + 1);
      if (iVar28 == 1) {
        plVar16 = *(longlong **)(lVar9 + 0x270);
        plVar17 = plVar23;
        if (plVar16 != *(longlong **)(lVar9 + 0x278)) {
          do {
            plVar17 = (longlong *)plVar16[1];
            if (*plVar16 == CONCAT44(fStack_11c4,local_11c8)) break;
            plVar16 = plVar16 + 2;
            plVar17 = plVar23;
          } while (plVar16 != *(longlong **)(lVar9 + 0x278));
        }
LAB_1e5dce33fe0:
        if (plVar17 != (longlong *)0x0) {
          *(longlong **)((longlong)register0x00000020 + 8) = plVar17;
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33fff;
          FUN_1e5dcc4d040(lVar9 + 0x2b8,&local_res8);
          *(undefined1 *)((longlong)plVar17 + 0x11) = 1;
        }
      }
      else {
        if (iVar28 == 2) {
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33fc9;
          plVar17 = (longlong *)FUN_1e5dce35590(lVar9,uVar30);
          goto LAB_1e5dce33fe0;
        }
        if (iVar28 == 3) {
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33fdd;
          plVar17 = (longlong *)FUN_1e5dce35520(lVar9,uVar30);
          goto LAB_1e5dce33fe0;
        }
      }
    }
  }
  _Buf2 = *(void **)(lVar9 + 0x2b8);
  _Buf1 = *(void **)(lVar9 + 0x2d0);
  _Size = *(longlong *)(lVar9 + 0x2d8) - (longlong)_Buf1;
  if (_Size == *(longlong *)(lVar9 + 0x2c0) - (longlong)_Buf2) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3403c;
    iVar28 = memcmp(_Buf1,_Buf2,_Size);
    if (iVar28 == 0) goto LAB_1e5dce3404e;
  }
  *(undefined1 *)(lVar9 + 0x828) = 1;
  *(uint *)(lVar9 + 0x82c) = *(uint *)(lVar9 + 0x82c) | 8;
LAB_1e5dce3404e:
  if ((*(char *)(lVar9 + 0x828) != '\0') && (*(longlong *)(lVar9 + 0x498) == 0)) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce34069;
    FUN_1e5dce35600(lVar9);
  }
  *(undefined8 *)(lVar9 + 0x880) = 0;
  *(undefined1 *)(lVar9 + 0x74) = 0;
  return;
}

