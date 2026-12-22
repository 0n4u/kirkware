/* Ghidra-generated pseudocode, NOT original source.
 * Program: bootstrap-b1-oracle.dll; original RVA: 0x232c60; VA: 1e5dce32c60
 * Variant: groups_off_stackvars; simplification style: decompile; original bytes and CFG unchanged.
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
  undefined8 uVar6;
  bool bVar7;
  longlong lVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 unaff_RBX;
  undefined8 unaff_RBP;
  undefined8 unaff_RSI;
  longlong lVar20;
  longlong lVar21;
  undefined8 unaff_RDI;
  longlong *plVar22;
  undefined8 *puVar23;
  undefined8 *puVar25;
  size_t _Size;
  undefined8 *puVar26;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  int iVar27;
  undefined8 unaff_R15;
  float fVar28;
  undefined8 uVar29;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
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
  float fVar34;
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
  undefined8 auStack_1210 [5];
  uintptr_t local_11e8;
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
  float local_1184 [3];
  undefined8 local_1178 [4];
  longlong local_1158;
  longlong local_1150 [2];
  longlong local_1140;
  longlong local_1138 [3];
  longlong local_1120;
  longlong local_1118 [3];
  longlong local_1100;
  undefined4 local_10f4;
  undefined4 local_10f0 [2];
  undefined8 local_10e8;
  ulonglong local_10e0 [513];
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
  undefined8 *puVar24;
  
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
  lVar8 = DAT_1e5dd76b7c0;
  if (*(longlong **)(DAT_1e5dd76b7c0 + 0x498) != (longlong *)0x0) {
    pcVar2 = *(code **)(**(longlong **)(DAT_1e5dd76b7c0 + 0x498) + 0x30);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32cfb;
    (*pcVar2)();
  }
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32d13;
  FUN_1e5dce35c80(lVar8,local_1178);
  if ((*(longlong *)((longlong)register0x00000020 + -0x1158) == 0) ||
     (*(longlong *)(lVar8 + 0x498) != 0)) {
    uVar29 = 0;
  }
  else {
    uVar29 = *(undefined8 *)(*(longlong *)((longlong)register0x00000020 + -0x1158) + 0x18);
  }
  *(undefined8 *)(lVar8 + 0x7e8) = uVar29;
  if ((*(longlong *)((longlong)register0x00000020 + -0x1138) == 0) ||
     (*(longlong *)(lVar8 + 0x498) != 0)) {
    uVar29 = 0;
  }
  else {
    uVar29 = *(undefined8 *)(*(longlong *)((longlong)register0x00000020 + -0x1138) + 0x18);
  }
  *(undefined8 *)(lVar8 + 0x7f0) = uVar29;
  if ((*(longlong *)((longlong)register0x00000020 + -0x1118) == 0) ||
     (*(longlong *)(lVar8 + 0x498) != 0)) {
    uVar29 = 0;
  }
  else {
    uVar29 = *(undefined8 *)(*(longlong *)((longlong)register0x00000020 + -0x1118) + 0x18);
  }
  *(undefined8 *)(lVar8 + 0x7f8) = uVar29;
  uVar29 = 0;
  if (*(longlong *)((longlong)register0x00000020 + -0x1140) != 0) {
    uVar29 = *(undefined8 *)(*(longlong *)((longlong)register0x00000020 + -0x1140) + 0x18);
  }
  *(undefined8 *)(lVar8 + 0x800) = uVar29;
  uVar29 = 0;
  if (*(longlong *)((longlong)register0x00000020 + -0x1120) != 0) {
    uVar29 = *(undefined8 *)(*(longlong *)((longlong)register0x00000020 + -0x1120) + 0x18);
  }
  *(undefined8 *)(lVar8 + 0x808) = uVar29;
  if (*(longlong *)((longlong)register0x00000020 + -0x1100) == 0) {
    uVar29 = 0;
  }
  else {
    uVar29 = *(undefined8 *)(*(longlong *)((longlong)register0x00000020 + -0x1100) + 0x18);
  }
  *(undefined8 *)(lVar8 + 0x810) = uVar29;
  *(undefined4 *)(lVar8 + 0x818) = *(undefined4 *)((longlong)register0x00000020 + -0x10f4);
  *(undefined4 *)(lVar8 + 0x81c) = *(undefined4 *)((longlong)register0x00000020 + -0x10f0);
  if (*(longlong **)(lVar8 + 0x498) == (longlong *)0x0) {
LAB_1e5dce32de7:
    bVar7 = false;
  }
  else {
    pcVar2 = *(code **)(**(longlong **)(lVar8 + 0x498) + 0x58);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32ddd;
    lVar13 = (*pcVar2)();
    if (lVar13 == 0) goto LAB_1e5dce32de7;
    bVar7 = true;
  }
  if (*(longlong **)(lVar8 + 0x498) == (longlong *)0x0) {
LAB_1e5dce32e08:
    *(undefined1 *)((longlong)register0x00000020 + 8) = 0;
  }
  else {
    pcVar2 = *(code **)(**(longlong **)(lVar8 + 0x498) + 0x50);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32dfc;
    lVar13 = (*pcVar2)();
    *(undefined1 *)((longlong)register0x00000020 + 8) = 1;
    if (lVar13 == 0) goto LAB_1e5dce32e08;
  }
  lVar13 = *(longlong *)(lVar8 + 0x278);
  for (lVar20 = *(longlong *)(lVar8 + 0x270); lVar20 != lVar13; lVar20 = lVar20 + 0x10) {
    plVar22 = *(longlong **)(lVar20 + 8);
    if ((char)plVar22[2] != '\0') {
      pcVar2 = *(code **)(*plVar22 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32e3a;
      (*pcVar2)(plVar22,&local_11a0);
      lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if ((((*(float *)((longlong)register0x00000020 + -0x119c) <= *(float *)(lVar18 + 0x244) &&
             *(float *)(lVar18 + 0x244) != *(float *)((longlong)register0x00000020 + -0x119c)) &&
           (*(float *)(lVar18 + 0x23c) <= *(float *)((longlong)register0x00000020 + -0x1194) &&
            *(float *)((longlong)register0x00000020 + -0x1194) != *(float *)(lVar18 + 0x23c))) &&
          (*(float *)((longlong)register0x00000020 + -0x11a0) <= *(float *)(lVar18 + 0x240) &&
           *(float *)(lVar18 + 0x240) != *(float *)((longlong)register0x00000020 + -0x11a0))) &&
         (*(float *)(lVar18 + 0x238) <= *(float *)((longlong)register0x00000020 + -0x1198) &&
          *(float *)((longlong)register0x00000020 + -0x1198) != *(float *)(lVar18 + 0x238))) {
        uVar29 = *(undefined8 *)(lVar8 + 0x880);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32e96;
        FUN_1e5dce30140(plVar22,uVar29);
      }
    }
  }
  lVar13 = *(longlong *)(lVar8 + 0x2a8);
  for (lVar20 = *(longlong *)(lVar8 + 0x2a0); lVar20 != lVar13; lVar20 = lVar20 + 0x10) {
    plVar22 = *(longlong **)(lVar20 + 8);
    if ((char)plVar22[2] != '\0') {
      pcVar2 = *(code **)(*plVar22 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32edc;
      (*pcVar2)(plVar22,&local_1190);
      lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if (((*(float *)((longlong)register0x00000020 + -0x118c) <= *(float *)(lVar18 + 0x244) &&
            *(float *)(lVar18 + 0x244) != *(float *)((longlong)register0x00000020 + -0x118c)) &&
          (*(float *)(lVar18 + 0x23c) <= *(float *)((longlong)register0x00000020 + -0x1184) &&
           *(float *)((longlong)register0x00000020 + -0x1184) != *(float *)(lVar18 + 0x23c))) &&
         ((*(float *)((longlong)register0x00000020 + -0x1190) <= *(float *)(lVar18 + 0x240) &&
           *(float *)(lVar18 + 0x240) != *(float *)((longlong)register0x00000020 + -0x1190) &&
          (*(float *)(lVar18 + 0x238) <= *(float *)((longlong)register0x00000020 + -0x1188) &&
           *(float *)((longlong)register0x00000020 + -0x1188) != *(float *)(lVar18 + 0x238))))) {
        lVar18 = *(longlong *)(lVar8 + 0x880);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32f40;
        FUN_1e5dcdfc560(lVar18 + 0xa8,lVar18,7);
        lVar21 = plVar22[6];
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32f53;
        FUN_1e5dce30a20(plVar22,lVar18,(int)lVar21,0);
      }
    }
  }
  puVar14 = (undefined8 *)(lVar8 + 0x2b8);
  if (*(longlong **)(lVar8 + 0x498) != (longlong *)0x0) {
    pcVar2 = *(code **)(**(longlong **)(lVar8 + 0x498) + 0x58);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32f79;
    lVar13 = (*pcVar2)();
    if (lVar13 != 0) {
      puVar14 = (undefined8 *)(lVar13 + 0x28);
    }
  }
  plVar22 = (longlong *)puVar14[1];
  for (plVar16 = (longlong *)*puVar14; plVar16 != plVar22; plVar16 = plVar16 + 1) {
    plVar15 = (longlong *)*plVar16;
    if ((char)plVar15[2] != '\0') {
      pcVar2 = *(code **)(*plVar15 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce32fa9;
      (*pcVar2)(plVar15,&local_11b8);
      lVar13 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if (((*(float *)((longlong)register0x00000020 + -0x11b4) <= *(float *)(lVar13 + 0x244) &&
            *(float *)(lVar13 + 0x244) != *(float *)((longlong)register0x00000020 + -0x11b4)) &&
          (*(float *)(lVar13 + 0x23c) <= *(float *)((longlong)register0x00000020 + -0x11ac) &&
           *(float *)((longlong)register0x00000020 + -0x11ac) != *(float *)(lVar13 + 0x23c))) &&
         ((*(float *)((longlong)register0x00000020 + -0x11b8) <= *(float *)(lVar13 + 0x240) &&
           *(float *)(lVar13 + 0x240) != *(float *)((longlong)register0x00000020 + -0x11b8) &&
          (*(float *)(lVar13 + 0x238) <= *(float *)((longlong)register0x00000020 + -0x11b0) &&
           *(float *)((longlong)register0x00000020 + -0x11b0) != *(float *)(lVar13 + 0x238))))) {
        uVar29 = *(undefined8 *)(lVar8 + 0x880);
        pcVar2 = *(code **)(*plVar15 + 0x18);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33009;
        (*pcVar2)(plVar15,uVar29);
      }
    }
  }
  lVar13 = *(longlong *)(lVar8 + 0x2a8);
  iVar27 = 6;
  for (lVar20 = *(longlong *)(lVar8 + 0x2a0); lVar20 != lVar13; lVar20 = lVar20 + 0x10) {
    plVar22 = *(longlong **)(lVar20 + 8);
    if ((char)plVar22[2] != '\0') {
      pcVar2 = *(code **)(*plVar22 + 0x60);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33059;
      (*pcVar2)(plVar22,&local_11c8);
      lVar18 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if ((((*(float *)((longlong)register0x00000020 + -0x11c4) <= *(float *)(lVar18 + 0x244) &&
             *(float *)(lVar18 + 0x244) != *(float *)((longlong)register0x00000020 + -0x11c4)) &&
           (*(float *)(lVar18 + 0x23c) <= *(float *)((longlong)register0x00000020 + -0x11bc) &&
            *(float *)((longlong)register0x00000020 + -0x11bc) != *(float *)(lVar18 + 0x23c))) &&
          (*(float *)((longlong)register0x00000020 + -0x11c8) <= *(float *)(lVar18 + 0x240) &&
           *(float *)(lVar18 + 0x240) != *(float *)((longlong)register0x00000020 + -0x11c8))) &&
         (*(float *)(lVar18 + 0x238) <= *(float *)((longlong)register0x00000020 + -0x11c0) &&
          *(float *)((longlong)register0x00000020 + -0x11c0) != *(float *)(lVar18 + 0x238))) {
        lVar18 = *(longlong *)(lVar20 + 8);
        lVar21 = *(longlong *)(*(longlong *)(lVar18 + 0x20) + 0x28);
        if (((*(char *)(lVar21 + 0x80) != '\0') && (*(char *)(lVar21 + 0x11) != '\0')) ||
           ((lVar21 = *(longlong *)(*(longlong *)(lVar18 + 0x28) + 0x28),
            *(char *)(lVar21 + 0x80) != '\0' && (*(char *)(lVar21 + 0x11) != '\0')))) {
          lVar21 = *(longlong *)(lVar8 + 0x880);
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce330f2;
          FUN_1e5dcdfc560(lVar21 + 0xa8,lVar21,6);
          uVar11 = *(undefined4 *)(lVar18 + 0x34);
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33104;
          FUN_1e5dce30a20(lVar18,lVar21,uVar11,0x40600000);
        }
      }
    }
  }
  if (!bVar7) {
    plVar22 = *(longlong **)((longlong)register0x00000020 + -0x1178);
    if (*(longlong **)(lVar8 + 0x498) != (longlong *)0x0) {
      pcVar2 = *(code **)(**(longlong **)(lVar8 + 0x498) + 0x50);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3312c;
      lVar13 = (*pcVar2)();
      if (lVar13 != 0) {
        plVar22 = *(longlong **)(lVar13 + 0x18);
      }
    }
    if (*(longlong **)(lVar8 + 0x498) != (longlong *)0x0) {
      pcVar2 = *(code **)(**(longlong **)(lVar8 + 0x498) + 0x48);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33147;
      lVar13 = (*pcVar2)();
      if (lVar13 != 0) {
        plVar22 = *(longlong **)(lVar13 + 0x18);
      }
    }
    if ((plVar22 != (longlong *)0x0) && (*(char *)((longlong)plVar22 + 0x11) == '\0')) {
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33163;
      cVar9 = FUN_1e5dce2eb40(plVar22);
      if (cVar9 != '\0') {
        uVar29 = *(undefined8 *)(lVar8 + 0x880);
        pcVar2 = *(code **)(*plVar22 + 0x18);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3317d;
        (*pcVar2)(plVar22,uVar29);
      }
    }
  }
  puVar14 = *(undefined8 **)(lVar8 + 0x798);
  for (puVar19 = *(undefined8 **)(lVar8 + 0x790); puVar19 != puVar14; puVar19 = puVar19 + 1) {
    plVar22 = (longlong *)*puVar19;
    uVar29 = *(undefined8 *)(lVar8 + 0x880);
    pcVar2 = *(code **)(*plVar22 + 8);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce331a0;
    (*pcVar2)(plVar22,uVar29);
  }
  plVar22 = *(longlong **)(lVar8 + 0x498);
  if (plVar22 != (longlong *)0x0) {
    pcVar2 = *(code **)(*plVar22 + 0x18);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce331bf;
    cVar9 = (*pcVar2)(plVar22,local_1178);
    if (cVar9 == '\0') {
      *(undefined8 *)(lVar8 + 0x498) = 0;
    }
  }
  plVar22 = (longlong *)0x0;
  lVar13 = lVar8 + 0x4a0;
  if (*(char *)(lVar8 + 0x4b0) == '\0') {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33332;
    FUN_1e5dce3a570(lVar13,local_1178);
  }
  else {
    lVar20 = *(longlong *)(lVar8 + 0x4a8);
    lVar18 = (longlong)*(int *)(lVar20 + 0x5c);
    if ((*(char *)(lVar18 + 0xe50 + DAT_1e5dd3ea8c8) == '\0') ||
       (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0 + lVar18 * 4) < 0.0)) {
      if ((*(float *)(lVar8 + 0x4c8) != *(float *)(lVar8 + 0x4d0)) ||
         (*(float *)(lVar8 + 0x4cc) != *(float *)(lVar8 + 0x4d4))) {
        *(undefined1 *)(lVar20 + 0x828) = 1;
        *(uint *)(lVar20 + 0x82c) = *(uint *)(lVar20 + 0x82c) | 1;
      }
      *(undefined1 *)(lVar8 + 0x4b0) = 0;
    }
    else {
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33235;
      puVar14 = (undefined8 *)FUN_1e5dcdd4760(&local_res10,lVar18,0xbf800000);
      uVar29 = *puVar14;
      fVar32 = *(float *)(lVar13 + 0x14);
      *(undefined8 *)(lVar13 + 0x38) = uVar29;
      fVar30 = *(float *)(lVar13 + 0x30) - fVar32 * (float)uVar29;
      fVar33 = *(float *)(lVar13 + 0x34) - fVar32 * *(float *)(lVar13 + 0x3c);
      *(float *)(lVar13 + 0x28) = fVar30;
      *(float *)(lVar13 + 0x2c) = fVar33;
      fVar33 = -fVar33;
      fVar30 = -fVar30;
      if (fVar32 == 0.0) {
        fVar32 = 0.0;
      }
      else {
        fVar32 = 1.0 / fVar32;
      }
      fVar31 = -fVar30 * fVar32;
      fVar28 = -fVar33 * fVar32;
      fVar30 = (*(float *)(*(longlong *)(lVar13 + 0x40) + 0xc) - fVar30) * fVar32;
      fVar32 = (*(float *)(*(longlong *)(lVar13 + 0x40) + 0x10) - fVar33) * fVar32;
      *(float *)((longlong)register0x00000020 + -0x11c8) = fVar31;
      *(float *)((longlong)register0x00000020 + -0x11c4) = fVar28;
      *(float *)((longlong)register0x00000020 + -0x11c0) = fVar30;
      *(float *)((longlong)register0x00000020 + -0x11bc) = fVar32;
      *(float *)(lVar13 + 0x18) = fVar31;
      *(float *)(lVar13 + 0x1c) = fVar28;
      *(float *)(lVar13 + 0x20) = fVar30;
      *(float *)(lVar13 + 0x24) = fVar32;
    }
  }
  if (*(longlong *)(lVar8 + 0x498) == 0) {
    plVar16 = (longlong *)(lVar8 + 0x688);
    pcVar2 = *(code **)(*plVar16 + 0x10);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33357;
    iVar10 = (*pcVar2)(plVar16,local_1178);
    if (iVar10 == 1) {
      *(longlong **)(lVar8 + 0x498) = plVar16;
      plVar16 = plVar22;
    }
    else {
      if (iVar10 != 2) {
        plVar16 = plVar22;
      }
      plVar15 = (longlong *)(lVar8 + 0x6b0);
      pcVar2 = *(code **)(*plVar15 + 0x10);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3337e;
      iVar10 = (*pcVar2)(plVar15,local_1178);
      if (iVar10 == 1) {
LAB_1e5dce33435:
        *(longlong **)(lVar8 + 0x498) = plVar15;
      }
      else {
        if (iVar10 == 2) {
          plVar16 = plVar15;
        }
        plVar15 = (longlong *)(lVar8 + 0x578);
        pcVar2 = *(code **)(*plVar15 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce333a2;
        iVar10 = (*pcVar2)(plVar15,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar15;
        }
        plVar15 = (longlong *)(lVar8 + 0x5d8);
        pcVar2 = *(code **)(*plVar15 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce333c6;
        iVar10 = (*pcVar2)(plVar15,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar15;
        }
        plVar15 = (longlong *)(lVar8 + 0x6e0);
        pcVar2 = *(code **)(*plVar15 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce333e6;
        iVar10 = (*pcVar2)(plVar15,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar15;
        }
        plVar15 = (longlong *)(lVar8 + 0x738);
        pcVar2 = *(code **)(*plVar15 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33406;
        iVar10 = (*pcVar2)(plVar15,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar15;
        }
        plVar15 = (longlong *)(lVar8 + 0x610);
        pcVar2 = *(code **)(*plVar15 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33426;
        iVar10 = (*pcVar2)(plVar15,local_1178);
        if (iVar10 == 1) goto LAB_1e5dce33435;
        if (iVar10 == 2) {
          plVar16 = plVar15;
        }
      }
      if (plVar16 != (longlong *)0x0) {
        pcVar2 = *(code **)(*plVar16 + 0x28);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3344a;
        uVar11 = (*pcVar2)(plVar16);
        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4eb8) = uVar11;
      }
    }
    if ((*(longlong *)(lVar8 + 0x498) != 0) && (plVar16 != (longlong *)0x0)) {
      pcVar2 = *(code **)(*plVar16 + 0x20);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33478;
      (*pcVar2)(plVar16);
    }
  }
  if (*(longlong **)(lVar8 + 0x498) != (longlong *)0x0) {
    pcVar2 = *(code **)(**(longlong **)(lVar8 + 0x498) + 0x28);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3348a;
    uVar11 = (*pcVar2)();
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x4eb8) = uVar11;
  }
  uVar29 = *(undefined8 *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce334aa;
  FUN_1e5dce3d0d0(lVar8 + 0x610,uVar29);
  lVar13 = *(longlong *)((longlong)register0x00000020 + -0x1150);
  if (lVar13 != 0) {
    if (*(int *)(lVar13 + 0x20) == 1) {
      if ((*(char *)((longlong)register0x00000020 + 8) == '\0') &&
         (*(longlong **)(lVar8 + 0x498) != (longlong *)0x0)) {
        pcVar2 = *(code **)(**(longlong **)(lVar8 + 0x498) + 0x50);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce335d2;
        lVar13 = (*pcVar2)();
        if (lVar13 != 0) {
          ((float *)((longlong)register0x00000020 + -0x11b8))[0] = 0.0;
          ((float *)((longlong)register0x00000020 + -0x11b8))[1] = 0.0;
          ((float *)((longlong)register0x00000020 + -0x11b0))[0] = 0.0;
          ((float *)((longlong)register0x00000020 + -0x11b0))[1] = 0.0;
          *(longlong *)((longlong)register0x00000020 + -0x11a8) = 0;
          lVar13 = *(longlong *)((longlong)register0x00000020 + -0x1150);
          if ((lVar13 == 0) || (*(int *)(lVar13 + 0x20) != 1)) {
            lVar13 = *(longlong *)((longlong)register0x00000020 + -0x11b0);
            lVar20 = *(longlong *)((longlong)register0x00000020 + -0x11b8);
          }
          else {
            *(undefined1 *)((longlong)register0x00000020 + -0x11e8) = 0;
            uVar29 = *(undefined8 *)(lVar13 + 8);
            *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3360e;
            FUN_1e5dce34ba0(uVar29,lVar13 + 0x70);
            lVar13 = *(longlong *)((longlong)register0x00000020 + -0x11b0);
            lVar20 = *(longlong *)((longlong)register0x00000020 + -0x11b8);
            plVar16 = plVar22;
            if (lVar13 - lVar20 >> 3 != 0) {
              do {
                uVar29 = *(undefined8 *)(lVar20 + (longlong)plVar16 * 8);
                *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33641;
                FUN_1e5dce30400(uVar29,&local_11b8);
                plVar16 = (longlong *)((longlong)plVar16 + 1);
                lVar13 = *(longlong *)((longlong)register0x00000020 + -0x11b0);
                lVar20 = *(longlong *)((longlong)register0x00000020 + -0x11b8);
              } while (plVar16 < (longlong *)(lVar13 - lVar20 >> 3));
            }
          }
          lVar18 = *(longlong *)(lVar8 + 0x278);
          for (lVar21 = *(longlong *)(lVar8 + 0x270); lVar21 != lVar18; lVar21 = lVar21 + 0x10) {
            *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33689;
            lVar20 = thunk_FUN_1e5dd09e960(lVar20,lVar13);
            lVar13 = *(longlong *)((longlong)register0x00000020 + -0x11b0);
            if (lVar20 != lVar13) goto joined_r0x01e5dce336ad;
            lVar20 = *(longlong *)((longlong)register0x00000020 + -0x11b8);
          }
          goto LAB_1e5dce33743;
        }
      }
    }
    else {
      for (puVar14 = *(undefined8 **)(lVar8 + 0x270);
          (puVar14 != *(undefined8 **)(lVar8 + 0x278) && (puVar14[1] != lVar13));
          puVar14 = puVar14 + 2) {
      }
      puVar17 = *(undefined8 **)(lVar8 + 0x278);
      puVar19 = puVar14 + 2;
      if ((puVar14 != puVar19) && (puVar23 = puVar19, puVar26 = puVar14, puVar19 != puVar17)) {
        do {
          puVar24 = puVar23 + -2;
          puVar25 = puVar17;
          if (puVar26 == puVar24) break;
          uVar29 = *puVar26;
          uVar4 = puVar26[1];
          uVar11 = *(undefined4 *)((longlong)puVar23 + -0xc);
          uVar12 = *(undefined4 *)(puVar23 + -1);
          uVar5 = *(undefined4 *)((longlong)puVar23 + -4);
          *(undefined4 *)puVar26 = *(undefined4 *)puVar24;
          *(undefined4 *)((longlong)puVar26 + 4) = uVar11;
          *(undefined4 *)(puVar26 + 1) = uVar12;
          *(undefined4 *)((longlong)puVar26 + 0xc) = uVar5;
          *puVar24 = uVar29;
          puVar23[-1] = uVar4;
          puVar26 = puVar26 + 2;
          puVar23 = puVar24;
        } while (puVar26 != puVar24);
        do {
          puVar23 = puVar25 + -2;
          if (puVar19 == puVar23) break;
          uVar29 = *puVar19;
          uVar4 = puVar19[1];
          uVar11 = *(undefined4 *)((longlong)puVar25 + -0xc);
          uVar12 = *(undefined4 *)(puVar25 + -1);
          uVar5 = *(undefined4 *)((longlong)puVar25 + -4);
          *(undefined4 *)puVar19 = *(undefined4 *)puVar23;
          *(undefined4 *)((longlong)puVar19 + 4) = uVar11;
          *(undefined4 *)(puVar19 + 1) = uVar12;
          *(undefined4 *)((longlong)puVar19 + 0xc) = uVar5;
          *puVar23 = uVar29;
          puVar25[-1] = uVar4;
          puVar19 = puVar19 + 2;
          puVar25 = puVar23;
        } while (puVar19 != puVar23);
        if (puVar14 != puVar17) {
          do {
            puVar19 = puVar17 + -2;
            if (puVar14 == puVar19) break;
            uVar29 = *puVar14;
            uVar4 = puVar14[1];
            uVar11 = *(undefined4 *)((longlong)puVar17 + -0xc);
            uVar12 = *(undefined4 *)(puVar17 + -1);
            uVar5 = *(undefined4 *)((longlong)puVar17 + -4);
            *(undefined4 *)puVar14 = *(undefined4 *)puVar19;
            *(undefined4 *)((longlong)puVar14 + 4) = uVar11;
            *(undefined4 *)(puVar14 + 1) = uVar12;
            *(undefined4 *)((longlong)puVar14 + 0xc) = uVar5;
            *puVar19 = uVar29;
            puVar17[-1] = uVar4;
            puVar14 = puVar14 + 2;
            puVar17 = puVar19;
          } while (puVar14 != puVar19);
        }
      }
    }
  }
  if ((*(byte *)(lVar8 + 0x82c) & 6) != 0) goto LAB_1e5dce3357b;
  goto LAB_1e5dce33825;
  while( true ) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce336ce;
    lVar13 = thunk_FUN_1e5dd09e960(*(undefined8 *)((longlong)register0x00000020 + -0x11b8));
    if (lVar13 == *(longlong *)((longlong)register0x00000020 + -0x11b0)) break;
joined_r0x01e5dce336ad:
    lVar18 = lVar18 + -0x10;
    if (lVar21 == lVar18) goto LAB_1e5dce3373e;
  }
  lVar13 = lVar18 - lVar21 >> 4;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce336f9;
  FUN_1e5dce40bd0(&local_10e8,lVar13);
  *(ulonglong *)((longlong)register0x00000020 + -0x11d8) =
       *(ulonglong *)((longlong)register0x00000020 + -0x10e0);
  *(undefined8 *)((longlong)register0x00000020 + -0x11e0) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10e8);
  *(uintptr_t *)((longlong)register0x00000020 + -0x11e8) = lVar13 + 1;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3372a;
  FUN_1e5dce41240(&local_11c8,lVar21);
  if (0x100 < *(ulonglong *)((longlong)register0x00000020 + -0x10e0)) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3373e;
    FUN_1e5dcd2e250(*(undefined8 *)((longlong)register0x00000020 + -0x10e8));
  }
LAB_1e5dce3373e:
  lVar20 = *(longlong *)((longlong)register0x00000020 + -0x11b8);
LAB_1e5dce33743:
  if (lVar20 != 0) {
    if ((0xfff < (*(longlong *)((longlong)register0x00000020 + -0x11a8) - lVar20 &
                 0xfffffffffffffff8U)) && (0x1f < (lVar20 - *(longlong *)(lVar20 + -8)) - 8U)) {
      *(uintptr_t *)((longlong)register0x00000020 + -0x11e8) = 0;
                    /* WARNING: Subroutine does not return */
      *(undefined **)((longlong)register0x00000020 + -0x1210) = &UNK_1e5dce340db;
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,
                     *(uintptr_t *)((longlong)register0x00000020 + -0x11e8));
    }
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33782;
    thunk_FUN_1e5dcd2e250();
  }
LAB_1e5dce3357b:
  lVar13 = *(longlong *)(lVar8 + 0x278);
  for (lVar20 = *(longlong *)(lVar8 + 0x270); lVar20 != lVar13; lVar20 = lVar20 + 0x10) {
    if ((*(longlong *)(lVar20 + 8) == 0) || (*(int *)(*(longlong *)(lVar20 + 8) + 0x20) != 1))
    goto joined_r0x01e5dce3378e;
  }
  goto LAB_1e5dce33809;
  while ((plVar16 = (longlong *)(lVar13 + -8), lVar13 = lVar18, *plVar16 == 0 ||
         (*(int *)(*plVar16 + 0x20) != 1))) {
joined_r0x01e5dce3378e:
    lVar18 = lVar13 + -0x10;
    if (lVar20 == lVar18) goto LAB_1e5dce33809;
  }
  lVar13 = lVar18 - lVar20 >> 4;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce337c0;
  FUN_1e5dce40bd0(&local_10e8,lVar13);
  *(ulonglong *)((longlong)register0x00000020 + -0x11d8) =
       *(ulonglong *)((longlong)register0x00000020 + -0x10e0);
  *(undefined8 *)((longlong)register0x00000020 + -0x11e0) =
       *(undefined8 *)((longlong)register0x00000020 + -0x10e8);
  *(uintptr_t *)((longlong)register0x00000020 + -0x11e8) = lVar13 + 1;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce337f3;
  plVar16 = (longlong *)FUN_1e5dce414c0(&local_11c8,lVar20,lVar18,&LAB_1e5dce2f310);
  lVar20 = *plVar16;
  if (0x100 < *(ulonglong *)((longlong)register0x00000020 + -0x10e0)) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33809;
    FUN_1e5dcd2e250(*(undefined8 *)((longlong)register0x00000020 + -0x10e8));
  }
LAB_1e5dce33809:
  lVar13 = *(longlong *)(lVar8 + 0x270);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33825;
  FUN_1e5dce40980(lVar13,lVar20,lVar20 - lVar13 >> 4,lVar8);
LAB_1e5dce33825:
  lVar13 = *(longlong *)(lVar8 + 0x278);
  lVar20 = *(longlong *)(lVar8 + 0x270);
  lVar18 = lVar13 - lVar20 >> 4;
  if (lVar18 < 0x21) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3384e;
    uVar11 = FUN_1e5dce40ae0(lVar20,lVar13);
  }
  else {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3386a;
    FUN_1e5dce40bd0(&local_10e8,lVar18 - (lVar18 - (lVar13 - lVar20 >> 0x3f) >> 1));
    *(undefined1 *)((longlong)register0x00000020 + -0x11e0) =
         *(undefined1 *)((longlong)register0x00000020 + 8);
    *(ulonglong *)((longlong)register0x00000020 + -0x11e8) =
         *(ulonglong *)((longlong)register0x00000020 + -0x10e0);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33891;
    uVar11 = FUN_1e5dce40c80(lVar20,lVar13,lVar18,
                             *(undefined8 *)((longlong)register0x00000020 + -0x10e8));
    if (0x100 < *(ulonglong *)((longlong)register0x00000020 + -0x10e0)) {
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce338a5;
      uVar11 = FUN_1e5dcd2e250(*(undefined8 *)((longlong)register0x00000020 + -0x10e8));
    }
  }
  plVar16 = plVar22;
  for (lVar13 = *(longlong *)(lVar8 + 0x270); lVar13 != *(longlong *)(lVar8 + 0x278);
      lVar13 = lVar13 + 0x10) {
    plVar15 = (longlong *)((longlong)plVar16 + 1);
    if (*(char *)(*(longlong *)(lVar13 + 8) + 0x10) == '\0') {
      plVar15 = plVar16;
    }
    plVar16 = plVar15;
  }
  lVar13 = *(longlong *)(lVar8 + 0x880);
  fVar32 = *(float *)(lVar13 + 0xac);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce338fc;
  FUN_1e5dce2f320(uVar11,lVar13 + 0xa8,(int)fVar32 + 4 + (int)plVar16 * 5);
  *(float *)((longlong)register0x00000020 + 8) = fVar32;
  *(longlong *)((longlong)register0x00000020 + -0x11c8) = lVar8;
  *(float **)((longlong)register0x00000020 + -0x11c0) = &local_res8;
  lVar13 = *(longlong *)(lVar8 + 0x270);
  while (((lVar13 != *(longlong *)(lVar8 + 0x278) && (*(longlong *)(lVar13 + 8) != 0)) &&
         (*(int *)(*(longlong *)(lVar13 + 8) + 0x20) == 1))) {
    lVar13 = lVar13 + 0x10;
  }
  lVar20 = *(longlong *)(lVar8 + 0x270);
  *(float *)((longlong)register0x00000020 + -0x11c8) =
       *(float *)((longlong)register0x00000020 + -0x11c8);
  *(float *)((longlong)register0x00000020 + -0x11c4) =
       *(float *)((longlong)register0x00000020 + -0x11c4);
  *(float *)((longlong)register0x00000020 + -0x11c0) =
       *(float *)((longlong)register0x00000020 + -0x11c0);
  *(float *)((longlong)register0x00000020 + -0x11bc) =
       *(float *)((longlong)register0x00000020 + -0x11bc);
  if (lVar20 != lVar13) {
    do {
      uVar29 = *(undefined8 *)(lVar20 + 8);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3396e;
      FUN_1e5dce34170(&local_11c8,uVar29);
      lVar20 = lVar20 + 0x10;
    } while (lVar20 != lVar13);
    fVar32 = *(float *)((longlong)register0x00000020 + 8);
  }
  do {
    uVar29 = *(undefined8 *)(lVar8 + 0x880);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33992;
    uVar29 = FUN_1e5dce2f480(uVar29,iVar27,fVar32);
    fVar32 = (float)((int)*(float *)((longlong)register0x00000020 + 8) + 1);
    *(float *)((longlong)register0x00000020 + 8) = fVar32;
    iVar27 = iVar27 + 1;
  } while (iVar27 != 10);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = uVar29;
  *(float *)((longlong)register0x00000020 + -0x11c0) = extraout_XMM0_Dc;
  *(float *)((longlong)register0x00000020 + -0x11bc) = extraout_XMM0_Dd;
  lVar20 = *(longlong *)(lVar8 + 0x278);
  if (lVar13 != lVar20) {
    do {
      uVar29 = *(undefined8 *)(lVar13 + 8);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce339ce;
      FUN_1e5dce34170(&local_11c8,uVar29);
      lVar13 = lVar13 + 0x10;
    } while (lVar13 != lVar20);
  }
  lVar13 = *(longlong *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce339f0;
  FUN_1e5dcdfc560(lVar13 + 0xa8,lVar13,2);
  fVar32 = *(float *)(lVar8 + 0x370);
  fVar30 = *(float *)(lVar8 + 0x368);
  fVar33 = *(float *)(lVar8 + 0x36c);
  fVar28 = fVar32 * fVar32;
  if (0.0 <= fVar28) {
    fVar31 = 1.0;
    if (fVar28 <= 1.0) {
      fVar31 = fVar28;
    }
  }
  else {
    fVar31 = 0.0;
  }
  fVar28 = *(float *)(lVar8 + 0x120);
  fVar34 = *(float *)(lVar8 + 0x124);
  fVar35 = *(float *)(lVar8 + 0x128);
  *(float *)((longlong)register0x00000020 + -0x11c8) = *(float *)(lVar8 + 0x11c);
  *(float *)((longlong)register0x00000020 + -0x11c4) = fVar28;
  *(float *)((longlong)register0x00000020 + -0x11c0) = fVar34;
  *(float *)((longlong)register0x00000020 + -0x11bc) = fVar31 * fVar35;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33a6d;
  uVar11 = FUN_1e5dcdc7170(&local_11c8);
  uVar29 = *(undefined8 *)(lVar8 + 0x378);
  fVar31 = (float)uVar29;
  fVar34 = *(float *)(lVar8 + 0x380) - *(float *)(lVar8 + 0x378);
  fVar35 = *(float *)(lVar8 + 900) - *(float *)(lVar8 + 0x37c);
  uVar4 = *(undefined8 *)(lVar8 + 0x114);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = *(undefined8 *)(lVar8 + 0x10c);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + 0x10) = uVar29;
  *(float *)((longlong)register0x00000020 + 8) = fVar31 + fVar34;
  fVar28 = *(float *)((longlong)register0x00000020 + 0x14);
  *(float *)((longlong)register0x00000020 + 0xc) = fVar28 + fVar35;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33ae7;
  uVar12 = FUN_1e5dcdc7170(&local_11c8);
  *(undefined4 *)((longlong)register0x00000020 + -0x11e0) = 0;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0;
  uVar29 = *(undefined8 *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33b10;
  FUN_1e5dcdf9fb0(uVar29,&local_res10,&local_res8,uVar12);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33b23;
  fVar30 = (float)FUN_1e5dd167440((1.0 / fVar32) * fVar30,0x42000000);
  if (fVar30 < fVar34) {
    *(float *)((longlong)register0x00000020 + 0xc) = fVar28 + fVar35;
    *(float *)((longlong)register0x00000020 + 0x14) = fVar28 + 0.0;
    do {
      *(float *)((longlong)register0x00000020 + 8) = fVar30 + fVar31;
      *(float *)((longlong)register0x00000020 + 0x10) = fVar30 + fVar31;
      *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0x3f800000;
      uVar29 = *(undefined8 *)(lVar8 + 0x880);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33b8c;
      FUN_1e5dcdf9d50(uVar29,&local_res10,&local_res8,uVar11);
      fVar30 = fVar30 + 32.0;
    } while (fVar30 < fVar34);
  }
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33ba2;
  fVar32 = (float)FUN_1e5dd167440((1.0 / fVar32) * fVar33,0x42000000);
  if (fVar32 < fVar35) {
    *(float *)((longlong)register0x00000020 + 8) = fVar34 + fVar31;
    *(float *)((longlong)register0x00000020 + 0x10) = fVar31 + 0.0;
    do {
      *(float *)((longlong)register0x00000020 + 0xc) = fVar32 + fVar28;
      *(float *)((longlong)register0x00000020 + 0x14) = fVar32 + fVar28;
      *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0x3f800000;
      uVar29 = *(undefined8 *)(lVar8 + 0x880);
      *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c0c;
      FUN_1e5dcdf9d50(uVar29,&local_res10,&local_res8,uVar11);
      fVar32 = fVar32 + 32.0;
    } while (fVar32 < fVar35);
  }
  *(longlong *)((longlong)register0x00000020 + 8) = lVar8;
  lVar13 = *(longlong *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c33;
  uVar11 = FUN_1e5dcdfc560(lVar13 + 0xa8,lVar13,0);
  lVar13 = *(longlong *)(lVar8 + 0x880);
  iVar27 = *(int *)(lVar13 + 0xac);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c4e;
  FUN_1e5dce2f320(uVar11,lVar13 + 0xa8,iVar27 + 3);
  uVar29 = *(undefined8 *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c62;
  FUN_1e5dce2f480(uVar29,3,iVar27);
  uVar29 = *(undefined8 *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c77;
  FUN_1e5dce2f480(uVar29,4,iVar27 + 1);
  uVar29 = *(undefined8 *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c8c;
  FUN_1e5dce2f480(uVar29,1,iVar27 + 2);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33c9b;
  FUN_1e5dce34560(&local_res8,iVar27);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cab;
  FUN_1e5dce34560(&local_res8,iVar27 + 1);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cbb;
  FUN_1e5dce34560(&local_res8,iVar27 + 2);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cce;
  FUN_1e5dcc36590(lVar8 + 0x310,lVar8 + 0x2f8);
  plVar16 = *(longlong **)(lVar8 + 0x318);
  for (plVar15 = *(longlong **)(lVar8 + 0x310); plVar15 != plVar16; plVar15 = plVar15 + 1) {
    plVar3 = (longlong *)*plVar15;
    uVar29 = *(undefined8 *)(lVar8 + 0x300);
    uVar4 = *(undefined8 *)(lVar8 + 0x2f8);
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33cfa;
    lVar13 = thunk_FUN_1e5dd09e960(uVar4,uVar29,plVar3);
    if ((lVar13 != *(longlong *)(lVar8 + 0x300)) && ((int)plVar3[2] == 0)) {
      fVar32 = 0.0;
      if (0.0 <= *(float *)(DAT_1e5dd3ea8c8 + 0x18)) {
        fVar32 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
      }
      fVar32 = fVar32 + *(float *)((longlong)plVar3 + 0x14);
      *(float *)((longlong)plVar3 + 0x14) = fVar32;
      fVar30 = *(float *)(plVar3 + 3);
      if (fVar30 <= fVar32) {
        pcVar2 = *(code **)(*plVar3 + 0x10);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d3f;
        (*pcVar2)(plVar3);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d47;
        FUN_1e5dce39c40(plVar3);
      }
      else {
        pcVar2 = *(code **)(*plVar3 + 0x20);
        *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d3a;
        (*pcVar2)(plVar3,fVar32 / fVar30);
      }
    }
  }
  lVar13 = *(longlong *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d63;
  FUN_1e5dcdfc1e0(lVar13 + 0xa8);
  if (*(char *)(lVar8 + 0x3d8) != '\0') {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33d78;
    FUN_1e5dce27500(lVar8 + 0x328);
  }
  lVar13 = *(longlong *)(lVar8 + 0x880);
  uVar11 = *(undefined4 *)(lVar13 + 0xa8);
  *(undefined4 *)(lVar13 + 0xa8) = *(undefined4 *)(lVar8 + 0x890);
  *(undefined4 *)(lVar8 + 0x890) = uVar11;
  uVar11 = *(undefined4 *)(lVar13 + 0xac);
  *(undefined4 *)(lVar13 + 0xac) = *(undefined4 *)(lVar8 + 0x894);
  *(undefined4 *)(lVar8 + 0x894) = uVar11;
  uVar11 = *(undefined4 *)(lVar8 + 0x898);
  *(undefined4 *)(lVar8 + 0x898) = *(undefined4 *)(lVar13 + 0xb0);
  *(undefined4 *)(lVar13 + 0xb0) = uVar11;
  uVar11 = *(undefined4 *)(lVar8 + 0x89c);
  *(undefined4 *)(lVar8 + 0x89c) = *(undefined4 *)(lVar13 + 0xb4);
  *(undefined4 *)(lVar13 + 0xb4) = uVar11;
  uVar29 = *(undefined8 *)(lVar8 + 0x8a0);
  *(undefined8 *)(lVar8 + 0x8a0) = *(undefined8 *)(lVar13 + 0xb8);
  *(undefined8 *)(lVar13 + 0xb8) = uVar29;
  uVar4 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  uVar6 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
  uVar29 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a7c);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) =
       *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a74);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar29;
  *(float *)((longlong)register0x00000020 + 8) = *(float *)(lVar8 + 0x344) - 1.0;
  *(float *)((longlong)register0x00000020 + 0xc) = *(float *)(lVar8 + 0x348) - 1.0;
  *(float *)((longlong)register0x00000020 + 0x10) = *(float *)(lVar8 + 0x33c) + 1.0;
  *(float *)((longlong)register0x00000020 + 0x14) = *(float *)(lVar8 + 0x340) + 1.0;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33e6d;
  uVar11 = FUN_1e5dcdc7170(&local_11c8);
  *(undefined4 *)((longlong)register0x00000020 + -0x11d8) = 0x3f800000;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e0) = 0;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0;
  uVar29 = *(undefined8 *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33e9d;
  FUN_1e5dcdf9eb0(uVar29,&local_res10,&local_res8,uVar11);
  *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar6;
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33eac;
  uVar11 = FUN_1e5dcdc7170(&local_11c8);
  *(undefined4 *)((longlong)register0x00000020 + -0x11d8) = 0x3f800000;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e0) = 0;
  *(undefined4 *)((longlong)register0x00000020 + -0x11e8) = 0;
  uVar29 = *(undefined8 *)(lVar8 + 0x880);
  *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33ed5;
  FUN_1e5dcdf9eb0(uVar29,(float *)(lVar8 + 0x33c),lVar8 + 0x344,uVar11);
  piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  if (((*(longlong *)(lVar8 + 0x498) == 0) && (*(char *)(lVar8 + 0x74) != '\0')) &&
     (*(longlong *)(lVar8 + 0x848) != *(longlong *)(lVar8 + 0x850))) {
    plVar16 = *(longlong **)(lVar8 + 0x2c0);
    for (plVar15 = *(longlong **)(lVar8 + 0x2b8); plVar15 != plVar16; plVar15 = plVar15 + 1) {
      *(undefined1 *)(*plVar15 + 0x11) = 0;
    }
    if (*(longlong *)(lVar8 + 0x2b8) != *(longlong *)(lVar8 + 0x2c0)) {
      *(longlong *)(lVar8 + 0x2c0) = *(longlong *)(lVar8 + 0x2b8);
    }
    puVar14 = *(undefined8 **)(lVar8 + 0x850);
    for (puVar19 = *(undefined8 **)(lVar8 + 0x848); puVar19 != puVar14; puVar19 = puVar19 + 2) {
      uVar29 = *puVar19;
      uVar4 = puVar19[1];
      *(undefined8 *)((longlong)register0x00000020 + -0x11c8) = uVar29;
      *(undefined8 *)((longlong)register0x00000020 + -0x11c0) = uVar4;
      iVar27 = *(int *)(puVar19 + 1);
      if (iVar27 == 1) {
        plVar15 = *(longlong **)(lVar8 + 0x270);
        plVar16 = plVar22;
        if (plVar15 != *(longlong **)(lVar8 + 0x278)) {
          do {
            plVar16 = (longlong *)plVar15[1];
            if (*plVar15 == *(longlong *)((longlong)register0x00000020 + -0x11c8)) break;
            plVar15 = plVar15 + 2;
            plVar16 = plVar22;
          } while (plVar15 != *(longlong **)(lVar8 + 0x278));
        }
LAB_1e5dce33fe0:
        if (plVar16 != (longlong *)0x0) {
          *(longlong **)((longlong)register0x00000020 + 8) = plVar16;
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33fff;
          FUN_1e5dcc4d040(lVar8 + 0x2b8,&local_res8);
          *(undefined1 *)((longlong)plVar16 + 0x11) = 1;
        }
      }
      else {
        if (iVar27 == 2) {
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33fc9;
          plVar16 = (longlong *)FUN_1e5dce35590(lVar8,uVar29);
          goto LAB_1e5dce33fe0;
        }
        if (iVar27 == 3) {
          *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce33fdd;
          plVar16 = (longlong *)FUN_1e5dce35520(lVar8,uVar29);
          goto LAB_1e5dce33fe0;
        }
      }
    }
  }
  _Buf2 = *(void **)(lVar8 + 0x2b8);
  _Buf1 = *(void **)(lVar8 + 0x2d0);
  _Size = *(longlong *)(lVar8 + 0x2d8) - (longlong)_Buf1;
  if (_Size == *(longlong *)(lVar8 + 0x2c0) - (longlong)_Buf2) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce3403c;
    iVar27 = memcmp(_Buf1,_Buf2,_Size);
    if (iVar27 == 0) goto LAB_1e5dce3404e;
  }
  *(undefined1 *)(lVar8 + 0x828) = 1;
  *(uint *)(lVar8 + 0x82c) = *(uint *)(lVar8 + 0x82c) | 8;
LAB_1e5dce3404e:
  if ((*(char *)(lVar8 + 0x828) != '\0') && (*(longlong *)(lVar8 + 0x498) == 0)) {
    *(undefined8 *)((longlong)register0x00000020 + -0x1210) = 0x1e5dce34069;
    FUN_1e5dce35600(lVar8);
  }
  *(undefined8 *)(lVar8 + 0x880) = 0;
  *(undefined1 *)(lVar8 + 0x74) = 0;
  return;
}

