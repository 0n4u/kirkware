/* Ghidra decompilation of payload RVA 0x2150E0.
   Recorded boundary 13428 bytes; Ghidra body 13428 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_002150e0(float *param_1,float *param_2,float *param_3,int param_4,undefined8 *param_5,
                      uint param_6,code *param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  short sVar2;
  ushort uVar3;
  float *pfVar4;
  int *piVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined2 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  char cVar20;
  byte bVar21;
  char cVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  ulonglong uVar31;
  char *pcVar32;
  longlong lVar33;
  undefined2 *puVar34;
  undefined8 uVar35;
  char *pcVar36;
  char *pcVar37;
  float *pfVar38;
  longlong lVar39;
  float *pfVar40;
  int iVar41;
  ushort *puVar42;
  longlong lVar43;
  ushort *puVar44;
  float *pfVar45;
  uint uVar46;
  char cVar47;
  int iVar48;
  longlong lVar49;
  float *pfVar50;
  uint uVar51;
  longlong lVar52;
  float *pfVar53;
  uint uVar54;
  longlong lVar55;
  bool bVar56;
  float *pfVar57;
  char cVar58;
  undefined4 uVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 auVar64 [16];
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float *pfStackX_18;
  undefined8 *in_stack_fffffffffffffd38;
  float *in_stack_fffffffffffffd40;
  float *in_stack_fffffffffffffd48;
  byte bStack_294;
  char cStack_293;
  byte bStack_291;
  byte bStack_28c;
  undefined8 uStack_278;
  char cStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  char cStack_244;
  byte bStack_243;
  char cStack_242;
  float fStack_240;
  undefined8 uStack_238;
  float fStack_230;
  undefined8 uStack_228;
  undefined4 uStack_220;
  float fStack_21c;
  uint uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 uStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  longlong lStack_1d0;
  longlong lStack_1c8;
  longlong lStack_1c0;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  longlong lStack_1a8;
  undefined4 uStack_1a0;
  uint uStack_19c;
  undefined8 *puStack_198;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  float *pfStack_188;
  int iStack_180;
  undefined4 uStack_17c;
  char cStack_178;
  undefined3 uStack_177;
  int iStack_174;
  int iStack_170;
  undefined1 uStack_16c;
  undefined2 uStack_16b;
  undefined1 uStack_169;
  longlong lStack_168;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined8 *puStack_158;
  undefined8 uStack_150;
  float *pfStack_148;
  int iStack_140;
  int iStack_13c;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_f0;
  
  lVar49 = _DAT_007ea8c8;
  uStack_258 = _DAT_007ea8c8;
  uVar31 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar31 + 0xb8) = 1;
  lVar33 = *(longlong *)(lVar49 + 0x4048);
  if (*(char *)(lVar33 + 0xbb) != '\0') goto LAB_002155dc;
  uVar51 = param_6 & 0x4000000;
  uVar23 = param_6 & 0x4000;
  uStack_218 = param_6 & 0x8000;
  uStack_208 = (char *)(CONCAT44(uStack_208._4_4_,param_6) & 0xffffffff00010000);
  fStack_248 = (float)(param_6 & 0x40000);
  uStack_210 = lVar33;
  if (uVar51 != 0) {
    FUN_001d6fa0();
  }
  iVar24 = FUN_001c9e60(lVar33,param_1);
  fVar70 = _DAT_00683744;
  pfVar53 = param_1;
  if (param_1 != (float *)0xffffffffffffffff) {
    while (*(char *)pfVar53 != '\0') {
      pfVar50 = (float *)((longlong)pfVar53 + 1);
      if (((*(char *)pfVar53 == '#') && (*(char *)pfVar50 == '#')) ||
         (pfVar53 = pfVar50, pfVar50 == (float *)0xffffffffffffffff)) break;
    }
  }
  fStack_1d4 = *(float *)(_DAT_007ea8c8 + 0x3d80);
  lVar43 = 0;
  fStack_1e4 = _DAT_00683768;
  if (param_1 == pfVar53) {
    fStack_1b0 = 0.0;
    fVar62 = fStack_1d4;
    pfVar53 = in_stack_fffffffffffffd48;
  }
  else {
    in_stack_fffffffffffffd38 =
         (undefined8 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd38 >> 0x20),_DAT_00683768);
    in_stack_fffffffffffffd40 = param_1;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&uStack_228,fStack_1d4,_DAT_00683744,
                 in_stack_fffffffffffffd38,param_1,pfVar53,0);
    fStack_1b0 = (float)(int)((float)uStack_228 + _DAT_006832a8);
    fVar62 = uStack_228._4_4_;
  }
  fStack_1d8 = fStack_1b0;
  fStack_1d4 = fVar62;
  uVar59 = FUN_001d6d20();
  FUN_001d6da0(&uStack_228,*param_5,uVar59);
  uVar59 = _DAT_006833d4;
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  if (fStack_1b0 <= 0.0) {
    fStack_1b0 = 0.0;
  }
  else {
    fStack_1b0 = fStack_1b0 + *(float *)(lVar49 + 0x3944);
  }
  fVar72 = (float)uStack_228;
  fStack_1ec = (float)uStack_228;
  fStack_1b0 = fStack_1b0 + (float)uStack_228;
  fStack_1b4 = *(float *)(lVar33 + 0x104);
  fVar69 = *(float *)(lVar33 + 0x100);
  fVar73 = uStack_228._4_4_;
  fStack_1e8 = uStack_228._4_4_;
  if (uVar51 == 0) {
    uStack_238 = CONCAT44(fStack_1b4 + uStack_228._4_4_,fVar69 + (float)uStack_228);
    uStack_228._0_4_ = (float)*(undefined8 *)(lVar33 + 0x100);
    fStack_1b8 = (float)uStack_228;
    fVar62 = fStack_1b4;
  }
  else {
    uStack_238 = CONCAT44(_DAT_006faa50 * _DAT_006834e0 + fVar62 + fStack_1b4 + uStack_228._4_4_,
                          fVar69 + (float)uStack_228 + 0.0);
    fStack_1b8 = fVar69;
    fVar62 = _DAT_006faa50 * _DAT_006834e0 + fVar62 + fStack_1b4;
    fVar69 = fVar69 + 0.0;
  }
  uStack_260 = uStack_238;
  fStack_1b0 = fStack_1b0 + fVar69;
  fStack_1ac = fVar62 + uStack_228._4_4_;
  uStack_268 = CONCAT44(fVar62,fVar69);
  uStack_128 = 0;
  uStack_120 = 0;
  uStack_118 = 0;
  uStack_110 = 0;
  uStack_108 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  uStack_f0 = 0;
  fStack_240 = fVar62;
  fStack_230 = fVar69;
  if (uVar51 != 0) {
    uStack_228 = CONCAT44(fStack_1ac - fStack_1b4,fStack_1b0 - fStack_1b8);
    FUN_001d6540(&uStack_228);
    cVar20 = FUN_001d66b0(&fStack_1b8,iVar24,&uStack_268,0x400);
    if (cVar20 != '\0') {
      uVar46 = *(uint *)(lVar49 + 0x49c0);
      uStack_128 = *(undefined8 *)(lVar49 + 0x49b8);
      uStack_120 = *(undefined8 *)(lVar49 + 0x49c0);
      uStack_118 = *(undefined8 *)(lVar49 + 0x49c8);
      uStack_110 = *(undefined8 *)(lVar49 + 0x49d0);
      uStack_108 = *(undefined8 *)(lVar49 + 0x49d8);
      uStack_100 = *(undefined8 *)(lVar49 + 0x49e0);
      uStack_f8 = *(undefined8 *)(lVar49 + 0x49e8);
      uStack_f0 = *(undefined4 *)(lVar49 + 0x49f0);
      *(float *)(lVar33 + 0x100) = fVar69;
      *(float *)(lVar33 + 0x104) = fVar62;
      uVar29 = *(undefined4 *)(lVar49 + 0x4b28);
      if (*(int *)(lVar49 + 0x40a8) == iVar24) {
        *(undefined4 *)(lVar49 + 0x4b28) = 0;
      }
      FUN_001c7920(5,lVar49 + 0x3a84);
      FUN_001c7a40(7);
      FUN_001c7a40(8);
      uStack_228 = 0;
      FUN_001c7ac0(2,&uStack_228);
      fStack_1e0 = (float)uStack_260;
      fVar69 = (float)uStack_268;
      fStack_230 = (float)uStack_268;
      fStack_1dc = uStack_260._4_4_;
      fVar62 = uStack_268._4_4_;
      fStack_240 = uStack_268._4_4_;
      uStack_228 = CONCAT44(uStack_260._4_4_ - uStack_268._4_4_,
                            (float)uStack_260 - (float)uStack_268);
      in_stack_fffffffffffffd38 = (undefined8 *)CONCAT44(uVar30,4);
      cVar20 = FUN_001cd990(param_1,iVar24,&uStack_228,1,in_stack_fffffffffffffd38);
      *(undefined4 *)(lVar49 + 0x4b28) = uVar29;
      FUN_001c7b50(3);
      FUN_001c79e0(1);
      if (cVar20 != '\0') {
        lVar33 = *(longlong *)(lVar49 + 0x4048);
        *(ushort *)(lVar33 + 0x15e) =
             *(ushort *)(lVar33 + 0x15e) | (ushort)(1 << (*(uint *)(lVar33 + 0x158) & 0x1f));
        *(float *)(lVar33 + 0x100) = *(float *)(lVar49 + 0x392c) + *(float *)(lVar33 + 0x100);
        *(float *)(lVar33 + 0x104) = *(float *)(lVar49 + 0x3930) + *(float *)(lVar33 + 0x104);
        fVar72 = fVar72 - *(float *)(lVar33 + 0xac);
        uStack_228 = lVar33;
        fStack_1ec = fVar72;
        goto LAB_00215710;
      }
      FUN_001cdc50();
    }
    uVar31 = FUN_001d70e0();
LAB_002155dc:
    return uVar31 & 0xffffffffffffff00;
  }
  uStack_238 = CONCAT44(fStack_1ac - fStack_1b4,fStack_1b0 - fStack_1b8);
  uStack_228 = lVar33;
  FUN_001d6540(&uStack_238);
  if ((param_6 >> 0x1c & 1) == 0) {
    uVar31 = FUN_001d66b0(&fStack_1b8,iVar24,&uStack_268,0x400);
    if ((char)uVar31 == '\0') goto LAB_002155dc;
    fStack_240 = uStack_268._4_4_;
    fStack_230 = (float)uStack_268;
    fVar62 = uStack_268._4_4_;
  }
  uVar46 = *(uint *)(lVar49 + 0x49c0);
  fStack_1dc = uStack_260._4_4_;
  fStack_1e0 = (float)uStack_260;
  fVar69 = fStack_230;
LAB_00215710:
  cVar20 = FUN_001ca670(&uStack_268,iVar24,*(undefined4 *)(lVar49 + 0x49bc));
  if (cVar20 != '\0') {
    *(undefined4 *)(lVar49 + 0x4eb8) = 1;
  }
  if ((iVar24 == 0) || (lVar52 = _DAT_007ea8c8 + 0x4ec8, *(int *)(_DAT_007ea8c8 + 0x4ed0) != iVar24)
     ) {
    lVar52 = lVar43;
  }
  if (((*(int *)(lVar49 + 0x40a8) != iVar24) && (*(int *)(lVar49 + 0x4b28) == iVar24)) &&
     (((*(byte *)(lVar49 + 0x4b34) & 1) != 0 || (*(int *)(lVar49 + 0x4b4c) == 2)))) {
    lVar43 = 1;
  }
  cVar22 = (char)lVar43;
  if ((cVar20 == '\0') || (*(char *)(lVar49 + 0x3868) == '\0')) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if ((((uVar51 == 0) || (lVar52 == 0)) || (*(int *)(lVar49 + 0x40a8) != 0)) ||
     (iVar25 = FUN_001c9e60(lVar33,0x670390), *(int *)(lVar49 + 0x40d8) != iVar25)) {
    bVar56 = false;
    lVar33 = uStack_228;
    if ((uVar51 != 0) && (lVar52 != 0)) goto LAB_002157d9;
LAB_0021581a:
    uStack_278 = (undefined2 *)((ulonglong)uStack_278 & 0xffffffffffffff00);
    bVar11 = false;
    bVar15 = false;
    if (uVar51 == 0) {
      bVar15 = false;
      fVar71 = fVar70;
    }
    else {
      fVar71 = *(float *)(lVar33 + 0x88);
    }
  }
  else {
    bVar56 = true;
LAB_002157d9:
    lVar33 = uStack_228;
    iVar25 = FUN_001c9e60(uStack_228,0x670390);
    if (*(int *)(lVar49 + 0x40a8) != iVar25) goto LAB_0021581a;
    bVar11 = true;
    bVar15 = true;
    uStack_278 = (undefined2 *)((ulonglong)uStack_278 & 0xffffffffffffff00);
    fVar71 = *(float *)(lVar33 + 0x88);
  }
  lVar33 = uStack_258;
  bVar16 = false;
  if ((lVar52 == 0) || ((bool)*(char *)(lVar52 + 0x6b) == (uVar51 == 0))) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  fStack_1f0 = fVar71;
  if ((((bVar9) || (bVar56)) || (cVar22 != '\0')) || ((uVar46 & 0x100) != 0)) {
    bVar56 = true;
LAB_0021588f:
    bVar14 = true;
    if (*(int *)(uStack_258 + 0x40a8) == iVar24) goto LAB_002158a4;
LAB_002158ad:
    lVar52 = uStack_258 + 0x4ec8;
    *(undefined4 *)(uStack_258 + 0x5d48) = 0xbe99999a;
    FUN_00215070(*(undefined4 *)(uStack_258 + 0x4ed0));
    lVar49 = -1;
    do {
      lVar43 = lVar49;
      lVar49 = lVar43 + 1;
    } while (*(char *)((longlong)param_3 + lVar49) != '\0');
    iVar25 = (int)lVar43 + 2;
    FUN_001df4a0(lVar33 + 0x4f00,iVar25);
    FUN_0056b4d0(*(undefined8 *)(lVar33 + 0x4f08),param_3,(longlong)iVar25);
    if ((*(int *)(lVar33 + 0x4ed0) != iVar24) || (bVar10)) {
LAB_00215930:
      bVar11 = false;
    }
    else {
      bVar11 = true;
      if ((*(int *)(lVar33 + 0x4ed8) != (int)lVar49) ||
         ((*(char *)(lVar33 + 0x4f10) != '\0' &&
          (iVar25 = FUN_0056be50(*(undefined8 *)(lVar33 + 0x4ef8),param_3,(longlong)(int)lVar49),
          iVar25 != 0)))) goto LAB_00215930;
    }
    uStack_238 = 0;
    *(int *)(lVar33 + 0x4ed0) = iVar24;
    FUN_001df580(lVar33 + 0x4ee0,param_4 + 1);
    iVar25 = *(int *)(lVar33 + 0x4ef4);
    if (iVar25 < 0) {
      iVar25 = iVar25 + iVar25 / 2;
      iVar27 = 0;
      if (0 < iVar25) {
        iVar27 = iVar25;
      }
      FUN_001df410(lVar33 + 0x4ef0,iVar27);
    }
    *(undefined4 *)(lVar33 + 0x4ef0) = 0;
    *(undefined1 *)(lVar33 + 0x4f10) = 0;
    in_stack_fffffffffffffd38 = &uStack_238;
    iVar25 = FUN_001c6bb0(*(undefined8 *)(lVar33 + 0x4ee8),param_4,param_3,0,
                          in_stack_fffffffffffffd38);
    *(int *)(lVar33 + 0x4ed4) = iVar25;
    *(int *)(lVar33 + 0x4ed8) = (int)(float)uStack_238 - (int)param_3;
    if (bVar11) {
      iVar27 = iVar25;
      if (*(int *)(lVar33 + 0x4f1c) < iVar25) {
        iVar27 = *(int *)(lVar33 + 0x4f1c);
      }
      *(int *)(lVar33 + 0x4f1c) = iVar27;
      iVar27 = iVar25;
      if (*(int *)(lVar33 + 0x4f20) < iVar25) {
        iVar27 = *(int *)(lVar33 + 0x4f20);
      }
      *(int *)(lVar33 + 0x4f20) = iVar27;
      if (*(int *)(lVar33 + 0x4f24) < iVar25) {
        iVar25 = *(int *)(lVar33 + 0x4f24);
      }
      *(int *)(lVar33 + 0x4f24) = iVar25;
    }
    else {
      *(undefined8 *)(lVar33 + 0x4f18) = 0;
      *(undefined4 *)(lVar33 + 0x5d3a) = 0x630000;
      *(undefined4 *)(FUN_00005d40 + lVar33) = 0;
      *(undefined4 *)(lVar33 + 0x5d44) = 999;
      *(undefined8 *)(lVar33 + 0x4f20) = 0;
      *(undefined2 *)(lVar33 + 0x4f31) = 1;
      *(undefined4 *)(lVar33 + 0x4f38) = 0;
      *(undefined1 *)(lVar33 + 0x4f30) = 0;
      *(bool *)(lVar33 + 0x4f33) = uVar51 == 0;
      *(undefined1 *)(lVar33 + 0x4f28) = 0;
      *(undefined4 *)(lVar33 + 0x4f2c) = 0;
    }
    if (uVar51 == 0) {
      uVar26 = (uint)(float)uStack_278 & 0xff;
      if ((param_6 & 0x10) != 0) {
        uVar26 = 1;
      }
      uStack_278 = (undefined2 *)CONCAT44(uStack_278._4_4_,uVar26);
      if ((cVar22 != '\0') && ((!bVar11 || ((*(byte *)(uStack_258 + 0x4b34) & 4) == 0)))) {
        uStack_278 = (undefined2 *)CONCAT71(uStack_278._1_7_,1);
      }
      if (((uVar46 & 0x100) != 0) || ((bVar9 && (*(char *)(uStack_258 + 0xe64) != '\0')))) {
        uStack_278 = (undefined2 *)CONCAT71(uStack_278._1_7_,1);
      }
    }
    bVar11 = bVar15;
    if ((param_6 & 0x2000) != 0) {
      *(undefined1 *)(lVar33 + 0x4f28) = 1;
    }
  }
  else {
    bVar56 = false;
    if (bVar11) goto LAB_0021588f;
    bVar14 = false;
LAB_002158a4:
    if (bVar10) goto LAB_002158ad;
  }
  lVar33 = uStack_258;
  cVar58 = *(char *)(uStack_258 + 0x59);
  cStack_244 = cVar58;
  if (*(int *)(uStack_258 + 0x40a8) == iVar24) {
LAB_00215aec:
    lVar49 = _DAT_007ea8c8;
    if (bVar9) {
      *(int *)(_DAT_007ea8c8 + 0x47a8) = iVar24;
      *(int *)(lVar49 + 0x47a4) = iVar24;
      *(undefined2 *)(lVar49 + 0x47ac) = 0;
    }
    uVar46 = *(uint *)(lVar33 + 0x4980);
    *(uint *)(lVar33 + 0x4980) = uVar46 | 3;
    if ((uVar51 != 0) || ((char)param_6 < '\0')) {
      *(uint *)(lVar33 + 0x4980) = uVar46 | 0xf;
    }
    lVar49 = _DAT_007ea8c8;
    *(int *)(_DAT_007ea8c8 + 0x4148) = iVar24;
    *(int *)(lVar49 + 0x4144) = iVar24;
    *(undefined2 *)(lVar49 + 0x414c) = 0;
    *(int *)(lVar49 + 0x4154) = iVar24;
    *(int *)(lVar49 + 0x4150) = iVar24;
    *(undefined2 *)(lVar49 + 0x4158) = 0;
    if (uVar51 != 0) {
      *(int *)(lVar49 + 0x4130) = iVar24;
      *(int *)(lVar49 + 0x412c) = iVar24;
      *(undefined2 *)(lVar49 + 0x4134) = 0;
      *(int *)(lVar49 + 0x413c) = iVar24;
      *(int *)(lVar49 + 0x4138) = iVar24;
      *(undefined2 *)(lVar49 + 0x4140) = 0;
    }
    if (cVar58 != '\0') {
      *(int *)(lVar49 + 0x4814) = iVar24;
      *(int *)(lVar49 + 0x4810) = iVar24;
      *(undefined2 *)(lVar49 + 0x4818) = 0;
    }
    if ((param_6 & 0x440) != 0) {
      lVar49 = FUN_001d3fd0(0x200);
      iVar25 = iVar24;
      if (0xfffffffd < iVar24 - 1U) {
        iVar25 = *(int *)(_DAT_007ea8c8 + 0x498c);
      }
      if (*(char *)(lVar49 + 4) != '\0') {
        *(int *)(lVar49 + 0xc) = iVar25;
        *(undefined1 *)(lVar49 + 4) = 0;
      }
    }
  }
  else {
    if (bVar56) {
      FUN_001ca250(iVar24,uStack_210);
      FUN_001d8f90(iVar24,uStack_210);
      FUN_001d2b30(uStack_210,0);
    }
    if (*(int *)(lVar33 + 0x40a8) == iVar24) goto LAB_00215aec;
  }
  if (*(int *)(lVar33 + 0x40a8) == iVar24) {
    if (lVar52 == 0) {
      FUN_001ca250(0,0);
    }
    if (*(int *)(lVar33 + 0x40a8) != iVar24) goto LAB_00215c3d;
    if (((*(char *)(lVar33 + 0x3868) == '\0') || (bVar14)) || (bVar56)) goto LAB_00215c47;
    bVar16 = true;
    bVar9 = true;
  }
  else {
LAB_00215c3d:
    if ((lVar52 == 0) || (!bVar11)) {
      bVar9 = false;
    }
    else {
LAB_00215c47:
      bVar9 = true;
    }
  }
  cVar47 = (char)uStack_278;
  if (((lVar52 == 0) || ((*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c) && (cVar47 == '\0'))))
     || (!bVar9)) {
    bVar56 = false;
  }
  else {
    bVar56 = true;
  }
  bStack_294 = 0;
  bStack_291 = 0;
  bVar11 = bVar56;
  if ((uVar23 == 0) || (lVar52 == 0)) {
LAB_00215d34:
    if ((!bVar9) && (!bVar11)) goto LAB_00215d3d;
LAB_00215d66:
    if (((uVar23 != 0) || (lVar52 == 0)) || (*(char *)(lVar52 + 0x48) == '\0')) goto LAB_00215d49;
    cStack_270 = '\x01';
  }
  else {
    if ((bVar9) || (bVar56)) {
      uStack_238 = 0;
      FUN_001df580(lVar52 + 0x18,param_4 + 1);
      in_stack_fffffffffffffd38 = &uStack_238;
      iVar25 = FUN_001c6bb0(*(undefined8 *)(lVar52 + 0x20),*(undefined4 *)(lVar52 + 0x18),param_3,0,
                            in_stack_fffffffffffffd38);
      *(int *)(lVar52 + 0xc) = iVar25;
      *(int *)(lVar52 + 0x10) = (int)(float)uStack_238 - (int)param_3;
      iVar27 = iVar25;
      if (*(int *)(lVar52 + 0x54) < iVar25) {
        iVar27 = *(int *)(lVar52 + 0x54);
      }
      *(int *)(lVar52 + 0x54) = iVar27;
      iVar27 = iVar25;
      if (*(int *)(lVar52 + 0x58) < iVar25) {
        iVar27 = *(int *)(lVar52 + 0x58);
      }
      *(int *)(lVar52 + 0x58) = iVar27;
      if (*(int *)(lVar52 + 0x5c) < iVar25) {
        iVar25 = *(int *)(lVar52 + 0x5c);
      }
      *(int *)(lVar52 + 0x5c) = iVar25;
      bVar11 = false;
      if (iVar27 != iVar25) {
        bVar11 = bVar56;
      }
      goto LAB_00215d34;
    }
LAB_00215d3d:
    if (*(int *)(lVar33 + 0x40a8) == iVar24) goto LAB_00215d66;
LAB_00215d49:
    cStack_270 = '\0';
  }
  if (param_2 == (float *)0x0) {
LAB_00215d88:
    bVar21 = 0;
  }
  else {
    pfVar50 = param_3;
    if (cStack_270 != '\0') {
      pfVar50 = *(float **)(lVar52 + 0x30);
    }
    if (*(char *)pfVar50 != '\0') goto LAB_00215d88;
    bVar21 = 1;
  }
  if ((uStack_218 != 0) && (bVar21 == 0)) {
    lVar49 = *(longlong *)(lVar33 + 0x3d78);
    if (*(uint *)(lVar49 + 0x18) < 0x2b) {
      lVar43 = *(longlong *)(lVar49 + 0x38);
    }
    else {
      uVar3 = *(ushort *)(*(longlong *)(lVar49 + 0x20) + 0x54);
      if (uVar3 == 0xffff) {
        lVar43 = *(longlong *)(lVar49 + 0x38);
      }
      else {
        lVar43 = *(longlong *)(lVar49 + 0x30) + (ulonglong)uVar3 * 0x28;
      }
    }
    *(undefined4 *)(lVar33 + 0x5d84) = *(undefined4 *)(lVar49 + 0x14);
    *(undefined4 *)(lVar33 + 0x5dd4) = *(undefined4 *)(*(longlong *)(lVar33 + 0x3d78) + 100);
    *(undefined4 *)(lVar33 + 0x5dd8) = *(undefined4 *)(*(longlong *)(lVar33 + 0x3d78) + 0x68);
    *(undefined4 *)(lVar33 + 0x5ddc) = *(undefined4 *)(*(longlong *)(lVar33 + 0x3d78) + 0x6c);
    *(undefined8 *)(FUN_00005db0 + lVar33) = *(undefined8 *)(*(longlong *)(lVar33 + 0x3d78) + 0x40);
    *(longlong *)(lVar33 + 0x5da8) = lVar43;
    *(undefined4 *)(lVar33 + 0x5d80) = *(undefined4 *)(lVar43 + 4);
    FUN_001d3070();
  }
  uVar31 = uStack_238;
  fVar60 = _DAT_00683220;
  uStack_238 = uStack_238 & 0xffffffff00000000;
  if (*(int *)(lVar33 + 0x40a8) == iVar24) {
    uStack_238._4_4_ = SUB84(uVar31,4);
    uStack_238 = CONCAT44(uStack_238._4_4_,*(undefined4 *)(lVar52 + 0x10));
    *(undefined1 *)(lVar52 + 0xe86) = 0;
    *(int *)(lVar52 + 0x4c) = param_4;
    *(uint *)(lVar52 + 0xe88) = param_6;
    *(bool *)(lVar33 + 0x40b5) = *(char *)(lVar33 + 0xe50) == '\0';
    fVar68 = ((*(float *)(lVar33 + 0xe48) - fVar69) - *(float *)(lVar33 + 0x392c)) +
             *(float *)(lVar52 + 0x50);
    if (uVar51 == 0) {
      fVar65 = *(float *)(lVar33 + 0x3d80) * fVar60;
    }
    else {
      fVar65 = *(float *)(lVar33 + 0xe4c) - *(float *)(uStack_228 + 0x104);
    }
    if (cVar47 != '\0') {
      *(undefined4 *)(lVar52 + 0x58) = 0;
      *(undefined4 *)(lVar52 + 0x5c) = *(undefined4 *)(lVar52 + 0xc);
      *(undefined4 *)(lVar52 + 0x54) = *(undefined4 *)(lVar52 + 0xc);
      *(undefined1 *)(lVar52 + 0x6a) = 0;
      *(undefined1 *)(lVar52 + 0xe85) = 1;
      goto LAB_00216158;
    }
    if (((cVar20 == '\0') || (*(ushort *)(lVar33 + 0x3872) < 2)) ||
       (*(char *)(lVar33 + 0xe65) != '\0')) {
      if ((*(char *)(lVar33 + 0x3868) == '\0') || (*(char *)(lVar52 + 0xe85) != '\0')) {
        if (((*(char *)(lVar33 + 0xe50) != '\0') && (*(char *)(lVar52 + 0xe85) == '\0')) &&
           ((*(float *)(lVar33 + 0xe8) != 0.0 || (*(float *)(lVar33 + 0xec) != 0.0)))) {
          if (*(char *)(lVar52 + 0x6b) != '\0') {
            FUN_00212c70(&lStack_1d0,lVar52,0);
          }
          if (*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c)) {
            *(undefined4 *)(lVar52 + 0x58) = *(undefined4 *)(lVar52 + 0x54);
          }
          uVar30 = FUN_00213360(lVar52);
          *(undefined4 *)(lVar52 + 0x5c) = uVar30;
          *(undefined4 *)(lVar52 + 0x54) = uVar30;
          *(undefined1 *)(lVar52 + 0xe84) = 1;
          goto LAB_0021614e;
        }
      }
      else if (cVar20 != '\0') {
        if (*(char *)(lVar33 + 0xe65) == '\0') {
          FUN_002134b0(lVar52,lVar52 + 0x54,fVar68,fVar65);
        }
        else {
          if (*(char *)(lVar52 + 0x6b) != '\0') {
            FUN_00212c70(&lStack_1d0,lVar52,0);
          }
          if (*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c)) {
            *(undefined4 *)(lVar52 + 0x58) = *(undefined4 *)(lVar52 + 0x54);
          }
          uVar30 = FUN_00213360(lVar52);
          *(undefined4 *)(lVar52 + 0x5c) = uVar30;
          *(undefined4 *)(lVar52 + 0x54) = uVar30;
        }
        goto LAB_0021614e;
      }
    }
    else {
      FUN_002134b0(lVar52,lVar52 + 0x54,fVar68,fVar65);
      iVar25 = *(int *)(lVar52 + 0x54);
      if ((*(byte *)(lVar33 + 0x3872) & 1) == 0) {
        if ((iVar25 == 0) ||
           (*(short *)(*(longlong *)(lVar52 + 0x20) + -2 + (longlong)iVar25 * 2) == 10)) {
          bVar56 = true;
        }
        else {
          bVar56 = false;
        }
        if ((*(int *)(lVar52 + 0x58) != *(int *)(lVar52 + 0x5c)) || (!bVar56)) {
          FUN_002137c0(lVar52,lVar52 + 0x54,0x20000c);
          *(undefined1 *)(lVar52 + 0xe84) = 1;
          *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
        }
        if (*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c)) {
          *(undefined4 *)(lVar52 + 0x5c) = *(undefined4 *)(lVar52 + 0x54);
          *(undefined4 *)(lVar52 + 0x58) = *(undefined4 *)(lVar52 + 0x54);
        }
        iVar48 = FUN_00212f80(lVar52,*(undefined4 *)(lVar52 + 0x54));
        *(int *)(lVar52 + 0x54) = iVar48;
        *(int *)(lVar52 + 0x5c) = iVar48;
        iVar25 = *(int *)(lVar52 + 0xc);
        iVar27 = *(int *)(lVar52 + 0x58);
        if (iVar27 != iVar48) {
          if (iVar25 < iVar27) {
            *(int *)(lVar52 + 0x58) = iVar25;
            iVar27 = iVar25;
          }
          iVar48 = *(int *)(lVar52 + 0x5c);
          if (iVar25 < *(int *)(lVar52 + 0x5c)) {
            *(int *)(lVar52 + 0x5c) = iVar25;
            iVar48 = iVar25;
          }
          if (iVar27 == iVar48) {
            *(int *)(lVar52 + 0x54) = iVar27;
          }
        }
        if (iVar25 < *(int *)(lVar52 + 0x54)) {
          *(int *)(lVar52 + 0x54) = iVar25;
        }
      }
      else {
        sVar2 = *(short *)(*(longlong *)(lVar52 + 0x20) + (longlong)iVar25 * 2);
        FUN_002137c0(lVar52,lVar52 + 0x54,0x200004);
        *(undefined1 *)(lVar52 + 0xe84) = 1;
        *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
        FUN_002137c0(lVar52,lVar52 + 0x54,0x600005);
        *(undefined1 *)(lVar52 + 0xe84) = 1;
        *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
        FUN_002137c0(lVar52,lVar52 + 0x54,0x600001);
        if ((sVar2 != 10) && (uVar51 != 0)) {
          uVar30 = *(undefined4 *)(lVar52 + 0x58);
          *(undefined4 *)(lVar52 + 0x58) = *(undefined4 *)(lVar52 + 0x5c);
          *(undefined4 *)(lVar52 + 0x5c) = uVar30;
          *(undefined4 *)(lVar52 + 0x54) = uVar30;
        }
        *(undefined1 *)(lVar52 + 0xe84) = 0;
      }
LAB_0021614e:
      *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
    }
LAB_00216158:
    if ((*(char *)(lVar52 + 0xe85) != '\0') && (*(char *)(lVar33 + 0xe50) == '\0')) {
      *(undefined1 *)(lVar52 + 0xe85) = 0;
    }
    if ((((param_6 >> 10 & 1) != 0) && (cVar20 = FUN_001d6480(0x200,iVar24,0), cVar20 != '\0')) &&
       (uVar23 == 0)) {
      uStack_278 = (undefined2 *)CONCAT44(uStack_278._4_4_,9);
      in_stack_fffffffffffffd40 =
           (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd40 >> 0x20),2);
      in_stack_fffffffffffffd38 = param_8;
      cVar20 = FUN_00214c50(lVar33,&uStack_278,param_6,param_7,param_8,in_stack_fffffffffffffd40);
      if (cVar20 != '\0') {
        FUN_002137c0(lVar52,lVar52 + 0x54,(ulonglong)uStack_278 & 0xffffffff);
        *(undefined1 *)(lVar52 + 0xe84) = 1;
        *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
      }
    }
    if (((*(char *)(lVar33 + 0xe64) == '\0') || (*(char *)(lVar33 + 0xe66) != '\0')) &&
       ((cVar58 == '\0' || (*(char *)(lVar33 + 0xe67) == '\0')))) {
      bVar56 = false;
    }
    else {
      bVar56 = true;
    }
    if (0 < *(int *)(lVar33 + 0x38e0)) {
      if (((!bVar56) && (uVar23 == 0)) && (cVar22 == '\0')) {
        iVar25 = 0;
        lVar49 = 0;
        do {
          uVar46 = (uint)*(ushort *)(lVar49 + *(longlong *)(lVar33 + 0x38e8));
          uStack_278 = (undefined2 *)CONCAT44(uStack_278._4_4_,uVar46);
          if (uVar46 != 9) {
            in_stack_fffffffffffffd40 =
                 (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd40 >> 0x20),2);
            in_stack_fffffffffffffd38 = param_8;
            cVar20 = FUN_00214c50(lVar33,&uStack_278,param_6,param_7,param_8,
                                  in_stack_fffffffffffffd40);
            if (cVar20 != '\0') {
              FUN_002137c0(lVar52,lVar52 + 0x54,(ulonglong)uStack_278 & 0xffffffff);
              *(undefined1 *)(lVar52 + 0xe84) = 1;
              *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
            }
          }
          iVar25 = iVar25 + 1;
          lVar49 = lVar49 + 2;
          cVar58 = cStack_244;
        } while (iVar25 < *(int *)(lVar33 + 0x38e0));
      }
      FUN_001df580(lVar33 + 0x38e0,0);
    }
  }
  uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
  bVar56 = false;
  bVar15 = false;
  if (((*(int *)(lVar33 + 0x40a8) == iVar24) && (*(char *)(lVar33 + 0x40b4) == '\0')) && (!bVar16))
  {
    iVar27 = (int)((fVar73 - *(float *)(lVar33 + 0x3930)) / *(float *)(lVar33 + 0x3d80));
    iVar25 = 1;
    if (0 < iVar27) {
      iVar25 = iVar27;
    }
    uStack_278 = (undefined2 *)CONCAT44(uStack_278._4_4_,iVar25);
    *(int *)(lVar52 + 100) = iVar25;
    uVar46 = -(uint)(*(char *)(lVar33 + 0xe65) != '\0') & 0x400000;
    if (cVar58 == '\0') {
      cStack_293 = *(char *)(lVar33 + 0xe64);
LAB_00216395:
      bStack_28c = 0;
    }
    else {
      cStack_293 = *(char *)(lVar33 + 0xe66);
      if (((*(char *)(lVar33 + 0xe67) == '\0') || (*(char *)(lVar33 + 0xe64) != '\0')) ||
         (cStack_293 != '\0')) goto LAB_00216395;
      bStack_28c = 1;
    }
    cVar20 = FUN_001d6480(0xa39,iVar24,1);
    if (((cVar20 == '\0') && (cVar20 = FUN_001d6480(0x220a,iVar24,1), cVar20 == '\0')) ||
       (((uVar23 != 0 || (uStack_218 != 0)) ||
        ((uVar51 != 0 && (*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c))))))) {
      bVar56 = false;
    }
    else {
      bVar56 = true;
    }
    uVar26 = uStack_218;
    cVar20 = FUN_001d6480(0xa24,iVar24,0);
    if ((((cVar20 == '\0') && (cVar20 = FUN_001d6480(0x1209,iVar24,0), cVar20 == '\0')) ||
        (uVar26 != 0)) || ((uVar51 != 0 && (*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c))))) {
      cStack_242 = '\0';
    }
    else {
      cStack_242 = '\x01';
    }
    cVar20 = FUN_001d6480(0xa37,iVar24,1);
    if (((cVar20 == '\0') && (cVar20 = FUN_001d6480(0x2209,iVar24,1), cVar20 == '\0')) ||
       (bVar10 = true, uVar23 != 0)) {
      bVar10 = false;
    }
    cVar20 = FUN_001d6480(0xa3b,iVar24,1);
    iVar25 = (int)uStack_208;
    if (((cVar20 == '\0') || (uVar23 != 0)) || (bStack_243 = 1, (int)uStack_208 != 0)) {
      bStack_243 = 0;
    }
    cVar20 = FUN_001d6480(0xa3a,iVar24,1);
    if (((cVar20 == '\0') &&
        ((cVar58 == '\0' || (cVar20 = FUN_001d6480(0x2a3b,iVar24,1), cVar20 == '\0')))) ||
       ((uVar23 != 0 || (iVar25 != 0)))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    cVar20 = FUN_001d6480(0xa22,iVar24,0);
    if (((*(byte *)(uStack_258 + 8) & 2) == 0) || ((*(byte *)(uStack_258 + 0xc) & 1) == 0)) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    bVar7 = true;
    cVar22 = FUN_001d4290(0x20d,0,1);
    if ((cVar22 == '\0') && (cVar22 = FUN_001d4290(0x273,0,1), cVar22 == '\0')) {
      bVar13 = false;
    }
    else {
      bVar13 = true;
    }
    if ((!bVar12) ||
       ((cVar22 = FUN_001d4290(0x27c,0,0), cVar22 == '\0' &&
        (cVar22 = FUN_001d4290(0x27b,0,0), cVar22 == '\0')))) {
      bVar7 = false;
    }
    cVar22 = FUN_001d6480(0x20e,iVar24,1);
    if ((cVar22 != '\0') || ((bVar12 && (cVar22 = FUN_001d6480(0x27a,iVar24,1), cVar22 != '\0')))) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    cVar22 = FUN_001d4290(0x201,0,1);
    uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
    if (cVar22 == '\0') {
      cVar22 = FUN_001d4290(0x202,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if (cVar22 != '\0') {
        if (bStack_28c == 0) {
          uVar26 = 0x200001;
          if (cStack_293 != '\0') {
            uVar26 = 0x20000d;
          }
          uVar46 = uVar46 | uVar26;
        }
        else {
          uVar46 = uVar46 | 0x200005;
        }
        goto LAB_002165ea;
      }
      cVar22 = FUN_001d4290(0x203,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if ((cVar22 != '\0') && (uVar51 != 0)) {
        if (*(char *)(uStack_258 + 0xe64) != '\0') {
          fVar71 = *(float *)(uStack_228 + 0x88) - *(float *)(uStack_258 + 0x3d80);
          if (fVar71 <= 0.0) {
            fVar71 = 0.0;
          }
          *(float *)(uStack_228 + 0x98) = fVar71;
          *(undefined4 *)(uStack_228 + 0xa0) = 0;
          *(undefined4 *)(uStack_228 + 0xa8) = 0;
          lVar33 = uStack_258;
          goto LAB_00216e36;
        }
        uVar26 = (uint)bStack_28c * 4 + 0x200002;
LAB_002166c4:
        lVar33 = uStack_258;
        uVar46 = uVar26 | uVar46;
LAB_002166c7:
        FUN_002137c0(lVar52,lVar52 + 0x54,uVar46);
        *(undefined1 *)(lVar52 + 0xe84) = 1;
        *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
        goto LAB_00216e36;
      }
      cVar22 = FUN_001d4290(0x204,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if ((cVar22 != '\0') && (uVar51 != 0)) {
        if (*(char *)(uStack_258 + 0xe64) == '\0') {
          uVar26 = (uint)bStack_28c * 4 + 0x200003;
          goto LAB_002166c4;
        }
        fVar68 = *(float *)(uStack_258 + 0x3d80) + *(float *)(uStack_228 + 0x88);
        fVar71 = *(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x90);
        if (fVar71 <= fVar68) {
          fVar68 = fVar71;
        }
        *(float *)(uStack_228 + 0x98) = fVar68;
        *(undefined4 *)(uStack_228 + 0xa0) = 0;
        *(undefined4 *)(uStack_228 + 0xa8) = 0;
        lVar33 = uStack_258;
        goto LAB_00216e36;
      }
      cVar22 = FUN_001d4290(0x205,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if ((cVar22 != '\0') && (uVar51 != 0)) {
        FUN_002137c0(lVar52,lVar52 + 0x54,uVar46 | 0x20000e);
        *(undefined1 *)(lVar52 + 0xe84) = 1;
        *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
        fStack_1f0 = fVar71 - (float)(int)(float)uStack_278 * *(float *)(uStack_258 + 0x3d80);
        lVar33 = uStack_258;
        goto LAB_00216e36;
      }
      cVar22 = FUN_001d4290(0x206,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if ((cVar22 != '\0') && (uVar51 != 0)) {
        FUN_002137c0(lVar52,lVar52 + 0x54,uVar46 | 0x20000f);
        *(undefined1 *)(lVar52 + 0xe84) = 1;
        *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
        fStack_1f0 = fVar71 + (float)(int)(float)uStack_278 * *(float *)(uStack_258 + 0x3d80);
        lVar33 = uStack_258;
        goto LAB_00216e36;
      }
      cVar22 = FUN_001d4290(0x207,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if (cVar22 != '\0') {
        uVar26 = uVar46 | 0x200006;
        uVar46 = uVar46 | 0x200004;
LAB_0021685d:
        lVar33 = uStack_258;
        if (*(char *)(uStack_258 + 0xe64) != '\0') {
          uVar46 = uVar26;
        }
        goto LAB_002166c7;
      }
      cVar22 = FUN_001d4290(0x208,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if (cVar22 != '\0') {
        uVar26 = uVar46 | 0x200007;
        uVar46 = uVar46 | 0x200005;
        goto LAB_0021685d;
      }
      cVar22 = FUN_001d4290(0x20a,0,1);
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if (((cVar22 != '\0') && (uVar23 == 0)) && (!bVar56)) {
        if ((*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c)) && (cStack_293 != '\0')) {
          FUN_002137c0(lVar52,lVar52 + 0x54,0x60000d);
          *(undefined1 *)(lVar52 + 0xe84) = 1;
          *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
        }
        uVar46 = uVar46 | 0x200008;
        goto LAB_002165ea;
      }
      cVar22 = FUN_001d4290(0x20b,0,1);
      lVar33 = uStack_258;
      uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
      if ((cVar22 != '\0') && (uVar23 == 0)) {
        if (*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c)) {
          if (cStack_293 == '\0') {
            if ((((cStack_244 != '\0') && (*(char *)(uStack_258 + 0xe67) != '\0')) &&
                (*(char *)(uStack_258 + 0xe66) == '\0')) && (*(char *)(uStack_258 + 0xe64) == '\0'))
            {
              FUN_00214c20(lVar52,0x600004);
              uVar46 = uVar46 | 0x200009;
              goto LAB_002166c7;
            }
          }
          else {
            FUN_002137c0(lVar52,lVar52 + 0x54,0x60000c);
            *(undefined1 *)(lVar52 + 0xe84) = 1;
            *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
          }
        }
        lVar33 = uStack_258;
        uVar46 = uVar46 | 0x200009;
        goto LAB_002166c7;
      }
      if ((bVar13) || (bVar7)) {
        if ((uVar51 == 0) || (bVar7 != false)) {
LAB_00216da0:
          bStack_291 = 1;
          if ((*(char *)(uStack_258 + 0x5c) == '\0') || (uVar51 != 0)) {
            bVar16 = true;
          }
          else {
            *(undefined4 *)(lVar52 + 0x58) = 0;
            *(undefined4 *)(lVar52 + 0x5c) = *(undefined4 *)(lVar52 + 0xc);
            *(undefined4 *)(lVar52 + 0x54) = *(undefined4 *)(lVar52 + 0xc);
            *(undefined1 *)(lVar52 + 0x6a) = 0;
          }
        }
        else {
          if ((param_6 & 0x800) == 0) {
            if (*(char *)(uStack_258 + 0xe64) != '\0') goto LAB_00216da0;
          }
          else if (*(char *)(uStack_258 + 0xe64) == '\0') goto LAB_00216da0;
          if (uVar23 == 0) {
            uStack_208 = (char *)CONCAT44(uStack_208._4_4_,10);
            in_stack_fffffffffffffd40 =
                 (float *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd40 >> 0x20),2);
            in_stack_fffffffffffffd38 = param_8;
            cVar20 = FUN_00214c50(uStack_258,&uStack_208,param_6,param_7,param_8,
                                  in_stack_fffffffffffffd40);
            if (cVar20 != '\0') {
              FUN_002137c0(lVar52,lVar52 + 0x54,(ulonglong)uStack_208 & 0xffffffff);
              *(undefined1 *)(lVar52 + 0xe84) = 1;
              *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
            }
          }
        }
        goto LAB_00216e36;
      }
      if (!bVar12) {
        if ((bStack_243 == 0) && (!bVar14)) {
          if (cVar20 == '\0') {
            if ((bVar56) || (cStack_242 != '\0')) {
              if (*(longlong *)(uStack_258 + 0xb0) != 0) {
                iVar25 = *(int *)(lVar52 + 0x58);
                iVar27 = *(int *)(lVar52 + 0x5c);
                if (iVar25 == iVar27) {
                  iVar48 = *(int *)(lVar52 + 0xc);
                  iVar27 = 0;
                }
                else {
                  iVar48 = iVar25;
                  if (iVar25 < iVar27) {
                    iVar48 = iVar27;
                    iVar27 = iVar25;
                  }
                }
                puVar44 = (ushort *)(*(longlong *)(lVar52 + 0x20) + (longlong)iVar48 * 2);
                puVar42 = (ushort *)(*(longlong *)(lVar52 + 0x20) + (longlong)iVar27 * 2);
                iVar25 = 0;
                while (((puVar44 == (ushort *)0x0 || (puVar42 < puVar44)) &&
                       (uVar3 = *puVar42, uVar3 != 0))) {
                  puVar42 = puVar42 + 1;
                  if (uVar3 < 0x80) {
                    iVar25 = iVar25 + 1;
                  }
                  else {
                    iVar25 = iVar25 + (3 - (uint)(uVar3 < 0x800));
                  }
                }
                uVar35 = FUN_001ca8d0((longlong)(iVar25 + 1));
                FUN_001c6fd0(uVar35,iVar25 + 1,*(longlong *)(lVar52 + 0x20) + (longlong)iVar27 * 2,
                             *(longlong *)(lVar52 + 0x20) + (longlong)iVar48 * 2);
                if (*(code **)(_DAT_007ea8c8 + 0xb0) != (code *)0x0) {
                  (**(code **)(_DAT_007ea8c8 + 0xb0))(*(undefined8 *)(_DAT_007ea8c8 + 0xb8),uVar35);
                }
                FUN_001ca910();
              }
              if (bVar56) {
                *(undefined1 *)(lVar52 + 0xe84) = 1;
                piVar5 = (int *)(lVar52 + 0x54);
                if (*(int *)(lVar52 + 0x58) == *(int *)(lVar52 + 0x5c)) {
                  *(undefined4 *)(lVar52 + 0x58) = 0;
                  iVar25 = *(int *)(lVar52 + 0xc);
                  *(int *)(lVar52 + 0x5c) = iVar25;
                  *(int *)(lVar52 + 0x54) = iVar25;
                  *(undefined1 *)(lVar52 + 0x6a) = 0;
                  if (iVar25 == 0) goto LAB_00216e36;
                }
                iVar25 = *(int *)(lVar52 + 0xc);
                iVar27 = *(int *)(lVar52 + 0x5c);
                iVar48 = *(int *)(lVar52 + 0x58);
                if (iVar48 != iVar27) {
                  if (iVar25 < iVar48) {
                    *(int *)(lVar52 + 0x58) = iVar25;
                    iVar48 = iVar25;
                  }
                  if (iVar25 < iVar27) {
                    *(int *)(lVar52 + 0x5c) = iVar25;
                    iVar27 = iVar25;
                  }
                  if (iVar48 == iVar27) {
                    *piVar5 = iVar48;
                  }
                }
                if (iVar25 < *piVar5) {
                  *piVar5 = iVar25;
                }
                if (iVar48 != iVar27) {
                  if (iVar48 < iVar27) {
                    FUN_002136a0(lVar52,piVar5,iVar48,iVar27 - iVar48);
                    *(int *)(lVar52 + 0x5c) = *(int *)(lVar52 + 0x58);
                    *piVar5 = *(int *)(lVar52 + 0x58);
                    *(undefined1 *)(lVar52 + 0x6a) = 0;
                    goto LAB_00216e36;
                  }
                  FUN_002136a0(lVar52,piVar5,iVar27,iVar48 - iVar27);
                  *(int *)(lVar52 + 0x58) = *(int *)(lVar52 + 0x5c);
                  *piVar5 = *(int *)(lVar52 + 0x5c);
                }
                *(undefined1 *)(lVar52 + 0x6a) = 0;
              }
            }
            else if (bVar10) {
              pcVar32 = (char *)FUN_001caa00();
              uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
              lVar33 = uStack_258;
              if (pcVar32 != (char *)0x0) {
                lVar33 = -1;
                do {
                  lVar33 = lVar33 + 1;
                } while (pcVar32[lVar33] != '\0');
                puVar34 = (undefined2 *)FUN_001ca8d0((longlong)(int)lVar33 * 2 + 2);
                lVar33 = uStack_258;
                uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
                iVar25 = 0;
                cVar20 = *pcVar32;
                puVar17 = puVar34;
                while (uStack_278 = puVar17, cVar20 != '\0') {
                  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffd40 >> 0x20);
                  iVar27 = FUN_001c6a00(&uStack_208,pcVar32,0);
                  pcVar32 = pcVar32 + iVar27;
                  in_stack_fffffffffffffd40 = (float *)CONCAT44(uVar30,4);
                  in_stack_fffffffffffffd38 = param_8;
                  cVar20 = FUN_00214c50(lVar33,&uStack_208,param_6,param_7,param_8,
                                        in_stack_fffffffffffffd40);
                  uVar30 = (undefined4)((ulonglong)pfVar53 >> 0x20);
                  if (cVar20 != '\0') {
                    *puVar34 = (undefined2)uStack_208;
                    iVar25 = iVar25 + 1;
                    puVar34 = puVar34 + 1;
                  }
                  puVar17 = uStack_278;
                  cVar20 = *pcVar32;
                }
                puVar17[iVar25] = 0;
                if (0 < iVar25) {
                  iVar27 = *(int *)(lVar52 + 0xc);
                  iVar48 = *(int *)(lVar52 + 0x5c);
                  iVar41 = *(int *)(lVar52 + 0x58);
                  if (iVar41 != iVar48) {
                    if (iVar27 < iVar41) {
                      *(int *)(lVar52 + 0x58) = iVar27;
                      iVar41 = iVar27;
                    }
                    if (iVar27 < iVar48) {
                      *(int *)(lVar52 + 0x5c) = iVar27;
                      iVar48 = iVar27;
                    }
                    if (iVar41 == iVar48) {
                      *(int *)(lVar52 + 0x54) = iVar41;
                    }
                  }
                  if (iVar27 < *(int *)(lVar52 + 0x54)) {
                    *(int *)(lVar52 + 0x54) = iVar27;
                  }
                  FUN_00213730(lVar52,lVar52 + 0x54);
                  cVar20 = FUN_00213200(lVar52,*(undefined4 *)(lVar52 + 0x54),puVar17,iVar25);
                  if (cVar20 != '\0') {
                    FUN_00214ab0(lVar52 + 0x54,*(undefined4 *)(lVar52 + 0x54),iVar25);
                    *(int *)(lVar52 + 0x54) = *(int *)(lVar52 + 0x54) + iVar25;
                    *(undefined1 *)(lVar52 + 0x6a) = 0;
                  }
                  *(undefined1 *)(lVar52 + 0xe84) = 1;
                }
                FUN_001ca910(puVar17);
              }
            }
          }
          else {
            *(undefined4 *)(lVar52 + 0x58) = 0;
            *(undefined4 *)(lVar52 + 0x5c) = *(undefined4 *)(lVar52 + 0xc);
            *(undefined4 *)(lVar52 + 0x54) = *(undefined4 *)(lVar52 + 0xc);
            *(undefined1 *)(lVar52 + 0x6a) = 0;
            *(undefined1 *)(lVar52 + 0xe84) = 1;
          }
          goto LAB_00216e36;
        }
        FUN_002137c0(lVar52,lVar52 + 0x54,(bStack_243 ^ 1) + 0x20000a);
        *(undefined4 *)(lVar52 + 0x5c) = *(undefined4 *)(lVar52 + 0x54);
        *(undefined4 *)(lVar52 + 0x58) = *(undefined4 *)(lVar52 + 0x54);
        goto LAB_002165f9;
      }
      if ((param_6 & 0x100000) == 0) {
        bVar56 = true;
        bVar15 = true;
        bVar16 = true;
        bVar11 = false;
        bVar9 = false;
      }
      else if ((bool)*(char *)param_3 == bVar7) {
        bVar11 = false;
        bVar9 = false;
        bVar16 = true;
        bVar56 = false;
      }
      else {
        bVar56 = true;
        bVar15 = true;
      }
    }
    else {
      if (bStack_28c == 0) {
        uVar26 = 0x200000;
        if (cStack_293 != '\0') {
          uVar26 = 0x20000c;
        }
      }
      else {
        uVar26 = 0x200004;
      }
      uVar46 = uVar46 | uVar26;
LAB_002165ea:
      FUN_002137c0(lVar52,lVar52 + 0x54,uVar46);
LAB_002165f9:
      *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
      *(undefined1 *)(lVar52 + 0xe84) = 1;
      lVar33 = uStack_258;
LAB_00216e36:
      bVar56 = false;
    }
    if ((*(int *)(lVar52 + 0x58) != *(int *)(lVar52 + 0x5c)) && (bVar9)) {
      bVar11 = true;
    }
  }
  uVar46 = uStack_278._4_4_;
  lVar49 = 0;
  iVar25 = 0;
  uStack_208 = (char *)0x0;
  uVar31 = (ulonglong)uStack_278._4_4_;
  uStack_278 = (undefined2 *)(uVar31 << 0x20);
  fVar71 = fStack_248;
  if (*(int *)(lVar33 + 0x40a8) == iVar24) {
    if (uVar23 == 0) {
      if (bVar56) {
        if ((param_6 & 0x100000) == 0) {
          pcVar32 = *(char **)(lVar52 + 0x40);
          pfVar53 = param_3;
          do {
            cVar20 = *(char *)pfVar53;
            cVar22 = *(char *)((longlong)pfVar53 + ((longlong)pcVar32 - (longlong)param_3));
            if (cVar20 != cVar22) break;
            pfVar53 = (float *)((longlong)pfVar53 + 1);
          } while (cVar22 != '\0');
          bVar56 = bVar15;
          if (cVar20 != cVar22) {
            iVar25 = *(int *)(lVar52 + 0x38) + -1;
            uStack_278 = (undefined2 *)CONCAT44(uVar46,iVar25);
            bStack_294 = 1;
            lStack_1d0 = 0;
            lStack_1c8 = 0;
            lStack_1c0 = 0;
            uStack_208 = pcVar32;
            if (0 < iVar25) {
              iVar27 = FUN_001c6df0(pcVar32,pcVar32 + iVar25);
              FUN_00226820(&lStack_1d0,(longlong)(iVar27 + 1));
              in_stack_fffffffffffffd38 = (undefined8 *)0x0;
              FUN_001c6bb0(lStack_1d0,lStack_1c8 - lStack_1d0 >> 1,pcVar32,pcVar32 + iVar25,0);
              lVar49 = (lStack_1c8 - lStack_1d0 >> 1) + -1;
            }
            FUN_00214b60(lVar52,lVar52 + 0x54,lStack_1d0,lVar49);
            if (lStack_1d0 != 0) {
              if ((0xfff < (ulonglong)((lStack_1c0 - lStack_1d0 >> 1) * 2)) &&
                 (0x1f < (lStack_1d0 - *(longlong *)(lStack_1d0 + -8)) - 8U)) {
                FUN_004c2024(0,0,0,0,0);
                pcVar6 = (code *)swi(3);
                uVar31 = (*pcVar6)();
                return uVar31;
              }
              FUN_0049c290();
              lStack_1d0 = 0;
              lStack_1c8 = 0;
              lStack_1c0 = 0;
            }
          }
        }
        else {
          uStack_208 = (char *)0x643c45;
          uStack_278 = (undefined2 *)(uVar31 << 0x20);
          bStack_294 = 1;
          iVar25 = *(int *)(lVar52 + 0xc);
          lVar49 = FUN_002147b0(lVar52 + 0x74,0,iVar25,0);
          if ((lVar49 != 0) && (0 < iVar25)) {
            lVar43 = 0;
            do {
              *(undefined2 *)(lVar49 + lVar43 * 2) =
                   *(undefined2 *)(*(longlong *)(lVar52 + 0x20) + lVar43 * 2);
              lVar43 = lVar43 + 1;
            } while (lVar43 < iVar25);
          }
          FUN_00213130(lVar52,0,*(undefined4 *)(lVar52 + 0xc));
          *(undefined8 *)(lVar52 + 0x58) = 0;
          *(undefined4 *)(lVar52 + 0x54) = 0;
        }
      }
      *(undefined1 *)(lVar52 + 0x48) = 1;
      FUN_001df4a0(lVar52 + 0x28,*(int *)(lVar52 + 0x18) * 4 + 1);
      FUN_001c6fd0(*(undefined8 *)(lVar52 + 0x30),*(undefined4 *)(lVar52 + 0x28),
                   *(undefined8 *)(lVar52 + 0x20),0);
    }
    uVar29 = 0;
    fVar71 = fStack_248;
    if ((!bVar56) || ((bStack_291 != 0 && ((param_6 & 0x20) != 0)))) {
      if ((param_6 & 0x801c0) != 0) {
        if (((param_6 & 0x40) == 0) || (cVar20 = FUN_001d6480(0x200,iVar24,0), cVar20 == '\0')) {
          if ((char)param_6 < '\0') {
            cVar20 = FUN_001d4290(0x203,0,1);
            if (cVar20 == '\0') {
              cVar20 = FUN_001d4290(0x204,0,1);
              if (cVar20 == '\0') goto LAB_00217184;
              uVar28 = 0x80;
              uVar29 = 0x204;
            }
            else {
              uVar28 = 0x80;
              uVar29 = 0x203;
            }
          }
          else {
LAB_00217184:
            uVar28 = 0x80000;
            if (((param_6 & 0x80000) == 0) || (*(char *)(lVar52 + 0xe86) == '\0')) {
              fVar71 = fStack_248;
              if ((param_6 >> 8 & 1) == 0) goto LAB_002173be;
              uVar28 = 0x100;
            }
          }
        }
        else {
          uVar28 = 0x40;
          uVar29 = 0x200;
        }
        iVar25 = 0;
        uStack_190 = 0;
        uStack_177 = 0;
        uStack_19c = param_6;
        puStack_198 = param_8;
        pfStack_188 = param_3;
        if (uVar23 == 0) {
          pfStack_188 = *(float **)(lVar52 + 0x30);
        }
        iStack_180 = *(int *)(lVar52 + 0x10);
        uStack_17c = *(undefined4 *)(lVar52 + 0x4c);
        cStack_178 = '\0';
        puVar44 = *(ushort **)(lVar52 + 0x20);
        puVar42 = puVar44;
        iVar27 = iVar25;
        while (((puVar44 + *(int *)(lVar52 + 0x54) == (ushort *)0x0 ||
                (puVar42 < puVar44 + *(int *)(lVar52 + 0x54))) && (uVar3 = *puVar42, uVar3 != 0))) {
          puVar42 = puVar42 + 1;
          if (uVar3 < 0x80) {
            iVar27 = iVar27 + 1;
          }
          else {
            iVar27 = iVar27 + (3 - (uint)(uVar3 < 0x800));
          }
        }
        puVar42 = puVar44;
        iVar48 = iVar25;
        while (((puVar44 + *(int *)(lVar52 + 0x58) == (ushort *)0x0 ||
                (puVar42 < puVar44 + *(int *)(lVar52 + 0x58))) && (uVar3 = *puVar42, uVar3 != 0))) {
          puVar42 = puVar42 + 1;
          if (uVar3 < 0x80) {
            iVar48 = iVar48 + 1;
          }
          else {
            iVar48 = iVar48 + (3 - (uint)(uVar3 < 0x800));
          }
        }
        puVar42 = puVar44 + *(int *)(lVar52 + 0x5c);
        while (((puVar42 == (ushort *)0x0 || (puVar44 < puVar42)) && (uVar3 = *puVar44, uVar3 != 0))
              ) {
          puVar44 = puVar44 + 1;
          if (uVar3 < 0x80) {
            iVar25 = iVar25 + 1;
          }
          else {
            iVar25 = iVar25 + (3 - (uint)(uVar3 < 0x800));
          }
        }
        uStack_16c = (undefined1)iVar25;
        uStack_16b = (undefined2)((uint)iVar25 >> 8);
        uStack_169 = (undefined1)((uint)iVar25 >> 0x18);
        lStack_1a8 = lVar33;
        uStack_1a0 = uVar28;
        uStack_18c = uVar29;
        iStack_174 = iVar27;
        iStack_170 = iVar48;
        (*param_7)(&lStack_1a8);
        iVar41 = iStack_174;
        cVar20 = cStack_178;
        pfVar53 = pfStack_188;
        if ((iStack_174 != iVar27) || (cStack_178 != '\0')) {
          uVar29 = FUN_001c6df0(pfStack_188,(longlong)pfStack_188 + (longlong)iStack_174);
          *(undefined4 *)(lVar52 + 0x54) = uVar29;
          *(undefined1 *)(lVar52 + 0xe84) = 1;
        }
        iVar27 = iStack_170;
        if ((iStack_170 != iVar48) || (cVar20 != '\0')) {
          if (iStack_170 == iVar41) {
            uVar29 = *(undefined4 *)(lVar52 + 0x54);
          }
          else {
            uVar29 = FUN_001c6df0(pfVar53,(longlong)pfVar53 + (longlong)iStack_170);
          }
          *(undefined4 *)(lVar52 + 0x58) = uVar29;
        }
        iVar48 = CONCAT13(uStack_169,CONCAT21(uStack_16b,uStack_16c));
        if ((iVar48 != iVar25) || (lVar33 = uStack_258, fVar71 = fStack_248, cVar20 != '\0')) {
          if (iVar48 == iVar27) {
            uVar29 = *(undefined4 *)(lVar52 + 0x58);
          }
          else {
            uVar29 = FUN_001c6df0(pfVar53,(longlong)pfVar53 + (longlong)iVar48);
          }
          *(undefined4 *)(lVar52 + 0x5c) = uVar29;
          lVar33 = uStack_258;
          fVar71 = fStack_248;
          if (cVar20 != '\0') {
            FUN_00214e60(lVar52,pfVar53,iStack_180);
            fVar71 = fStack_248;
            if (((int)(float)uStack_238 < iStack_180) && (fStack_248 != 0.0)) {
              FUN_001df580((int *)(lVar52 + 0x18),
                           (iStack_180 - (int)(float)uStack_238) + *(int *)(lVar52 + 0x18));
            }
            in_stack_fffffffffffffd38 = (undefined8 *)0x0;
            uVar29 = FUN_001c6bb0(*(undefined8 *)(lVar52 + 0x20),*(undefined4 *)(lVar52 + 0x18),
                                  pfStack_188,0,0);
            *(undefined4 *)(lVar52 + 0xc) = uVar29;
            *(int *)(lVar52 + 0x10) = iStack_180;
            *(undefined4 *)(lVar52 + 0xe80) = 0xbe99999a;
            lVar33 = uStack_258;
          }
        }
      }
LAB_002173be:
      if (uVar23 == 0) {
        pcVar32 = *(char **)(lVar52 + 0x30);
        pcVar37 = pcVar32;
        do {
          cVar20 = *pcVar37;
          cVar22 = pcVar37[(longlong)param_3 - (longlong)pcVar32];
          if (cVar20 != cVar22) break;
          pcVar37 = pcVar37 + 1;
        } while (cVar22 != '\0');
        if (cVar20 != cVar22) {
          iVar25 = *(int *)(lVar52 + 0x10);
          bStack_294 = 1;
          uStack_208 = pcVar32;
          goto LAB_0021708c;
        }
      }
    }
    iVar25 = (int)(float)uStack_278;
  }
LAB_0021708c:
  pcVar32 = uStack_208;
  if (*(int *)(lVar33 + 0x5d58) == iVar24) {
    if (((*(int *)(lVar33 + 0x40a8) != iVar24) &&
        (uVar46 = uVar23, cVar20 = FUN_001cd8f0(), cVar20 != '\0')) && (uVar46 == 0)) {
      pcVar37 = *(char **)(lVar33 + 0x5d68);
      pcVar36 = pcVar37;
      do {
        cVar20 = *pcVar36;
        cVar22 = pcVar36[(longlong)param_3 - (longlong)pcVar37];
        if (cVar20 != cVar22) break;
        pcVar36 = pcVar36 + 1;
      } while (cVar22 != '\0');
      if (cVar20 != cVar22) {
        iVar25 = *(int *)(lVar33 + 0x5d60) + -1;
        bStack_294 = 1;
        pcVar32 = pcVar37;
        uStack_208 = pcVar37;
      }
    }
    *(undefined4 *)(lVar33 + 0x5d58) = 0;
  }
  pfStackX_18 = param_3;
  if (pcVar32 != (char *)0x0) {
    if (fVar71 != 0.0) {
      uStack_150 = 0;
      uStack_138 = 0;
      uStack_130 = 0;
      uStack_160 = 0x40000;
      uStack_15c = param_6;
      iStack_13c = iVar25 + 1;
      if (iVar25 + 1 <= param_4) {
        iStack_13c = param_4;
      }
      puStack_158 = param_8;
      lStack_168 = lVar33;
      pfStack_148 = param_3;
      iStack_140 = iVar25;
      (*param_7)(&lStack_168);
      pfStackX_18 = pfStack_148;
      pcVar32 = uStack_208;
      param_4 = iStack_13c;
      iVar25 = iStack_13c + -1;
      if (iStack_140 < iStack_13c + -1) {
        iVar25 = iStack_140;
      }
    }
    if (iVar25 + 1 < param_4) {
      param_4 = iVar25 + 1;
    }
    uVar31 = (ulonglong)param_4;
    if (uVar31 != 0) {
      if (1 < uVar31) {
        FUN_0056bcd0(pfStackX_18,pcVar32,uVar31 - 1);
      }
      *(undefined1 *)((uVar31 - 1) + (longlong)pfStackX_18) = 0;
    }
  }
  if (*(int *)(lVar33 + 0x40a8) == iVar24) {
    if (bVar16) {
      FUN_001ca250(0,0);
    }
    else {
      *(undefined4 *)(lVar33 + 25000) = 1;
    }
  }
  uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  if (uVar51 == 0) {
    FUN_001c8b00(&uStack_268,iVar24,1);
    fVar65 = fStack_1dc;
    uStack_208 = *(char **)(_DAT_007ea8c8 + 0x3a84);
    uStack_200 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a8c);
    fStack_1fc = *(float *)(_DAT_007ea8c8 + 0x3a90) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    uStack_258 = CONCAT44(fStack_1dc,fStack_1e0);
    uStack_238 = CONCAT44(fVar62,fVar69);
    lVar49 = _DAT_007ea8c8;
    uVar28 = FUN_001c7170(&uStack_208);
    uVar31 = (ulonglong)in_stack_fffffffffffffd40 & 0xffffffff00000000;
    uVar35 = CONCAT44(uVar29,uVar59);
    FUN_001f9fb0(*(undefined8 *)(*(longlong *)(lVar49 + 0x4048) + 0x298),&uStack_238,&uStack_258,
                 uVar28,uVar35,uVar31);
    uVar28 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uStack_258 = *(undefined8 *)(_DAT_007ea8c8 + 0x3a64);
    fStack_250 = *(float *)(_DAT_007ea8c8 + 0x3a6c);
    fStack_24c = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    uVar29 = FUN_001c7170(&uStack_258);
    in_stack_fffffffffffffd40 = (float *)(uVar31 & 0xffffffff00000000);
    in_stack_fffffffffffffd38 = (undefined8 *)CONCAT44(uVar28,uVar59);
    FUN_001f9eb0(*(undefined8 *)(uStack_210 + 0x298),&uStack_268,&uStack_260,uVar29,
                 in_stack_fffffffffffffd38,in_stack_fffffffffffffd40,CONCAT44(uVar30,_DAT_006832b0))
    ;
    uStack_258 = CONCAT44(fVar62,fVar69);
    fVar71 = fVar72 + fStack_230;
    fStack_24c = fVar62 + fVar73;
    fVar69 = fStack_230 + *(float *)(lVar33 + 0x392c);
    fVar68 = *(float *)(_DAT_007ea8c8 + 0x3d80);
    fStack_250 = fVar71;
    fStack_248 = fVar71;
    if (pfStackX_18 != (float *)0x0) {
      in_stack_fffffffffffffd38 =
           (undefined8 *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffd38 >> 0x20),fStack_1e4);
      in_stack_fffffffffffffd40 = pfStackX_18;
      FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&uStack_210,
                   *(float *)(_DAT_007ea8c8 + 0x3d80),fVar70,in_stack_fffffffffffffd38,pfStackX_18,0
                   ,0);
      fVar68 = uStack_210._4_4_;
    }
    fStack_1f4 = (fVar62 + fVar65) * fVar60 - fVar68 * fVar60;
  }
  else {
    uStack_258 = CONCAT44(fVar62,fVar69);
    fVar71 = fVar72 + fStack_230;
    fStack_24c = fVar62 + fVar73;
    fVar69 = *(float *)(uStack_228 + 0x100);
    fStack_1f4 = *(float *)(uStack_228 + 0x104);
    fStack_250 = fVar71;
    fStack_248 = fVar71;
  }
  pcVar32 = uStack_208;
  uVar31 = (ulonglong)uStack_278;
  uVar59 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  pfVar53 = (float *)0x0;
  fVar62 = fVar62 + fVar73;
  uStack_238 = CONCAT44(uStack_238._4_4_,fVar62);
  uStack_208 = (char *)((ulonglong)uStack_208 & 0xffffffff00000000);
  uVar19 = (ulonglong)uStack_208;
  fVar70 = 0.0;
  uStack_278 = (undefined2 *)((ulonglong)uStack_278 & 0xffffffff00000000);
  uVar18 = (ulonglong)uStack_278;
  if (cStack_270 != '\0') {
    pfStackX_18 = *(float **)(lVar52 + 0x30);
  }
  lVar49 = -1;
  pfVar50 = pfVar53;
  if (bVar21 != 0) {
    lVar43 = -1;
    do {
      lVar43 = lVar43 + 1;
    } while (*(char *)((longlong)param_2 + lVar43) != '\0');
    pfVar50 = (float *)(lVar43 + (longlong)param_2);
    pfStackX_18 = param_2;
  }
  uStack_208._4_4_ = SUB84(pcVar32,4);
  uStack_278._4_4_ = SUB84(uVar31,4);
  fStack_1f8 = fVar69;
  if ((!bVar9) && (!bVar11)) {
    if (uVar51 == 0) {
      if (bVar21 == 0) {
        if (*(int *)(lVar33 + 0x40a8) == iVar24) {
          pfVar50 = (float *)((longlong)*(int *)(lVar52 + 0x10) + (longlong)pfStackX_18);
        }
        else {
          lVar43 = -1;
          do {
            lVar43 = lVar43 + 1;
          } while (*(char *)((longlong)pfStackX_18 + lVar43) != '\0');
          pfVar50 = (float *)((longlong)pfStackX_18 + lVar43);
        }
      }
      fVar62 = _DAT_00683220;
      fVar69 = _DAT_006832b0;
      fVar72 = fStack_240;
      uStack_278 = (undefined2 *)uVar18;
      uStack_208 = (char *)uVar19;
      if (0x1fffff < (longlong)pfVar50 - (longlong)pfStackX_18) goto LAB_00218265;
    }
    else {
      cVar20 = *(char *)pfStackX_18;
      pcVar32 = (char *)((longlong)pfStackX_18 + 1);
      pfVar50 = pfVar53;
      while (uVar23 = (uint)pfVar50, cVar20 != '\0') {
        uVar46 = uVar23 + 1;
        if (cVar20 != '\n') {
          uVar46 = uVar23;
        }
        pfVar50 = (float *)(ulonglong)uVar46;
        cVar20 = *pcVar32;
        pcVar32 = pcVar32 + 1;
      }
      pfVar50 = (float *)(pcVar32 + -1);
      if ((*(char *)pfVar50 != '\n') && (*(char *)pfVar50 != '\r')) {
        uVar23 = uVar23 + 1;
      }
      uStack_208 = (char *)CONCAT44(uStack_208._4_4_,fVar72);
      uStack_278 = (undefined2 *)
                   CONCAT44(uStack_278._4_4_,(float)(int)uVar23 * *(float *)(lVar33 + 0x3d80));
    }
    puVar1 = (undefined8 *)(_DAT_007ea8c8 + 0x39e4 + (ulonglong)bVar21 * 0x10);
    uStack_268 = *puVar1;
    uStack_260 = CONCAT44(*(float *)((longlong)puVar1 + 0xc) * *(float *)(_DAT_007ea8c8 + 0x38f0),
                          *(undefined4 *)(puVar1 + 1));
    lVar43 = uStack_228;
    uVar23 = FUN_001c7170(&uStack_268);
    lVar43 = *(longlong *)(lVar43 + 0x298);
    pfVar40 = (float *)&uStack_258;
    if (uVar51 != 0) {
      pfVar40 = pfVar53;
    }
    fVar70 = *(float *)(lVar33 + 0x3d80);
    lVar52 = *(longlong *)(lVar33 + 0x3d78);
    fVar62 = _DAT_00683220;
    fVar69 = _DAT_006832b0;
    fVar72 = fStack_240;
    if ((uVar23 & 0xff000000) != 0) {
      pfVar53 = pfVar50;
      if (pfVar50 == (float *)0x0) {
        do {
          lVar49 = lVar49 + 1;
        } while (*(char *)((longlong)pfStackX_18 + lVar49) != '\0');
        pfVar53 = (float *)((longlong)pfStackX_18 + lVar49);
      }
      if (pfStackX_18 != pfVar53) {
        if (lVar52 == 0) {
          lVar52 = *(longlong *)(*(longlong *)(lVar43 + 0x38) + 8);
        }
        if (fVar70 == 0.0) {
          fVar70 = *(float *)(*(longlong *)(lVar43 + 0x38) + 0x10);
        }
        uStack_268 = *(undefined8 *)(lVar43 + 0x88);
        uStack_260 = *(ulonglong *)(lVar43 + 0x90);
        if (pfVar40 != (float *)0x0) {
          fVar62 = (float)uStack_268;
          if ((float)uStack_268 <= *pfVar40) {
            fVar62 = *pfVar40;
          }
          uStack_268._4_4_ = (float)((ulonglong)uStack_268 >> 0x20);
          if (uStack_268._4_4_ <= pfVar40[1]) {
            uStack_268._4_4_ = pfVar40[1];
          }
          uStack_268 = CONCAT44(uStack_268._4_4_,fVar62);
          fVar62 = (float)uStack_260;
          if (pfVar40[2] <= (float)uStack_260) {
            fVar62 = pfVar40[2];
          }
          uStack_260._4_4_ = (float)(uStack_260 >> 0x20);
          if (pfVar40[3] <= uStack_260._4_4_) {
            uStack_260._4_4_ = pfVar40[3];
          }
          uStack_260 = CONCAT44(uStack_260._4_4_,fVar62);
        }
        FUN_001ff2d0(lVar52,lVar43,fVar70,&fStack_1f8,CONCAT44(uVar59,uVar23),&uStack_268,
                     pfStackX_18,pfVar53,0,pfVar40 != (float *)0x0);
        fVar62 = _DAT_00683220;
        fVar69 = _DAT_006832b0;
        fVar72 = fStack_240;
      }
    }
    goto LAB_00218265;
  }
  if (bVar21 == 0) {
    pfVar50 = (float *)((longlong)*(int *)(lVar52 + 0x10) + (longlong)pfStackX_18);
  }
  pfVar4 = *(float **)(lVar52 + 0x20);
  fVar72 = 0.0;
  uVar46 = 0xfffffc18;
  pfVar45 = (float *)0xfffffc18;
  pfVar40 = pfVar53;
  if (bVar9) {
    pfVar40 = (float *)((longlong)pfVar4 + (longlong)*(int *)(lVar52 + 0x54) * 2);
    uVar46 = 0xffffffff;
  }
  uVar26 = (uint)bVar9;
  pfVar57 = pfVar53;
  if (bVar11) {
    iVar25 = *(int *)(lVar52 + 0x5c);
    if (*(int *)(lVar52 + 0x58) < *(int *)(lVar52 + 0x5c)) {
      iVar25 = *(int *)(lVar52 + 0x58);
    }
    pfVar57 = (float *)((longlong)pfVar4 + (longlong)iVar25 * 2);
    pfVar45 = (float *)0xffffffff;
    uVar26 = uVar26 + 1;
  }
  uVar54 = (uint)pfVar45;
  iVar25 = uVar26 + (uVar51 != 0);
  uVar26 = 0;
  sVar2 = *(short *)pfVar4;
  pfVar38 = pfVar4;
  while (sVar2 != 0) {
    if (sVar2 == 10) {
      uVar26 = (int)pfVar53 + 1;
      pfVar53 = (float *)(ulonglong)uVar26;
      if ((((uVar46 == 0xffffffff) && (pfVar40 <= pfVar38)) &&
          (iVar25 = iVar25 + -1, uVar46 = uVar26, uVar54 = (uint)pfVar45, iVar25 < 1)) ||
         ((((uint)pfVar45 == 0xffffffff && (pfVar57 <= pfVar38)) &&
          (iVar25 = iVar25 + -1, pfVar45 = pfVar53, uVar54 = uVar26, iVar25 < 1)))) break;
    }
    uVar54 = (uint)pfVar45;
    uVar26 = (uint)pfVar53;
    pfVar38 = (float *)((longlong)pfVar38 + 2);
    sVar2 = *(short *)pfVar38;
  }
  uVar26 = uVar26 + 1;
  uVar8 = uVar26;
  if (uVar46 != 0xffffffff) {
    uVar8 = uVar46;
  }
  pfVar53 = pfVar40;
  uVar46 = uVar26;
  if (uVar54 != 0xffffffff) {
    uVar46 = uVar54;
  }
  do {
    pfVar45 = pfVar53;
    if (pfVar45 <= pfVar4) break;
    pfVar53 = (float *)((longlong)pfVar45 + -2);
  } while (*(short *)((longlong)pfVar45 + -2) != 10);
  piVar5 = *(int **)(lVar33 + 0x3d78);
  fVar60 = 0.0;
  fVar73 = 0.0;
  while (pfVar45 < pfVar40) {
    uVar3 = *(ushort *)pfVar45;
    pfVar45 = (float *)((longlong)pfVar45 + 2);
    if (uVar3 == 10) {
      if (fVar60 <= fVar73) {
        fVar60 = fVar73;
      }
      fVar73 = 0.0;
    }
    else if (uVar3 != 0xd) {
      if ((int)(uint)uVar3 < *piVar5) {
        fVar68 = *(float *)(*(longlong *)(piVar5 + 2) + (ulonglong)uVar3 * 4);
      }
      else {
        fVar68 = (float)piVar5[4];
      }
      fVar73 = fVar73 + fVar68 * (*(float *)(lVar33 + 0x3d80) / (float)piVar5[5]);
    }
  }
  if (fVar73 <= fVar60) {
    fVar73 = fVar60;
  }
  fVar60 = *(float *)(lVar33 + 0x3d80);
  fVar65 = (float)(int)uVar8 * fVar60;
  fVar68 = 0.0;
  pfVar53 = pfVar57;
  if (-1 < (int)uVar46) {
    do {
      pfVar40 = pfVar53;
      if (pfVar40 <= pfVar4) break;
      pfVar53 = (float *)((longlong)pfVar40 + -2);
    } while (*(short *)((longlong)pfVar40 + -2) != 10);
    fVar63 = 0.0;
    fVar68 = 0.0;
    while (pfVar40 < pfVar57) {
      uVar3 = *(ushort *)pfVar40;
      pfVar40 = (float *)((longlong)pfVar40 + 2);
      if (uVar3 == 10) {
        if (fVar63 <= fVar68) {
          fVar63 = fVar68;
        }
        fVar68 = 0.0;
      }
      else if (uVar3 != 0xd) {
        if ((int)(uint)uVar3 < *piVar5) {
          fVar72 = *(float *)(*(longlong *)(piVar5 + 2) + (ulonglong)uVar3 * 4);
        }
        else {
          fVar72 = (float)piVar5[4];
        }
        fVar68 = fVar68 + fVar72 * (fVar60 / (float)piVar5[5]);
      }
    }
    fVar60 = *(float *)(lVar33 + 0x3d80);
    fVar72 = (float)(int)uVar46 * fVar60;
    if (fVar68 <= fVar63) {
      fVar68 = fVar63;
    }
  }
  if (uVar51 != 0) {
    uStack_208 = (char *)CONCAT44(uStack_208._4_4_,fStack_1ec);
    fVar70 = (float)(int)uVar26 * fVar60;
    uStack_278 = (undefined2 *)CONCAT44(uStack_278._4_4_,fVar70);
    uVar18 = (ulonglong)uStack_278;
    uVar19 = (ulonglong)uStack_208;
  }
  uStack_208 = (char *)uVar19;
  uStack_278 = (undefined2 *)uVar18;
  if ((bVar9) && (*(char *)(lVar52 + 0xe84) != '\0')) {
    if ((param_6 & 0x1000) == 0) {
      if (*(float *)(lVar52 + 0x50) <= fVar73) {
        fVar60 = fVar73 - (fStack_1ec - *(float *)(lVar33 + 0x392c));
        if (fVar60 < *(float *)(lVar52 + 0x50)) goto LAB_00217c1e;
        fVar60 = fVar60 + fStack_1ec * _DAT_006831dc;
      }
      else {
        fVar63 = fVar73 - fStack_1ec * _DAT_006831dc;
        fVar60 = 0.0;
        if (0.0 <= fVar63) {
          fVar60 = fVar63;
        }
      }
      *(float *)(lVar52 + 0x50) = (float)(int)fVar60;
    }
    else {
      *(undefined4 *)(lVar52 + 0x50) = 0;
    }
LAB_00217c1e:
    if (uVar51 != 0) {
      fVar60 = fVar65 - *(float *)(lVar33 + 0x3d80);
      if (fStack_1f0 <= fVar60) {
        fVar60 = *(float *)(lVar33 + 0x3930) + *(float *)(lVar33 + 0x3930);
        fVar63 = fStack_1f0;
        if (fStack_1f0 <= fVar65 - (fStack_1e8 - fVar60)) {
          fVar63 = (fVar65 - fStack_1e8) + fVar60;
        }
      }
      else {
        fVar63 = 0.0;
        if (0.0 <= fVar60) {
          fVar63 = fVar60;
        }
      }
      if (0.0 <= fVar63) {
        fVar70 = (*(float *)(lVar33 + 0x3930) + *(float *)(lVar33 + 0x3930) + fVar70) - fStack_1e8;
        if (fVar70 <= 0.0) {
          fVar70 = 0.0;
        }
        if (fVar63 <= fVar70) {
          fVar70 = fVar63;
        }
      }
      else {
        fVar70 = 0.0;
      }
      fStack_1f4 = fStack_1f4 + (*(float *)(uStack_228 + 0x88) - fVar70);
      *(float *)(uStack_228 + 0x88) = fVar70;
    }
    *(undefined1 *)(lVar52 + 0xe84) = 0;
  }
  fVar70 = *(float *)(lVar52 + 0x50);
  uVar46 = uVar51;
  if (bVar11) {
    iVar25 = *(int *)(lVar52 + 0x5c);
    iVar27 = *(int *)(lVar52 + 0x58);
    iVar48 = iVar25;
    if (iVar27 < iVar25) {
      iVar48 = iVar27;
    }
    puVar44 = (ushort *)((longlong)pfVar4 + (longlong)iVar48 * 2);
    if (iVar25 <= iVar27) {
      iVar25 = iVar27;
    }
    puVar42 = (ushort *)((longlong)pfVar4 + (longlong)iVar25 * 2);
    fVar69 = _DAT_00683244;
    if (bVar9) {
      fVar69 = _DAT_006832b0;
    }
    uStack_268 = *(undefined8 *)(_DAT_007ea8c8 + 0x3d04);
    uStack_260 = CONCAT44(*(float *)(_DAT_007ea8c8 + 0x3d10) *
                          fVar69 * *(float *)(_DAT_007ea8c8 + 0x38f0),
                          *(undefined4 *)(_DAT_007ea8c8 + 0x3d0c));
    uVar30 = FUN_001c7170();
    uVar59 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
    fVar60 = _DAT_00683360;
    if (uVar46 != 0) {
      fStack_1e4 = 0.0;
      fVar60 = 0.0;
    }
    fVar68 = fVar68 + fStack_1f8;
    fVar72 = (fVar72 + fStack_1f4) - 0.0;
    fVar69 = fStack_1f8;
    while (puVar44 < puVar42) {
      uVar59 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
      uVar46 = uVar51;
      if (*(float *)(lVar33 + 0x3d80) + fVar62 < fVar72) break;
      if (fStack_240 <= fVar72) {
        piVar5 = *(int **)(lVar33 + 0x3d78);
        auVar64._0_12_ = ZEXT812(0);
        auVar64._12_4_ = 0;
        while (fVar63 = 0.0, puVar44 < puVar42) {
          uVar3 = *puVar44;
          puVar44 = puVar44 + 1;
          fVar66 = auVar64._0_4_;
          if (uVar3 == 10) {
            fVar63 = 0.0;
            if (0.0 <= fVar66) {
              fVar63 = fVar66;
            }
            auVar64._0_12_ = ZEXT812(0);
            auVar64._12_4_ = 0;
            break;
          }
          if (uVar3 != 0xd) {
            if ((int)(uint)uVar3 < *piVar5) {
              fVar63 = *(float *)(*(longlong *)(piVar5 + 2) + (ulonglong)uVar3 * 4);
            }
            else {
              fVar63 = (float)piVar5[4];
            }
            auVar64._0_4_ = fVar66 + fVar63 * (*(float *)(lVar33 + 0x3d80) / (float)piVar5[5]);
          }
        }
        if (auVar64._0_4_ <= fVar63) {
          auVar64._0_4_ = fVar63;
        }
        fVar63 = auVar64._0_4_;
        if (fVar63 <= 0.0) {
          if (*piVar5 < 0x21) {
            fVar63 = (float)piVar5[4];
          }
          else {
            fVar63 = *(float *)(*(longlong *)(piVar5 + 2) + 0x80);
          }
          fVar63 = (float)(int)(fVar63 * _DAT_00683220);
        }
        fVar66 = (fStack_1e4 - *(float *)(lVar33 + 0x3d80)) + fVar72;
        if (fVar66 <= fStack_240) {
          fVar66 = fStack_240;
        }
        fVar67 = (fVar68 - fVar70) + 0.0;
        if (fVar67 <= fStack_230) {
          fVar67 = fStack_230;
        }
        uStack_268 = CONCAT44(fVar66,fVar67);
        fVar61 = fVar72 + fVar60;
        if (fVar62 <= fVar72 + fVar60) {
          fVar61 = fVar62;
        }
        fVar63 = fVar63 + (fVar68 - fVar70);
        if (fVar71 <= fVar63) {
          fVar63 = fVar71;
        }
        uStack_260 = CONCAT44(fVar61,fVar63);
        fVar68 = fVar69;
        if (((fStack_240 < fVar61) && (fVar66 < fVar62)) &&
           ((fStack_230 < fVar63 && (fVar67 < fVar71)))) {
          in_stack_fffffffffffffd40 =
               (float *)((ulonglong)in_stack_fffffffffffffd40 & 0xffffffff00000000);
          in_stack_fffffffffffffd38 =
               (undefined8 *)((ulonglong)in_stack_fffffffffffffd38 & 0xffffffff00000000);
          FUN_001f9fb0(*(undefined8 *)(uStack_228 + 0x298),&uStack_268,&uStack_260,uVar30,
                       in_stack_fffffffffffffd38,in_stack_fffffffffffffd40);
          fVar68 = fStack_1f8;
        }
      }
      else {
        do {
          fVar68 = fVar69;
          if (puVar42 <= puVar44) break;
          uVar3 = *puVar44;
          puVar44 = puVar44 + 1;
        } while (uVar3 != 10);
      }
      uVar59 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
      fVar72 = fVar72 + *(float *)(lVar33 + 0x3d80);
      fVar69 = fVar68;
    }
  }
  if ((uVar46 != 0) || (lVar49 = uStack_228, (longlong)pfVar50 - (longlong)pfStackX_18 < 0x200000))
  {
    puVar1 = (undefined8 *)(_DAT_007ea8c8 + 0x39e4 + (ulonglong)bVar21 * 0x10);
    uStack_268 = *puVar1;
    uStack_260 = CONCAT44(*(float *)((longlong)puVar1 + 0xc) * *(float *)(_DAT_007ea8c8 + 0x38f0),
                          *(undefined4 *)(puVar1 + 1));
    uVar46 = FUN_001c7170(&uStack_268);
    lVar49 = uStack_228;
    lVar43 = *(longlong *)(uStack_228 + 0x298);
    uStack_210 = CONCAT44(fStack_1f4 - 0.0,fVar69 - fVar70);
    fVar62 = *(float *)(lVar33 + 0x3d80);
    lVar55 = *(longlong *)(lVar33 + 0x3d78);
    pfVar53 = (float *)&uStack_258;
    if (uVar51 != 0) {
      pfVar53 = (float *)0x0;
    }
    if ((uVar46 & 0xff000000) != 0) {
      pfVar40 = pfVar50;
      if (pfVar50 == (float *)0x0) {
        lVar39 = -1;
        do {
          lVar39 = lVar39 + 1;
        } while (*(char *)((longlong)pfStackX_18 + lVar39) != '\0');
        pfVar40 = (float *)((longlong)pfStackX_18 + lVar39);
      }
      if (pfStackX_18 != pfVar40) {
        if (lVar55 == 0) {
          lVar55 = *(longlong *)(*(longlong *)(lVar43 + 0x38) + 8);
        }
        if (fVar62 == 0.0) {
          fVar62 = *(float *)(*(longlong *)(lVar43 + 0x38) + 0x10);
        }
        uStack_268 = *(undefined8 *)(lVar43 + 0x88);
        uStack_260 = *(ulonglong *)(lVar43 + 0x90);
        if (pfVar53 != (float *)0x0) {
          fVar69 = (float)uStack_268;
          if ((float)uStack_268 <= *pfVar53) {
            fVar69 = *pfVar53;
          }
          uStack_268._4_4_ = (float)((ulonglong)uStack_268 >> 0x20);
          if (uStack_268._4_4_ <= pfVar53[1]) {
            uStack_268._4_4_ = pfVar53[1];
          }
          uStack_268 = CONCAT44(uStack_268._4_4_,fVar69);
          fVar69 = (float)uStack_260;
          if (pfVar53[2] <= (float)uStack_260) {
            fVar69 = pfVar53[2];
          }
          uStack_260._4_4_ = (float)(uStack_260 >> 0x20);
          if (pfVar53[3] <= uStack_260._4_4_) {
            uStack_260._4_4_ = pfVar53[3];
          }
          uStack_260 = CONCAT44(uStack_260._4_4_,fVar69);
        }
        uVar35 = CONCAT44(uVar59,uVar46);
        FUN_001ff2d0(lVar55,lVar43,fVar62,&uStack_210,uVar35,&uStack_268,pfStackX_18,pfVar40,0,
                     pfVar53 != (float *)0x0);
        uVar59 = (undefined4)((ulonglong)uVar35 >> 0x20);
      }
    }
  }
  fVar62 = _DAT_00683220;
  fVar69 = _DAT_006832b0;
  fVar72 = fStack_240;
  if (bVar9) {
    fVar62 = *(float *)(lVar33 + 0x18) + *(float *)(lVar52 + 0xe80);
    *(float *)(lVar52 + 0xe80) = fVar62;
    if (((*(char *)(lVar33 + 0x5b) == '\0') || (fVar62 <= 0.0)) ||
       (fVar62 = (float)FUN_00567440(), fVar62 <= _DAT_00683270)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    fVar72 = fStack_240;
    fVar69 = _DAT_006832b0;
    fVar62 = _DAT_00683220;
    fVar71 = (float)(int)((fVar73 + fStack_1f8) - fVar70);
    fVar60 = (float)(int)((fVar65 + fStack_1f4) - 0.0);
    fVar70 = (fVar60 - *(float *)(lVar33 + 0x3d80)) + _DAT_00683220;
    uStack_268 = CONCAT44(fVar70,fVar71);
    fVar73 = fVar60 - _DAT_006832e8;
    uStack_260 = CONCAT44(fVar73,fVar71 + _DAT_006832b0);
    if (((bVar9) && (fStack_240 < fVar73)) &&
       ((fVar70 < (float)uStack_238 &&
        ((fStack_230 < fVar71 + _DAT_006832b0 && (fVar71 < fStack_248)))))) {
      uStack_228 = *(longlong *)(_DAT_007ea8c8 + 0x39e4);
      uStack_220 = *(undefined4 *)(_DAT_007ea8c8 + 0x39ec);
      fStack_21c = *(float *)(_DAT_007ea8c8 + 0x39f0) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      uStack_210 = CONCAT44(fVar73,fVar71);
      uVar30 = FUN_001c7170(&uStack_228);
      FUN_001f9d50(*(undefined8 *)(lVar49 + 0x298),&uStack_268,&uStack_210,uVar30,
                   CONCAT44(uVar59,fVar69));
    }
    if (uVar23 == 0) {
      *(undefined1 *)(lVar33 + 0x5ef0) = 1;
      *(float *)(lVar33 + 0x5ef4) = fVar71 - fVar69;
      *(float *)(lVar33 + 0x5ef8) = fVar60 - *(float *)(lVar33 + 0x3d80);
      *(float *)(lVar33 + 0x5efc) = *(float *)(lVar33 + 0x3d80);
    }
  }
LAB_00218265:
  uVar23 = uStack_218;
  if ((uStack_218 != 0) && (bVar21 == 0)) {
    FUN_001d3120();
  }
  if (uVar51 != 0) {
    uStack_210 = CONCAT44((float)uStack_278 + *(float *)(lVar33 + 0x3930),(int)uStack_208);
    FUN_0020ca60(&uStack_210);
    *(uint *)(lVar33 + 0x499c) = *(uint *)(lVar33 + 0x499c) | 0x401;
    FUN_001cdc50();
    uVar46 = (uint)uStack_120 | *(uint *)(lVar33 + 0x49c0) & 0x80;
    FUN_001d70e0();
    uVar23 = uStack_218;
    if (*(int *)(lVar33 + 0x49b8) == 0) {
      *(int *)(lVar33 + 0x49b8) = iVar24;
      *(undefined4 *)(lVar33 + 0x49bc) = uStack_128._4_4_;
      *(uint *)(lVar33 + 0x49c0) = uVar46;
    }
  }
  lVar49 = _DAT_007ea8c8;
  if ((*(char *)(lVar33 + 0x5fb0) != '\0') && ((uVar23 == 0 || (bVar21 != 0)))) {
    lVar43 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
    *(undefined8 *)(_DAT_007ea8c8 + 0x5fd8) = 0;
    *(undefined8 *)(lVar49 + 0x5fd0) = 0;
    if ((pfVar50 == (float *)0x0) &&
       (pfVar50 = pfStackX_18, pfStackX_18 != (float *)0xffffffffffffffff)) {
      while (*(char *)pfVar50 != '\0') {
        pfVar53 = (float *)((longlong)pfVar50 + 1);
        if (((*(char *)pfVar50 == '#') && (*(char *)pfVar53 == '#')) ||
           (pfVar50 = pfVar53, pfVar53 == (float *)0xffffffffffffffff)) break;
      }
    }
    fVar70 = *(float *)(lVar49 + 0x5fe0);
    *(float *)(lVar49 + 0x5fe0) = fStack_1f4;
    if (*(float *)(lVar49 + 0x3930) + fVar70 + fVar69 < fStack_1f4) {
      FUN_001dd5a0(0x66904c);
      *(undefined1 *)(lVar49 + 0x5fe4) = 1;
    }
    FUN_001dd5e0(&fStack_1f8,0x66bf6c,0x66bf6d);
    iVar25 = *(int *)(lVar43 + 0x188);
    iVar27 = *(int *)(lVar49 + 0x5fe8);
    if (iVar25 < *(int *)(lVar49 + 0x5fe8)) {
      *(int *)(lVar49 + 0x5fe8) = iVar25;
      iVar27 = iVar25;
    }
    iVar25 = *(int *)(lVar43 + 0x188);
    while( true ) {
      pfVar40 = (float *)FUN_0056bb50(pfStackX_18,10,(longlong)pfVar50 - (longlong)pfStackX_18);
      pfVar53 = pfVar50;
      if (pfVar40 != (float *)0x0) {
        pfVar53 = pfVar40;
      }
      if ((pfStackX_18 == pfVar53) && (pfVar53 == pfVar50)) break;
      iVar48 = (iVar25 - iVar27) * 4;
      if (*(char *)(lVar49 + 0x5fe4) == '\0') {
        iVar48 = 1;
      }
      FUN_001dd5a0(0x66f3f0,iVar48,0x643c45,(int)pfVar53 - (int)pfStackX_18,pfStackX_18);
      *(undefined1 *)(lVar49 + 0x5fe4) = 0;
      if (*(char *)pfVar53 == '\n') {
        FUN_001dd5a0(0x66904c);
        *(undefined1 *)(lVar49 + 0x5fe4) = 1;
      }
      if (pfVar53 == pfVar50) break;
      pfStackX_18 = (float *)((longlong)pfVar53 + 1);
    }
    FUN_001dd5e0(&fStack_1f8,0x66bfd4,0x66bfd5);
  }
  if (0.0 < fStack_1d8) {
    fVar70 = fStack_1b8;
    fVar69 = fStack_1b4;
    if (uVar51 == 0) {
      fVar70 = fStack_1e0 + *(float *)(lVar33 + 0x3944);
      fVar69 = (fVar72 + fStack_1dc) * fVar62 - fStack_1d4 * fVar62;
    }
    FUN_001c7db0(CONCAT44(fVar69,fVar70),param_1,0,1);
  }
  lVar33 = _DAT_007ea8c8;
  if (((bStack_294 != 0) && ((param_6 >> 0x1b & 1) == 0)) &&
     (*(short *)(_DAT_007ea8c8 + 0x5e62) < 1)) {
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == iVar24) || (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0)) {
      *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar33 + 0x49c0) = *(uint *)(lVar33 + 0x49c0) | 4;
  }
  if ((param_6 & 0x20) != 0) {
    bStack_294 = bStack_291;
  }
  return (ulonglong)bStack_294;
}

