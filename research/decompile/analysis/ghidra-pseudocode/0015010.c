/* Ghidra decompilation of payload RVA 0x15010.
   Recorded boundary 16 bytes; Ghidra body 16 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00015010(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float *pfVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined8 uVar19;
  char *pcVar20;
  ulonglong uVar21;
  undefined *puVar22;
  ulonglong uVar23;
  int *piVar24;
  int *piVar25;
  longlong *plVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  uint *puVar29;
  uint *puVar30;
  int iVar31;
  int iVar32;
  longlong lVar33;
  int iVar34;
  ulonglong uVar35;
  ulonglong uVar36;
  int iVar37;
  ulonglong uVar38;
  uint uVar39;
  char *pcVar40;
  longlong unaff_R13;
  int iVar41;
  int iVar42;
  longlong unaff_GS_OFFSET;
  bool bVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined4 uVar49;
  float fVar50;
  undefined8 extraout_XMM0_Qa;
  undefined4 uVar53;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar54;
  float fVar55;
  float unaff_XMM9_Da;
  float unaff_XMM12_Da;
  float unaff_XMM13_Da;
  float unaff_XMM14_Da;
  undefined4 unaff_XMM14_Db;
  uint *in_stack_00000038;
  longlong in_stack_00000040;
  undefined1 uStack0000000000000058;
  float fStack000000000000005c;
  int iStack0000000000000060;
  int iStack0000000000000064;
  uint uStack0000000000000068;
  int iStack000000000000006c;
  undefined8 in_stack_00000070;
  int iStack0000000000000090;
  float fStack0000000000000094;
  float fStack0000000000000098;
  float fStack000000000000009c;
  float fStack00000000000000a0;
  float fStack00000000000000a4;
  uint uStack00000000000000a8;
  uint uStack00000000000000ac;
  uint uStack00000000000000b0;
  uint uStack00000000000000b4;
  float fStack00000000000000b8;
  float fStack00000000000000bc;
  float fStack00000000000000c0;
  undefined1 uStack00000000000000c4;
  undefined4 uStack00000000000000c8;
  undefined4 uStack00000000000000cc;
  longlong *in_stack_000000d0;
  float fStack00000000000000d8;
  undefined1 uStack00000000000000dc;
  longlong *in_stack_000000e0;
  float fStack00000000000000f8;
  float fStack00000000000000fc;
  undefined8 in_stack_00000128;
  int iStack0000000000000130;
  int iStack0000000000000134;
  int in_stack_00000138;
  int in_stack_00000150;
  longlong in_stack_00000190;
  float fStack0000000000000198;
  float fStack000000000000019c;
  float fStack00000000000001a0;
  float fStack00000000000001a4;
  float fStack00000000000001a8;
  float fStack00000000000001ac;
  undefined4 uStack00000000000001d0;
  undefined4 uStack00000000000001d4;
  longlong in_stack_000001d8;
  undefined4 uStack00000000000001e8;
  undefined4 uStack00000000000001ec;
  undefined4 uStack00000000000001f0;
  undefined4 uStack00000000000001f4;
  float in_stack_00000410;
  undefined4 in_stack_0000041c;
  longlong *in_stack_0002cf88;
  undefined1 in_stack_0002cf90;
  undefined8 extraout_XMM0_Qb;
  
  FUN_0049d664(0x643ad8);
  func_0x001c7780(1);
  lVar11 = func_0x001c7770();
  uVar9 = *(undefined4 *)(lVar11 + 8);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000608);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar3 = _DAT_00683744;
  lVar11 = FUN_001ff070(uVar14,&stack0x00000cd8,*(undefined4 *)(*plVar13 + 0x14),_DAT_00683744);
  fVar44 = (float)func_0x001d3570();
  uVar14 = func_0x0003e330(&stack0x00000ce0,uVar9,
                           (fVar44 * unaff_XMM13_Da - *(float *)(lVar11 + 4) * unaff_XMM13_Da) +
                           _DAT_006faa50);
  uVar15 = func_0x001d3590(&stack0x00000ce8);
  uVar14 = func_0x00093450(&stack0x00000cf0,uVar15,uVar14);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar13 + 0x14);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  func_0x001fbc00(extraout_XMM0_Qa,*puVar12,uVar9,uVar14);
  uVar15 = func_0x001d3920();
  FUN_0000f3c0(&stack0x00000de0);
  func_0x001c7780(0);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000608);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  pfVar16 = (float *)FUN_001ff070(uVar14,&stack0x00000cf8,*(undefined4 *)(*plVar13 + 0x14),uVar3);
  lVar11 = func_0x001c7770();
  fVar44 = *(float *)(lVar11 + 8);
  fVar48 = *pfVar16;
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000de0);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  lVar11 = FUN_001ff070(uVar14,&stack0x00000d00,*(undefined4 *)(*plVar13 + 0x14),uVar3);
  fVar45 = (float)func_0x001d3570();
  uVar14 = func_0x0003e330(&stack0x00000d08,fVar44 + fVar48,
                           (fVar45 * unaff_XMM13_Da - *(float *)(lVar11 + 4) * unaff_XMM13_Da) +
                           _DAT_006faa50);
  uVar17 = func_0x001d3590(&stack0x00000d10);
  uVar14 = func_0x00093450(&stack0x00000d18,uVar17,uVar14);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar13 + 0x14);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  func_0x001fbc00(uVar15,*puVar12,uVar9,uVar14);
  uVar17 = func_0x001d3920();
  uVar8 = func_0x001c7780(2);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000578);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  pfVar16 = (float *)FUN_001ff070(uVar14,&stack0x00000d20,*(undefined4 *)(*plVar13 + 0x14),uVar3);
  lVar11 = func_0x001c7770();
  fVar45 = _DAT_006834e0;
  fVar44 = *(float *)(lVar11 + 8);
  fVar48 = *pfVar16;
  fVar46 = _DAT_006faa50 * _DAT_006834e0;
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000578);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar13 + 0x14);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar15 = *puVar12;
  FUN_0000f3c0(&stack0x00000578);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar49 = *(undefined4 *)(*plVar13 + 0x14);
  lVar11 = FUN_001ff070(uVar14,&stack0x00000d28,uVar9,uVar3);
  fVar47 = (float)func_0x001d3570();
  iVar31 = 0;
  lVar18 = FUN_001ff070(uVar15,&stack0x00000d30,uVar49,uVar3);
  uVar14 = func_0x0003e330(&stack0x00000d38,fVar44 + fVar48 + fVar46,
                           (fVar47 * unaff_XMM13_Da - *(float *)(lVar11 + 4) * unaff_XMM13_Da) +
                           *(float *)(lVar18 + 4));
  uVar15 = func_0x001d3590(&stack0x00000d40);
  uVar15 = func_0x00093450(&stack0x00000d48,uVar15,uVar14);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000578);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  pfVar16 = (float *)FUN_001ff070(uVar14,&stack0x00000d50,*(undefined4 *)(*plVar13 + 0x14),uVar3);
  lVar11 = func_0x001c7770();
  fVar44 = *(float *)(lVar11 + 8);
  fVar48 = *pfVar16;
  fVar45 = _DAT_006faa50 * fVar45;
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000578);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  lVar11 = FUN_001ff070(uVar14,&stack0x00000d58,*(undefined4 *)(*plVar13 + 0x14),uVar3);
  fVar46 = (float)func_0x001d3570();
  uVar14 = func_0x0003e330(&stack0x00000d60,fVar44 + fVar48 + fVar45,
                           fVar46 * unaff_XMM13_Da - *(float *)(lVar11 + 4) * unaff_XMM13_Da);
  uVar19 = func_0x001d3590(&stack0x00000d68);
  uVar14 = func_0x00093450(&stack0x00000d70,uVar19,uVar14);
  FUN_001f9d50(uVar17,uVar14,uVar15,uVar8);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  in_stack_00000038 = (uint *)&stack0x00000fe8;
  uVar15 = func_0x00318e20(&stack0x00000fe8,&DAT_00b6e4d0);
  fVar44 = (float)func_0x00301190(uVar15,uVar14);
  fVar48 = (float)func_0x001d3570();
  fVar44 = (fVar48 * unaff_XMM13_Da - fVar44 * unaff_XMM13_Da) + _DAT_006faa50;
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  FUN_0000f3c0(&stack0x00000578);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  iVar37 = 0;
  pfVar16 = (float *)FUN_001ff070(uVar14,&stack0x00000d78,*(undefined4 *)(*plVar13 + 0x14),uVar3);
  lVar11 = func_0x001c7770();
  func_0x0003e330(&stack0x00000498,*(float *)(lVar11 + 8) + *pfVar16 + _DAT_006faa50 * _DAT_00683528
                  ,fVar44);
  func_0x001d69f0(&stack0x00000498);
  FUN_001d6fa0();
  while( true ) {
    uVar38 = (ulonglong)iVar31;
    lVar11 = func_0x002e4690(&DAT_00b6e4d0);
    if (lVar11 - 1U <= uVar38) break;
    bVar43 = _DAT_00b6c6fc == iVar31;
    puVar12 = (undefined8 *)func_0x00318de0(&DAT_00b6e4d0,uVar38);
    cVar4 = func_0x002964a0(*puVar12,bVar43);
    if ((cVar4 != '\0') && (_DAT_00b6c6fc != iVar31)) {
      _DAT_00b6c6fc = iVar31;
    }
    lVar11 = func_0x002e4690(&DAT_00b6e4d0);
    if (uVar38 != lVar11 - 1U) {
      FUN_001d6870();
    }
    iVar31 = iVar31 + 1;
  }
  FUN_001d70e0();
  thunk_FUN_00010ce0(&stack0x00000de0);
  thunk_FUN_00010ce0(&stack0x00000608);
  thunk_FUN_00010ce0(&stack0x00000578);
  FUN_001cdc50();
  FUN_001c7b50(1);
  func_0x0003e330(&stack0x000004a0,_DAT_006faa50 * _DAT_00683530,_DAT_006faa50 * _DAT_00683530);
  FUN_001c7ac0(2,&stack0x000004a0);
  func_0x0003e330(&stack0x000004a8,_DAT_006faa50 * _DAT_00683520,_DAT_006faa50 * _DAT_00683520);
  FUN_001c7ac0(0xe,&stack0x000004a8);
  fVar48 = _DAT_00683538;
  func_0x001d6a50(_DAT_006faa50 * _DAT_00683538);
  bVar5 = func_0x001d7df0(0x643c45,0x180);
  fVar45 = (float)func_0x001d3550();
  fVar46 = _DAT_006faa50 * _DAT_00683574;
  fVar47 = (float)func_0x001d3570();
  lVar11 = func_0x001c7770();
  fVar44 = _DAT_00683520;
  func_0x0003e330(&stack0x000004b0,fVar45 - fVar46,
                  (((fVar47 - _DAT_006faa50 * unaff_XMM9_Da) - _DAT_006faa50 * _DAT_00683520) -
                  *(float *)(lVar11 + 0x50)) - _DAT_006faa50 * fVar48);
  FUN_001cdbe0(0x67fd38,&stack0x000004b0,1,(uint)bVar5 << 4 | 0x10000);
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
       iRam0000000000b80f5c) && (FUN_0049be68(0xb80f5c), iRam0000000000b80f5c == -1)) {
    fRam0000000000b81250 = (float)func_0x001d69c0();
    FUN_0049bdfc(0xb80f5c);
  }
  lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
  lVar11 = FUN_00079490(lVar11 + 0x10);
  if (lVar11 != 0) {
    fRam0000000000b6c998 = (float)func_0x00318cb0();
    lVar11 = func_0x001caa60();
    plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
    lVar11 = func_0x001d6920(&stack0x00000d98);
    fVar46 = *(float *)(lVar11 + 4) + *(float *)(*plVar13 + 0x14) + _DAT_006833d4;
    pfVar16 = (float *)func_0x001d6920(&stack0x00000da0);
    fVar44 = *pfVar16;
    lVar11 = func_0x001c5a60();
    fVar45 = (float)func_0x001d3570();
    fVar48 = unaff_XMM14_Da;
    if (fVar45 < *(float *)(lVar11 + 0x3c)) {
      lVar11 = func_0x001c5a60();
      fVar48 = *(float *)(lVar11 + 0xac);
    }
    fVar47 = (float)func_0x001d3550();
    fVar45 = *(float *)(_DAT_007ea8c8 + 0x38f8);
    lVar11 = func_0x001caa60();
    puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
    uVar14 = *puVar12;
    in_stack_00000038 = (uint *)&stack0x00001000;
    lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
    uVar15 = func_0x0003be90(&stack0x00001000,lVar11 + 0x10);
    uVar14 = func_0x00301330(uVar15,uVar14);
    fVar45 = (float)func_0x00318ca0(uVar14,(fVar47 - (fVar45 + fVar45)) - fVar48);
    fVar48 = _DAT_006833d4;
    func_0x0003e330(&stack0x000004b8,fVar44 + fVar45 + _DAT_006833d4,fVar46);
    pfVar16 = (float *)func_0x001d6920(&stack0x00000da8);
    fVar44 = *pfVar16;
    lVar11 = func_0x001d6920(&stack0x00000db0);
    func_0x0003e330(&stack0x000004c0,fVar44 - fVar48,*(float *)(lVar11 + 4) - fVar48);
    bVar5 = FUN_001d4650(&stack0x000004c0,&stack0x000004b8,1);
    fRam0000000000b6c918 = (float)bVar5;
    if (_DAT_00683178 < fRam0000000000b6c998) {
      FUN_001c7a40(0,fRam0000000000b6c998 * *(float *)(_DAT_007ea8c8 + 0x38f0));
      lVar11 = func_0x001caa60();
      plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
      uVar9 = *(undefined4 *)(*plVar13 + 0x14);
      lVar11 = func_0x001c5a60();
      fVar48 = (float)func_0x001d3570();
      fVar44 = unaff_XMM14_Da;
      if (fVar48 < *(float *)(lVar11 + 0x3c)) {
        lVar11 = func_0x001c5a60();
        fVar44 = *(float *)(lVar11 + 0xac);
      }
      fVar45 = (float)func_0x001d3550();
      fVar48 = *(float *)(_DAT_007ea8c8 + 0x38f8);
      lVar11 = func_0x001caa60();
      puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
      uVar14 = *puVar12;
      in_stack_00000038 = (uint *)&stack0x00001018;
      lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
      uVar15 = func_0x0003be90(&stack0x00001018,lVar11 + 0x10);
      uVar14 = func_0x00301330(uVar15,uVar14);
      uVar49 = func_0x00318ca0(uVar14,(fVar45 - (fVar48 + fVar48)) - fVar44);
      func_0x0003e330(&stack0x00000538,uVar49,uVar9);
      FUN_001cdbe0(0x67fd30,&stack0x00000538,0,0x80);
      fVar44 = (float)func_0x001d3550();
      func_0x001d6a50((fRam0000000000b6c998 - unaff_XMM12_Da) * fVar44 + unaff_XMM12_Da);
      FUN_001d6fa0();
      while( true ) {
        uVar35 = (ulonglong)iVar37;
        lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
        uVar38 = FUN_00079490(lVar11 + 0x10);
        if (uVar38 <= uVar35) break;
        lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
        iVar31 = *(int *)(lVar11 + 8);
        lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
        puVar12 = (undefined8 *)func_0x000cddc0(lVar11 + 0x10,uVar35);
        cVar4 = func_0x00299300(*puVar12,iVar31 == iVar37);
        if (cVar4 != '\0') {
          lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
          *(int *)(lVar11 + 8) = iVar37;
        }
        lVar11 = func_0x002e4680(&DAT_00b6e4d0,(longlong)_DAT_00b6c6fc);
        lVar11 = FUN_00079490(lVar11 + 0x10);
        if (uVar35 != lVar11 - 1U) {
          FUN_001d6870();
        }
        iVar37 = iVar37 + 1;
      }
      FUN_001d70e0();
      FUN_001cdc50();
      FUN_001c7b50(1);
    }
    lVar11 = func_0x001caa60();
    plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
    func_0x001d6a90((*(float *)(_DAT_007ea8c8 + 0x3940) + *(float *)(*plVar13 + 0x14)) *
                    fRam0000000000b6c998 + fRam0000000000b81250);
    fVar48 = _DAT_00683538;
    fVar44 = _DAT_00683520;
  }
  func_0x00293990();
  FUN_001cdc50();
  FUN_001c7b50(2);
  fVar46 = _DAT_006faa50 * fVar48;
  fVar45 = (float)func_0x001d3570();
  func_0x0003e330(&stack0x00000540,fVar46,fVar45 - _DAT_006faa50 * _DAT_00683560);
  func_0x001d69f0(&stack0x00000540);
  FUN_001d6fa0();
  lVar33 = (longlong)_DAT_00b6c6fc;
  lVar11 = func_0x002e4690(&DAT_00b6e4d0);
  lVar18 = func_0x002e4690(&DAT_00b6e4d0);
  puVar12 = (undefined8 *)func_0x002e4680(&DAT_00b6e4d0,lVar18 + -1);
  cVar4 = func_0x002997d0(*puVar12,lVar33 == lVar11 + -1);
  if (cVar4 != '\0') {
    _DAT_00b6c6fc = func_0x002e4690(&DAT_00b6e4d0);
    _DAT_00b6c6fc = _DAT_00b6c6fc + -1;
  }
  FUN_001d70e0();
  uVar15 = func_0x001d3920();
  func_0x001c7780(1);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar13 + 0x14);
  fVar46 = (float)func_0x001d3550();
  pfVar16 = (float *)FUN_001ff070(uVar14,&stack0x00000db8,uVar9,uVar3);
  fVar45 = *pfVar16;
  fVar48 = _DAT_006faa50 * fVar48;
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar14 = *puVar12;
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar13 + 0x14);
  fVar47 = (float)func_0x001d3570();
  lVar11 = FUN_001ff070(uVar14,&stack0x00000dc0,uVar9,uVar3);
  uVar14 = func_0x0003e330(&stack0x00000dc8,(fVar46 - fVar45) - fVar48,
                           (fVar47 - *(float *)(lVar11 + 4)) - _DAT_006faa50 * fVar44);
  uVar17 = func_0x001d3590(&stack0x00000dd0);
  uVar14 = func_0x00093450(&stack0x00000dd8,uVar17,uVar14);
  lVar11 = func_0x001caa60();
  plVar13 = (longlong *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar13 + 0x14);
  lVar11 = func_0x001caa60();
  puVar12 = (undefined8 *)func_0x0003df30(*(longlong *)(lVar11 + 0x30) + 0x58,1);
  func_0x001fbc00(uVar15,*puVar12,uVar9,uVar14);
  FUN_001d2910();
  fVar48 = _DAT_00683610;
  fVar44 = _DAT_0068350c;
  fVar45 = fRam0000000000683668;
  if (cRam0000000000b6c534 != '\0') {
    FUN_001d0520(0x67fdc0,0xb6c534,0x121);
    func_0x001cac50();
    func_0x001c7770();
    uVar9 = func_0x001c7780(10);
    plVar13 = (longlong *)func_0x00282380(&stack0x00001208,uVar9);
    puVar29 = (uint *)*plVar13;
    lVar11 = plVar13[1];
    uVar14 = func_0x001d3730(&stack0x00000e00);
    uVar15 = func_0x001d3590(&stack0x00000e08);
    puVar12 = (undefined8 *)func_0x00093450(&stack0x000007e8,uVar15,uVar14);
    uVar14 = *puVar12;
    puVar12 = (undefined8 *)func_0x001d3590(&stack0x000007f0);
    in_stack_00000038 = puVar29;
    in_stack_00000040 = lVar11;
    func_0x002820b0(0xb6bcd9,*puVar12,uVar14,&stack0x00000038);
    func_0x0003e330(&stack0x00000548,_DAT_006faa50 * _DAT_00683538,
                    CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
    FUN_001c7ac0(2,&stack0x00000548);
    uVar9 = func_0x001d3550();
    func_0x0003e330(&stack0x00000550,uVar9,_DAT_006faa50 * _DAT_00683550);
    FUN_001cdbe0(0x6694c0,&stack0x00000550,0,0x10080);
    uVar14 = func_0x001d3920();
    uVar9 = func_0x001c7780(0);
    pfVar16 = (float *)func_0x001d3590(&stack0x000007f8);
    fVar46 = _DAT_006faa50 * fRam0000000000683524;
    fVar44 = *pfVar16;
    lVar11 = func_0x001cd5f0(&stack0x00000800,0x67ed64,0,0);
    fVar45 = (float)func_0x001d3570();
    lVar18 = func_0x001d3590(&stack0x00000808);
    fVar48 = _DAT_006833d4;
    func_0x0003e330(&stack0x00000558,fVar46 + fVar44,
                    ((fVar45 * unaff_XMM13_Da + *(float *)(lVar18 + 4)) -
                    *(float *)(lVar11 + 4) * unaff_XMM13_Da) + _DAT_006faa50 * _DAT_006833d4);
    func_0x001fbd20(uVar14,&stack0x00000558,uVar9,0x67fdb8);
    uVar14 = func_0x001d3920();
    uVar9 = func_0x001c7780(1);
    pfVar16 = (float *)func_0x001d3590(&stack0x00000810);
    fVar46 = _DAT_006faa50 * fRam0000000000683588;
    fVar44 = *pfVar16;
    lVar11 = func_0x001cd5f0(&stack0x00000818,0x666858,0,0);
    fVar45 = (float)func_0x001d3570();
    lVar18 = func_0x001d3590(&stack0x00000820);
    func_0x0003e330(&stack0x00000560,fVar46 + fVar44,
                    ((fVar45 * unaff_XMM13_Da + *(float *)(lVar18 + 4)) -
                    *(float *)(lVar11 + 4) * unaff_XMM13_Da) + _DAT_006faa50 * fVar48);
    func_0x001fbd20(uVar14,&stack0x00000560,uVar9,0x67fdd8);
    fVar44 = (float)func_0x001d3550();
    lVar11 = func_0x001c7770();
    fVar45 = (fVar44 - *(float *)(lVar11 + 8)) - _DAT_00683360;
    fVar44 = (float)func_0x001d3570();
    func_0x0003e330(&stack0x00000568,fVar45,fVar44 * unaff_XMM13_Da - fVar48);
    func_0x001d69f0(&stack0x00000568);
    FUN_001d6fa0();
    cVar4 = func_0x00292b00(0x67fdd0);
    if (cVar4 != '\0') {
      cRam0000000000b6c534 = '\0';
    }
    FUN_001d70e0();
    FUN_001cdc50();
    FUN_001c7b50(1);
    bVar43 = false;
    func_0x001d6ed0();
    func_0x0003e330(&stack0x00000570);
    FUN_001cdbe0(0x67fd80,&stack0x00000570,1,0);
    func_0x0003e330(&stack0x00000598,_DAT_006faa50 * _DAT_00683530,_DAT_006faa50 * _DAT_00683530);
    FUN_001c7ac0(2,&stack0x00000598);
    uVar14 = func_0x0003e320(&stack0x00000828);
    func_0x0025ef40(0xb69e80,0x67e318,uVar14,0);
    FUN_001c7b50(1);
    cVar4 = func_0x00284460(0xb69e80);
    if (cVar4 != '\0') {
      FUN_000607e0(&stack0x000005b0);
      FUN_00284350(0xb69e80,&stack0x000005b0);
      func_0x00061370(&stack0x000005b0);
    }
    cVar4 = FUN_001d4530(1);
    if ((cVar4 != '\0') && (cVar4 = FUN_001d3420(1), cVar4 != '\0')) {
      bVar43 = true;
    }
    FUN_001cdc50();
    if (bVar43) {
      cRam0000000000b6c964 = '\x01';
    }
    func_0x0003e330(&stack0x00000358);
    FUN_001cdbe0(0x67fd70,&stack0x00000358,0,0);
    FUN_0020ca10();
    auVar51._0_8_ = func_0x001d3550();
    fVar45 = fRam0000000000683668;
    auVar51._8_8_ = extraout_XMM0_Qb;
    auVar52._4_12_ = auVar51._4_12_;
    auVar52._0_4_ = (float)auVar51._0_8_ - _DAT_006faa50 * fRam0000000000683668;
    func_0x001d6a50(auVar52._0_8_);
    fVar48 = _DAT_00683610;
    fVar44 = _DAT_00683564;
    func_0x0003e330(&stack0x00000360,_DAT_006faa50 * _DAT_00683610,_DAT_006faa50 * _DAT_00683564);
    cVar4 = func_0x002095d0(*(undefined8 *)
                             ((ulonglong)(-(uint)(iRam0000000000b6c9d4 != 0) & 8) + 0x681b00),
                            &stack0x00000360);
    if (cVar4 != '\0') {
      FUN_001d7e80(0x67fda8,0);
    }
    cVar4 = func_0x001d84e0(0x67fda8,0);
    fVar46 = fRam0000000000683618;
    if (cVar4 != '\0') {
      func_0x0003e330(&stack0x00000368,_DAT_006faa50 * fRam0000000000683618,_DAT_006faa50 * fVar44);
      cVar4 = FUN_0021d3c0(uRam0000000000681b00,iRam0000000000b6c9d4 == 0,0,&stack0x00000368);
      if (cVar4 != '\0') {
        iRam0000000000b6c9d4 = 0;
      }
      func_0x0003e330(&stack0x00000370,_DAT_006faa50 * fVar46,_DAT_006faa50 * fVar44);
      cVar4 = FUN_0021d3c0(uRam0000000000681b08,iRam0000000000b6c9d4 == 2,0,&stack0x00000370);
      if (cVar4 != '\0') {
        iRam0000000000b6c9d4 = 2;
      }
      FUN_001d8650();
    }
    FUN_001d6870();
    uVar9 = func_0x001c7780(0);
    FUN_001c77f0(0x19,uVar9);
    uVar9 = func_0x001c7780(0,_DAT_00683270);
    FUN_001c77f0(0x1a,uVar9);
    uVar9 = func_0x001c7780(0,_DAT_00683244);
    FUN_001c77f0(0x1b,uVar9);
    func_0x00262730(0xb69e80,&stack0x00000628);
    uVar38 = FUN_0000f3b0(&stack0x00000628);
    if (0x1fffd < uVar38) {
      func_0x000397d0(&stack0x00000628,0x1fffd,0);
    }
    pcVar20 = (char *)FUN_0000f3c0(&stack0x00000628);
    pcVar40 = (char *)0x7ea940;
    do {
      cVar4 = *pcVar20;
      *pcVar40 = cVar4;
      pcVar20 = pcVar20 + 1;
      pcVar40 = pcVar40 + 1;
    } while (cVar4 != '\0');
    pfVar16 = (float *)func_0x001d6f00(&stack0x00000830);
    func_0x0003e330(&stack0x00000378,*pfVar16 - _DAT_006faa50 * _DAT_006834ec,_DAT_006faa50 * fVar44
                   );
    cVar4 = func_0x002095d0(0x67fd90,&stack0x00000378);
    if (cVar4 != '\0') {
      if (iRam0000000000b6c9d4 == 0) {
        in_stack_00000038 = (uint *)&stack0x00001378;
        uVar14 = FUN_0000ca20(&stack0x00001378,&DAT_00663be8);
        lVar11 = FUN_00056f80(uVar14);
        if (lVar11 == 0) {
          FUN_002826e0(0x67e5c0,2);
        }
        else {
          _DAT_007ea92c = 0;
code_r0x003100ea:
          lVar11 = (*pcRam000000000058f5e0)(0,0,0x2c6bd0,0);
          if (lVar11 != 0) {
            (*_DAT_0058f5e8)(lVar11);
          }
        }
      }
      else if (iRam0000000000b6c9d4 == 2) {
        _DAT_007ea92c = iRam0000000000b6c9d4;
        goto code_r0x003100ea;
      }
    }
    FUN_001c79e0(3);
    thunk_FUN_00010ce0(&stack0x00000628);
    FUN_001cdc50();
    FUN_001d2910();
    if (cRam0000000000b6c964 != '\0') {
      FUN_001d7e80(0x67fe30,0);
      cRam0000000000b6c964 = '\0';
    }
    fVar44 = _DAT_0068350c;
    uVar14 = func_0x0003e330(&stack0x00000838,_DAT_006faa50 * _DAT_0068350c,
                             _DAT_006faa50 * _DAT_0068350c);
    FUN_001c7ac0(2,uVar14);
    fVar46 = _DAT_006faa50 * fVar44;
    uVar14 = func_0x0003e330(&stack0x00000840,fVar46,fVar46);
    FUN_001c7ac0(0xe,uVar14);
    uVar14 = func_0x0003e330(&stack0x00000848,_DAT_006faa50 * fRam0000000000683690,
                             CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
    func_0x001d38b0(uVar14,0);
    cVar4 = func_0x001d84e0(0x67fe30,0x40);
    if (cVar4 != '\0') {
      cVar4 = func_0x0021ec30(0x67e398,0x67e3f8,0,1);
      if (cVar4 != '\0') {
        func_0x00262140(0xb69e80);
      }
      FUN_001d8650();
    }
    FUN_001c7b50(2);
  }
  fVar46 = _DAT_0068365c;
  if (cRam0000000000b6c535 != '\0') {
    uVar14 = func_0x0003e330(&stack0x00000850,_DAT_006faa50 * fRam00000000006836e0,
                             _DAT_006faa50 * fRam00000000006836cc);
    func_0x001d38b0(uVar14,4);
    uVar14 = func_0x0003e330(&stack0x00000858);
    uVar15 = func_0x0003e330(&stack0x00000860,_DAT_006faa50 * fVar48,_DAT_006faa50 * fVar48);
    func_0x001d3870(uVar15,4,uVar14);
    uVar14 = func_0x0003e330(&stack0x00000868,uVar3,uVar3);
    uVar15 = func_0x0003e330(&stack0x00000870,uRam00000000006836d4,fRam00000000006836a8);
    func_0x001d38e0(uVar15,uVar14,0,0);
    FUN_001d0520(0x67fe18,0xb6c535,0x121);
    if (lRam0000000000b6b9b0 == 0) {
      func_0x0022c980(&stack0x00001108);
      lRam0000000000b6b9b0 = func_0x00243e60(&stack0x00001108);
      func_0x00231d00(&stack0x00001108);
    }
    func_0x001cac50();
    func_0x001c7770();
    fVar47 = _DAT_006832b0;
    uVar9 = func_0x001c7780(10,_DAT_006832b0);
    plVar13 = (longlong *)func_0x00282380(&stack0x00001218,uVar9);
    puVar29 = (uint *)*plVar13;
    lVar11 = plVar13[1];
    uVar14 = func_0x001d3730(&stack0x00000878);
    uVar15 = func_0x001d3590(&stack0x00000880);
    puVar12 = (undefined8 *)func_0x00093450(&stack0x00000888,uVar15,uVar14);
    uVar14 = *puVar12;
    puVar12 = (undefined8 *)func_0x001d3590(&stack0x00000890);
    in_stack_00000038 = puVar29;
    in_stack_00000040 = lVar11;
    func_0x002820b0(0xb6bcd9,*puVar12,uVar14,&stack0x00000038);
    func_0x0003e330(&stack0x00000380,_DAT_006faa50 * _DAT_00683538,
                    CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
    FUN_001c7ac0(2,&stack0x00000380);
    uVar9 = func_0x001d3550();
    func_0x0003e330(&stack0x00000388,uVar9,_DAT_006faa50 * _DAT_00683550);
    FUN_001cdbe0(0x67fe60,&stack0x00000388,0,0x10080);
    uVar14 = func_0x001d3920();
    uVar9 = func_0x001c7780(0,fVar47);
    pfVar16 = (float *)func_0x001d3590(&stack0x00000898);
    fVar54 = _DAT_006faa50 * fRam0000000000683524;
    fVar48 = *pfVar16;
    lVar11 = func_0x001cd5f0(&stack0x000008a0,0x67e91c,0,0);
    fVar50 = (float)func_0x001d3570();
    lVar18 = func_0x001d3590(&stack0x000008a8);
    fVar46 = _DAT_00683220;
    func_0x0003e330(&stack0x00000390,fVar54 + fVar48,
                    ((fVar50 * _DAT_00683220 + *(float *)(lVar18 + 4)) -
                    *(float *)(lVar11 + 4) * _DAT_00683220) + _DAT_006faa50 * _DAT_006833d4);
    func_0x001fbd20(uVar14,&stack0x00000390,uVar9,0x67e91c);
    uVar14 = func_0x001d3920();
    uVar9 = func_0x001c7780(1,fVar47);
    pfVar16 = (float *)func_0x001d3590(&stack0x000008b0);
    fVar54 = _DAT_006faa50 * fRam0000000000683588;
    fVar48 = *pfVar16;
    lVar11 = func_0x001cd5f0(&stack0x000008b8,0x67fe18,0,0);
    fVar50 = (float)func_0x001d3570();
    lVar18 = func_0x001d3590(&stack0x000008c0);
    func_0x0003e330(&stack0x00000398,fVar54 + fVar48,
                    ((fVar50 * fVar46 + *(float *)(lVar18 + 4)) - *(float *)(lVar11 + 4) * fVar46) +
                    _DAT_006faa50 * _DAT_006833d4);
    func_0x001fbd20(uVar14,&stack0x00000398,uVar9,0x67fe18);
    fVar48 = (float)func_0x001d3550();
    lVar11 = func_0x001c7770();
    fVar50 = (fVar48 - *(float *)(lVar11 + 8)) - _DAT_00683360;
    fVar48 = (float)func_0x001d3570();
    func_0x0003e330(&stack0x000003a0,fVar50,fVar48 * fVar46 - _DAT_006833d4);
    func_0x001d69f0(&stack0x000003a0);
    FUN_001d6fa0();
    cVar4 = func_0x00292b00(0x67fe48);
    if (cVar4 != '\0') {
      cRam0000000000b6c535 = '\0';
    }
    FUN_001d70e0();
    FUN_001cdc50();
    FUN_001c7b50(1);
    func_0x0003e330(&stack0x000003a8,_DAT_006faa50 * _DAT_00683530,_DAT_006faa50 * _DAT_00683530);
    FUN_001c7ac0(2,&stack0x000003a8);
    func_0x0003e330(&stack0x000003b0,_DAT_006faa50 * _DAT_00683520,_DAT_006faa50 * _DAT_00683520);
    FUN_001c7ac0(0xe,&stack0x000003b0);
    lVar11 = func_0x001c7770();
    FUN_001c7a40(7,*(undefined4 *)(lVar11 + 0x10));
    func_0x001d6a50(_DAT_006faa50 * _DAT_00683538);
    fVar48 = (float)func_0x001d3550();
    fVar46 = _DAT_006faa50 * _DAT_00683574;
    fVar50 = (float)func_0x001d3570();
    lVar11 = func_0x001c7770();
    func_0x0003e330(&stack0x000003b8,fVar48 - fVar46,
                    (fVar50 - _DAT_006faa50 * _DAT_00683564) - *(float *)(lVar11 + 0x50));
    FUN_001cdbe0(0x67fde8,&stack0x000003b8,1,0x10000);
    plVar13 = (longlong *)func_0x00197620();
    in_stack_000000d0 = plVar13;
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
         iRam0000000000b80f58) && (FUN_0049be68(0xb80f58), iRam0000000000b80f58 == -1)) {
      FUN_0049c278(0x58d710);
      FUN_0049bdfc(0xb80f58);
    }
    func_0x001d6ad0(_DAT_006faa50 * _DAT_00683610);
    uVar38 = 0;
    func_0x00212b70(0x6800a0,0xb6c890,0x80,0);
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x680080);
    }
    FUN_001d6870();
    fVar48 = fRam00000000006835b0;
    func_0x0003e330(&stack0x000003c0,_DAT_006faa50 * fRam00000000006835b0,
                    CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
    cVar4 = func_0x002095d0(0x66553c,&stack0x000003c0);
    if ((cVar4 != '\0') && (cRam0000000000b6c890 != '\0')) {
      func_0x00243ef0(lRam0000000000b6b9b0);
      for (; uVar35 = func_0x000cf4d0(plVar13), uVar38 < uVar35; uVar38 = uVar38 + 1) {
        lVar11 = func_0x000cf4c0(plVar13,uVar38);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000008c8,*(undefined4 *)(lVar11 + 0x19c));
        func_0x00244570(&stack0x000001e8,*puVar12);
        lVar11 = func_0x000cf4c0(plVar13,uVar38);
        *(undefined4 *)(lVar11 + 0x194) = uStack00000000000001e8;
        lVar11 = func_0x000cf4c0(plVar13);
        *(undefined4 *)(lVar11 + 0x198) = uStack00000000000001ec;
      }
      func_0x00243ef0(0);
      func_0x00197680(0xb6c9d8);
      cVar4 = func_0x0019c6c0(0xb6c890);
      if (cVar4 != '\0') {
        FUN_002826e0(0x6800f8,0);
      }
    }
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x6800b8);
    }
    FUN_001d6870();
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
         iRam0000000000b806c8) && (FUN_0049be68(0xb806c8), iRam0000000000b806c8 == -1)) {
      FUN_0049c278(0x58d700);
      FUN_0049bdfc(0xb806c8);
    }
    uVar14 = func_0x0019e0f0(&stack0x00001030);
    FUN_00079380(0xb6c9a0,uVar14);
    thunk_FUN_0002a450(&stack0x00001030);
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
         iRam0000000000b7f330) && (FUN_0049be68(0xb7f330), iRam0000000000b7f330 == -1)) {
      FUN_0049c278(0x58d680);
      FUN_0049bdfc(0xb7f330);
    }
    uVar14 = func_0x00029b90(0xb6c9a0);
    func_0x00318f00(0xb6c920,uVar14);
    uVar35 = 0;
    lVar11 = func_0x00029b90(0xb6c9a0);
    uVar38 = uVar35;
    if (lVar11 != 0) {
      do {
        uVar14 = func_0x00029b80(0xb6c9a0,uVar38);
        uVar14 = FUN_0000f3c0(uVar14);
        puVar12 = (undefined8 *)func_0x000cddc0(0xb6c920,uVar38);
        *puVar12 = uVar14;
        uVar38 = uVar38 + 1;
        uVar21 = func_0x00029b90(0xb6c9a0);
      } while (uVar38 < uVar21);
    }
    iVar31 = func_0x00029b90(0xb6c9a0);
    if (iVar31 <= iRam00000000007bb974) {
      bVar5 = func_0x00029ba0(0xb6c9a0);
      iRam00000000007bb974 = (bVar5 ^ 1) - 1;
    }
    cVar4 = func_0x00029ba0(0xb6c9a0);
    fVar46 = fRam0000000000683618;
    if ((cVar4 == '\0') && (iRam00000000007bb974 < 0)) {
      iRam00000000007bb974 = 0;
    }
    func_0x001d6ad0(_DAT_006faa50 * fRam0000000000683618);
    cVar4 = func_0x00029ba0(0xb6c9a0);
    if (cVar4 == '\0') {
      if (iRam00000000007bb974 < 0) {
code_r0x00310dcc:
        uVar14 = 0x680040;
      }
      else {
        iVar31 = func_0x00029b90(0xb6c9a0);
        if (iVar31 <= iRam00000000007bb974) goto code_r0x00310dcc;
        uVar14 = func_0x00029b80(0xb6c9a0,(longlong)iRam00000000007bb974);
        uVar14 = FUN_0000f3c0(uVar14);
      }
      uVar15 = func_0x0003e330(&stack0x000008d0,_DAT_006faa50 * fVar46,
                               CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
      cVar4 = func_0x002095d0(uVar14,uVar15);
      if (cVar4 != '\0') {
        FUN_001d7e80(0x680028,0);
      }
      cVar4 = func_0x001d84e0(0x680028,0);
      uVar38 = uVar35;
      if (cVar4 != '\0') {
        while( true ) {
          iVar31 = func_0x00029b90(0xb6c9a0);
          iVar37 = (int)uVar38;
          if (iVar31 <= iVar37) break;
          bVar43 = iRam00000000007bb974 == iVar37;
          uVar14 = func_0x0003e330(&stack0x000008d8);
          puVar12 = (undefined8 *)func_0x000cddc0(0xb6c920,(longlong)iVar37);
          cVar4 = FUN_0021d3c0(*puVar12,bVar43,0,uVar14);
          if (cVar4 != '\0') {
            iRam00000000007bb974 = iVar37;
            FUN_001d8370();
          }
          if (bVar43) {
            FUN_001d3960();
          }
          uVar38 = (ulonglong)(iVar37 + 1);
        }
        FUN_001d8650();
      }
    }
    else {
      FUN_001d3240(1);
      func_0x0003e330(&stack0x000003c8,_DAT_006faa50 * fVar46,
                      CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
      func_0x002095d0(0x680068,&stack0x000003c8);
      FUN_001d32f0();
    }
    FUN_001d6870();
    func_0x0003e330(&stack0x000003d0,_DAT_006faa50 * fVar48,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    cVar4 = func_0x002095d0(0x665534,&stack0x000003d0);
    if (((cVar4 != '\0') && (-1 < iRam00000000007bb974)) &&
       (iVar31 = func_0x00029b90(0xb6c9a0), iRam00000000007bb974 < iVar31)) {
      uVar14 = func_0x00029b80(0xb6c9a0);
      uVar14 = FUN_0000f3c0(uVar14);
      cVar4 = func_0x0019d190(uVar14);
      if (cVar4 != '\0') {
        FUN_002826e0(0x680050,0);
        uVar14 = func_0x001976b0(&stack0x00001398);
        func_0x003190f0(0xb6c9d8,uVar14);
        func_0x0002e330(&stack0x00001398);
      }
    }
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x6801b0);
    }
    FUN_001d6870();
    fVar46 = fRam00000000006835bc;
    func_0x0003e330(&stack0x000003d8,_DAT_006faa50 * fRam00000000006835bc,
                    CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
    cVar4 = func_0x002095d0(0x675e60,&stack0x000003d8);
    if (cVar4 != '\0') {
      func_0x00243ef0(lRam0000000000b6b9b0);
      for (; uVar38 = func_0x000cf4d0(plVar13), uVar35 < uVar38; uVar35 = uVar35 + 1) {
        lVar11 = func_0x000cf4c0(plVar13,uVar35);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000008e0,*(undefined4 *)(lVar11 + 0x19c));
        func_0x00244570(&stack0x000001f0,*puVar12);
        lVar11 = func_0x000cf4c0(plVar13,uVar35);
        *(undefined4 *)(lVar11 + 0x194) = uStack00000000000001f0;
        lVar11 = func_0x000cf4c0(plVar13);
        *(undefined4 *)(lVar11 + 0x198) = uStack00000000000001f4;
      }
      func_0x00243ef0(0);
      func_0x00197680(0xb6c9d8);
      func_0x0000f4c0(&stack0x00000648);
      cVar4 = func_0x0019eed0(&stack0x00000648);
      if ((cVar4 != '\0') && (cVar4 = func_0x0000f3a0(&stack0x00000648), cVar4 == '\0')) {
        uVar14 = FUN_0000f3c0(&stack0x00000648);
        func_0x001caa30(uVar14);
        FUN_002826e0(0x680198,0);
      }
      thunk_FUN_00010ce0(&stack0x00000648);
    }
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x6801f0);
    }
    FUN_001d6870();
    func_0x0003e330(&stack0x000003e0,_DAT_006faa50 * fVar46,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    cVar4 = func_0x002095d0(0x675e7c,&stack0x000003e0);
    if (cVar4 != '\0') {
      pcVar20 = (char *)FUN_001caa00();
      fVar46 = fStack000000000000005c;
      if ((pcVar20 == (char *)0x0) || (*pcVar20 == '\0')) {
code_r0x003111c3:
        bVar43 = false;
      }
      else {
        FUN_0000ca20(&stack0x00000e70,pcVar20);
        fVar46 = (float)((uint)fStack000000000000005c | 1);
        fStack000000000000005c = fVar46;
        cVar4 = func_0x0019f7b0(&stack0x00000e70);
        if (cVar4 == '\0') goto code_r0x003111c3;
        bVar43 = true;
      }
      if (((uint)fVar46 & 1) != 0) {
        thunk_FUN_00010ce0(&stack0x00000e70);
      }
      if (bVar43) {
        FUN_002826e0(0x6801d8,0);
        uVar14 = func_0x001976b0(&stack0x000013b8);
        func_0x003190f0(0xb6c9d8,uVar14);
        func_0x0002e330(&stack0x000013b8);
      }
    }
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x680128);
    }
    FUN_001d6870();
    fVar46 = _DAT_006835e0;
    func_0x0003e330(&stack0x000003e8,_DAT_006faa50 * _DAT_006835e0,
                    CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
    cVar4 = func_0x002095d0(0x67edd0,&stack0x000003e8);
    if (cVar4 != '\0') {
      FUN_00029bd0(&stack0x00000d80);
      func_0x00197640(&stack0x00000d80);
      func_0x000cf540(&stack0x00000d80);
      func_0x001a19e0();
      func_0x000cf4a0(0xb6c9d8);
      iRam00000000007c1d50 = -1;
      FUN_002826e0(0x680110,0);
    }
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x680170);
    }
    FUN_0020ca10();
    FUN_0000ca20(&stack0x00000e50,&DAT_0066c8a8);
    pcVar20 = (char *)FUN_0000f340(0xb6e200,&stack0x00000e50);
    cVar4 = *pcVar20;
    thunk_FUN_00010ce0(&stack0x00000e50);
    if (DAT_00b6967b == '\0') {
      if (cVar4 == '\0') {
        FUN_001d3240(1);
      }
      fVar47 = fRam0000000000683558;
      func_0x0003e330(&stack0x000003f8,_DAT_006faa50 * _DAT_006835cc,
                      _DAT_006faa50 * fRam0000000000683558);
      cVar6 = func_0x002095d0(0x669560,&stack0x000003f8);
      if (cVar6 != '\0') {
        func_0x00197680(0xb6c9d8);
        func_0x00196f40();
      }
      if (cVar4 == '\0') {
        FUN_001d32f0();
      }
    }
    else {
      uVar9 = func_0x001c7780(0,fVar47);
      FUN_001c77f0(0x19,uVar9);
      fVar47 = fRam0000000000683558;
      func_0x0003e330(&stack0x000003f0,_DAT_006faa50 * _DAT_006835cc,
                      _DAT_006faa50 * fRam0000000000683558);
      cVar6 = func_0x002095d0(0x669598,&stack0x000003f0);
      if (cVar6 != '\0') {
        FUN_00197490();
      }
      FUN_001c79e0(1);
    }
    cVar6 = FUN_001ca450(0);
    if (cVar6 != '\0') {
      if (DAT_00b6967b == '\0') {
        uVar14 = 0x6802d8;
        if (cVar4 != '\0') {
          uVar14 = 0x6802f8;
        }
      }
      else {
        uVar14 = 0x680158;
      }
      func_0x001d7d20(uVar14);
    }
    FUN_001d6870();
    func_0x0003e330(&stack0x00000400,_DAT_006faa50 * fVar46,_DAT_006faa50 * fVar47);
    cVar4 = func_0x002095d0(0x680330,&stack0x00000400);
    if (cVar4 != '\0') {
      FUN_001d7e80(0x680310,0);
    }
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x680240);
    }
    FUN_001d6870();
    func_0x0003e330(&stack0x00000408,_DAT_006faa50 * fVar48,_DAT_006faa50 * fVar47);
    cVar4 = func_0x002095d0(0x680234,&stack0x00000408);
    if (cVar4 != '\0') {
      cRam0000000000b6c880 = '\x01';
    }
    cVar4 = FUN_001ca450(0);
    if (cVar4 != '\0') {
      func_0x001d7d20(0x6802a8);
    }
    FUN_0020ca10();
    cVar4 = func_0x000065b0();
    if (cVar4 == '\0') {
      iRam00000000007c1d50 = -1;
    }
    else if (-1 < iRam00000000007c1d50) {
      func_0x000cf4d0(plVar13);
    }
    fRam0000000000b6c910 = (float)func_0x00318cb0();
    fVar48 = _DAT_006832b0;
    if (fRam0000000000b6c910 < _DAT_006832b0) {
      fRam0000000000b6c910 = unaff_XMM14_Da;
    }
    fVar50 = fRam0000000000b6c910;
    pfVar16 = (float *)func_0x001d6f00(&stack0x000008e8);
    fVar46 = *pfVar16;
    lVar11 = func_0x001d6f00(&stack0x000008f0);
    fVar47 = *(float *)(lVar11 + 4);
    if (unaff_XMM14_Da < fVar50) {
      lVar11 = func_0x001c7770();
      fVar46 = (fVar46 - fVar50) - *(float *)(lVar11 + 0x4c);
    }
    fVar54 = fRam00000000006835f4;
    fStack000000000000005c = fVar47;
    if (fVar47 <= fRam00000000006835f4) {
      fStack000000000000005c = fRam00000000006835f4;
    }
    uVar14 = func_0x0003e330(&stack0x000008f8,fVar46,fStack000000000000005c);
    FUN_001cdbe0(0x680290,uVar14,1,0x80);
    func_0x001c5a60();
    func_0x00243ef0(lRam0000000000b6b9b0);
    uVar14 = func_0x0003e330(&stack0x00000900);
    func_0x00243f00(0x67fe48,uVar14);
    lVar11 = func_0x000cf4d0(plVar13);
    while (lVar11 != 0) {
      in_stack_00000190 = lVar11 + -1;
      in_stack_00000038 = (uint *)func_0x000cf4c0(plVar13,in_stack_00000190);
      uVar39 = *in_stack_00000038;
      if ((uVar39 - 0xb < 6) || (((uVar39 != 0x1a && (0x10 < (int)uVar39)) && ((int)uVar39 < 0x1d)))
         ) {
        bVar43 = true;
      }
      else {
        bVar43 = false;
      }
      if ((uVar39 < 0x1d) && ((0x1bfee800U >> (uVar39 & 0x1f) & 1) != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000908,in_stack_00000038[0x67]);
      func_0x00243f20(*puVar12);
      if (in_stack_00000190 != 0) {
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000910,lVar11 + 999);
        func_0x00243f40(*puVar12,0);
        FUN_00208800(0x68036c);
        func_0x00243f60();
        FUN_001d6870();
      }
      puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000918,lVar11 + 5999);
      func_0x00243f40(*puVar12,0);
      func_0x00208980(0x680368);
      func_0x00243f60();
      cVar4 = FUN_001ca450(0);
      if (cVar4 != '\0') {
        func_0x001cd970(&stack0x00000410);
        func_0x001cd950(&stack0x00000418);
        uVar14 = func_0x0003e330(&stack0x00000920,in_stack_00000410 + fVar44,in_stack_0000041c);
        func_0x002447d0(&stack0x000000c8,uVar14);
        lVar18 = func_0x001de230();
        if (lVar18 != 0) {
          uStack00000000000000c8 = func_0x001efa70();
          uStack00000000000000cc = func_0x001efa70();
        }
        uVar14 = func_0x0003e330(&stack0x00000928);
        func_0x001d3870(&stack0x000000c8,1,uVar14);
        func_0x001d7d20(0x680380);
      }
      FUN_001d6870();
      if (bVar43) {
        FUN_001d6870();
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000938,lVar11 + 3999);
        func_0x00243f40(*puVar12,1);
        uVar14 = 0x680354;
        if (bVar1) {
          uVar14 = 0x673a44;
        }
        func_0x00208980(0x64786c,uVar14);
        func_0x00243f60();
        if (bVar1) {
          FUN_001d6870();
          uVar14 = func_0x0003e330(&stack0x00000940,_DAT_006834ec,
                                   CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
          FUN_0020ca60(uVar14);
          FUN_001d6870();
          puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000948,lVar11 + 0x1193);
          func_0x00243f40(*puVar12,1);
          func_0x00208980(0x673ad0);
          func_0x00243f60();
        }
      }
      else {
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000930,lVar11 + 1999);
        func_0x00243f40(*puVar12,1);
        FUN_00208800(0x680370);
        func_0x00243f60();
      }
      puVar29 = in_stack_00000038;
      uVar39 = *in_stack_00000038;
      if (uVar39 == 0) {
        fVar46 = (float)in_stack_00000038[1];
        uVar14 = 0x680340;
code_r0x00311e4f:
        func_0x0002b4f0(&stack0x000002d8,0x80,uVar14,(double)fVar46);
      }
      else if (uVar39 == 1) {
        func_0x0002b4f0(&stack0x000002d8,0x80,0x680448,(double)(float)in_stack_00000038[4]);
      }
      else {
        if (uVar39 == 2) {
          fVar46 = (float)in_stack_00000038[8];
          goto code_r0x00311b7e;
        }
        if (uVar39 == 3) {
          FUN_0000f3c0(in_stack_00000038 + 0xc);
          uVar38 = FUN_0000f3b0(puVar29 + 0xc);
          if (uVar38 < 0x15) {
            uVar9 = FUN_0000f3b0(puVar29 + 0xc);
            func_0x0002b4f0(&stack0x000002d8,0x80,0x66ce30,uVar9);
          }
          else {
            func_0x0002b4f0(&stack0x000002d8,0x80,0x66ce30,0x14);
          }
        }
        else if (uVar39 == 5) {
          cVar4 = func_0x0000f3a0(in_stack_00000038 + 0x1c);
          if (cVar4 == '\0') {
            puVar30 = puVar29 + 0x1c;
code_r0x0031203c:
            puVar22 = (undefined *)FUN_0000f3c0(puVar30);
          }
          else {
            puVar22 = &DAT_00663be8;
            if ((char)puVar29[0x24] != '\0') {
              puVar22 = &DAT_0066677c;
            }
          }
code_r0x00312041:
          func_0x0002b4f0(&stack0x000002d8,0x80,0x64786c,puVar22);
        }
        else if (uVar39 == 4) {
          fVar46 = (float)in_stack_00000038[9];
code_r0x00311b7e:
          func_0x0002b4f0(&stack0x000002d8,0x80,0x680440,(double)fVar46);
        }
        else if (uVar39 == 6) {
          fVar46 = (float)in_stack_00000038[0x25];
          uVar14 = 0x680478;
code_r0x00311d1b:
          func_0x0002b4f0(&stack0x000002d8,0x80,uVar14,(double)fVar46);
        }
        else {
          if (uVar39 == 7) {
            fVar46 = (float)in_stack_00000038[0x2b];
            goto code_r0x00311b7e;
          }
          if (uVar39 == 8) {
            fVar46 = (float)in_stack_00000038[0x2c];
            uVar14 = 0x680460;
code_r0x00311c96:
            func_0x0002b4f0(&stack0x000002d8,0x80,uVar14,(double)fVar46);
          }
          else {
            if (uVar39 == 9) {
              uVar39 = (uint)(short)in_stack_00000038[0x2e];
              uVar15 = 0x68040c;
            }
            else {
              if (uVar39 == 10) {
                func_0x0002b4f0(&stack0x000002d8,0x80);
                goto code_r0x00312119;
              }
              if (uVar39 == 0xb) {
                uVar14 = 0x680428;
              }
              else {
                if (uVar39 == 0xc) {
                  uVar39 = in_stack_00000038[0x44];
                  uVar14 = 0x680418;
code_r0x00312107:
                  func_0x0002b4f0(&stack0x000002d8,0x80,uVar14,uVar39);
                  goto code_r0x00312119;
                }
                if (uVar39 == 0xd) {
                  uVar14 = 0x680428;
                }
                else if (uVar39 == 0xe) {
                  uVar14 = 0x680428;
                }
                else {
                  if (uVar39 != 0xf) {
                    if (uVar39 == 0x10) {
                      fVar46 = (float)in_stack_00000038[9];
                      uVar14 = 0x680528;
                      goto code_r0x00311c96;
                    }
                    if (uVar39 == 0x11) {
                      fVar46 = (float)in_stack_00000038[1];
                      uVar14 = 0x66cf68;
                      if (-1 < (int)in_stack_00000038[0x45]) {
                        uVar14 = 0x680500;
                      }
                      goto code_r0x00311d1b;
                    }
                    if (uVar39 == 0x12) {
                      uVar14 = 0x680540;
                      uVar15 = 0x680558;
                    }
                    else if (uVar39 == 0x13) {
                      uVar14 = 0x6804a0;
                      uVar15 = 0x6804b8;
                    }
                    else {
                      if (uVar39 == 0x14) {
                        uVar14 = 0x6804d0;
                        if (-1 < (int)in_stack_00000038[0x45]) {
                          uVar14 = 0x6804e8;
                        }
                        func_0x0002b4f0(&stack0x000002d8,0x80,uVar14,in_stack_00000038[7]);
                        goto code_r0x00312119;
                      }
                      if (uVar39 == 0x15) {
                        uVar14 = 0x6805c0;
                        uVar15 = 0x6805d8;
                      }
                      else {
                        if ((uVar39 == 0x16) || (uVar39 == 0x17)) {
                          uVar14 = 0x680608;
                          goto code_r0x00311de0;
                        }
                        if (uVar39 != 0x18) {
                          if (uVar39 == 0x19) {
                            cVar4 = func_0x0000f3a0(in_stack_00000038 + 0x54);
                            if (cVar4 == '\0') {
                              uVar14 = FUN_0000f3c0(puVar29 + 0x54);
                            }
                            else {
                              uVar14 = 0x663ee8;
                            }
                            uVar15 = 0x6805b0;
                            if (-1 < (int)puVar29[0x45]) {
                              uVar15 = 0x680570;
                            }
                          }
                          else {
                            if (uVar39 == 0x1a) {
                              func_0x0002b4f0(&stack0x000002d8,0x80);
                              goto code_r0x00312119;
                            }
                            if (uVar39 == 0x1b) {
                              if ((int)in_stack_00000038[100] < 0) {
                                cVar4 = func_0x0000f3a0(in_stack_00000038 + 0x5c);
                                if (cVar4 == '\0') {
                                  uVar14 = FUN_0000f3c0(puVar29 + 0x5c);
                                }
                                else {
                                  uVar14 = 0x663ee8;
                                }
                              }
                              else {
                                uVar14 = 0x6805a0;
                              }
                              uVar15 = 0x680650;
                              if (-1 < (int)puVar29[0x45]) {
                                uVar15 = 0x680660;
                              }
                            }
                            else {
                              if (uVar39 == 0x1c) {
                                if ((int)in_stack_00000038[100] < 0) {
                                  cVar4 = func_0x0000f3a0(in_stack_00000038 + 0x5c);
                                  if (cVar4 == '\0') {
                                    uVar14 = FUN_0000f3c0(puVar29 + 0x5c);
                                  }
                                  else {
                                    uVar14 = 0x663ee8;
                                  }
                                }
                                else {
                                  uVar14 = 0x6805a0;
                                }
                                uVar15 = 0x680678;
                                if (-1 < (int)puVar29[0x45]) {
                                  uVar15 = 0x680690;
                                }
                                func_0x0002b4f0(&stack0x000002d8,0x80,uVar15,uVar14);
                                goto code_r0x00312119;
                              }
                              if (uVar39 == 0x1d) {
                                if ((int)in_stack_00000038[100] < 0) {
                                  cVar4 = func_0x0000f3a0(in_stack_00000038 + 0x5c);
                                  if (cVar4 == '\0') {
                                    puVar30 = puVar29 + 0x5c;
                                    goto code_r0x0031203c;
                                  }
                                  puVar22 = (undefined *)0x663ee8;
                                }
                                else {
                                  puVar22 = (undefined *)0x6805a0;
                                }
                                goto code_r0x00312041;
                              }
                              if (uVar39 != 0x1e) {
                                uVar14 = 0x680618;
                                goto code_r0x00312107;
                              }
                              if ((int)in_stack_00000038[100] < 0) {
                                cVar4 = func_0x0000f3a0(in_stack_00000038 + 0x5c);
                                if (cVar4 == '\0') {
                                  uVar14 = FUN_0000f3c0(puVar29 + 0x5c);
                                }
                                else {
                                  uVar14 = 0x663ee8;
                                }
                              }
                              else {
                                uVar14 = 0x6805a0;
                              }
                              uVar15 = 0x680620;
                            }
                          }
                          func_0x0002b4f0(&stack0x000002d8,0x80,uVar15,uVar14);
                          goto code_r0x00312119;
                        }
                        uVar14 = 0x680588;
                        uVar15 = 0x6805f0;
                      }
                    }
                    fVar46 = (float)in_stack_00000038[0x48];
                    if (-1 < (int)in_stack_00000038[0x45]) {
                      uVar14 = uVar15;
                    }
                    goto code_r0x00311e4f;
                  }
                  uVar14 = 0x680428;
                }
              }
code_r0x00311de0:
              uVar15 = 0x680418;
              if (-1 < (int)in_stack_00000038[0x45]) {
                uVar15 = uVar14;
              }
              uVar39 = in_stack_00000038[0x44];
            }
            func_0x0002b4f0(&stack0x000002d8,0x80,uVar15,uVar39);
          }
        }
      }
code_r0x00312119:
      func_0x002087f0(*(undefined8 *)(&stack0x000006e8 + (longlong)(int)*puVar29 * 8),0);
      func_0x00208980(0x64786c);
      func_0x00243f80();
      lVar11 = in_stack_00000190;
      plVar13 = in_stack_000000d0;
    }
    uVar35 = 0;
    uVar38 = uVar35;
    if (cRam0000000000b693e8 != '\0') {
      for (; uVar21 = func_0x000cf4d0(plVar13), uVar38 < uVar21; uVar38 = uVar38 + 1) {
        lVar11 = func_0x000cf4c0(plVar13,uVar38);
        uVar9 = *(undefined4 *)(lVar11 + 0x198);
        lVar11 = func_0x000cf4c0(plVar13,uVar38);
        func_0x0003e330(&stack0x00000950,*(undefined4 *)(lVar11 + 0x194),uVar9);
        lVar11 = func_0x000cf4c0(plVar13,uVar38);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000958,*(undefined4 *)(lVar11 + 0x19c));
        func_0x00244440(*puVar12);
      }
      cRam0000000000b693e8 = '\0';
      uRam0000000000b6c980 = func_0x000cf4d0(plVar13);
    }
    uVar38 = func_0x000cf4d0(plVar13);
    if (uRam0000000000b6c980 < uVar38) {
      if (uRam0000000000b6c980 == 0) {
        func_0x001d3590(&stack0x000001a0);
        func_0x001d3730(&stack0x00000198);
        func_0x0003e330(&stack0x00000428,
                        fStack0000000000000198 * _DAT_00683220 + fStack00000000000001a0,
                        fStack000000000000019c * _DAT_00683220 + fStack00000000000001a4);
        func_0x00244790(&stack0x000001a8,&stack0x00000428);
        uVar38 = uRam0000000000b6c980;
        fVar46 = fStack00000000000001ac;
        fVar44 = fStack00000000000001a8;
      }
      else {
        lVar11 = func_0x000cf4c0(plVar13,uRam0000000000b6c980 - 1);
        fVar44 = *(float *)(lVar11 + 0x194);
        lVar11 = func_0x000cf4c0(plVar13,uRam0000000000b6c980 - 1);
        uVar38 = uRam0000000000b6c980;
        fVar46 = *(float *)(lVar11 + 0x198);
      }
      for (; uVar21 = func_0x000cf4d0(plVar13), fVar48 = _DAT_006832b0, uVar38 < uVar21;
          uVar38 = uVar38 + 1) {
        fVar47 = ((float)(uVar38 - uRam0000000000b6c980) + _DAT_006832b0) * fVar45 + fVar44;
        fVar48 = ((float)(uVar38 - uRam0000000000b6c980) + _DAT_006832b0) * fVar54 + fVar46;
        uVar14 = func_0x0003e330(&stack0x00000960,fVar47,fVar48);
        lVar11 = func_0x000cf4c0(plVar13,uVar38);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000968,*(undefined4 *)(lVar11 + 0x19c));
        func_0x00244440(*puVar12,uVar14);
        lVar11 = func_0x000cf4c0(plVar13,uVar38);
        *(float *)(lVar11 + 0x194) = fVar47;
        lVar11 = func_0x000cf4c0(plVar13);
        *(float *)(lVar11 + 0x198) = fVar48;
      }
    }
    uVar38 = uRam0000000000b6c980;
    uRam0000000000b6c980 = func_0x000cf4d0(plVar13);
    uVar23 = func_0x000cf4d0(plVar13);
    uVar21 = uVar35;
    if (uVar23 < uVar38) {
      for (; uVar38 = func_0x000cf4d0(plVar13), uVar21 < uVar38; uVar21 = uVar21 + 1) {
        lVar11 = func_0x000cf4c0(plVar13,uVar21);
        uVar9 = *(undefined4 *)(lVar11 + 0x198);
        lVar11 = func_0x000cf4c0(plVar13,uVar21);
        func_0x0003e330(&stack0x00000970,*(undefined4 *)(lVar11 + 0x194),uVar9);
        lVar11 = func_0x000cf4c0(plVar13,uVar21);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000978,*(undefined4 *)(lVar11 + 0x19c));
        func_0x00244440(*puVar12);
      }
    }
    uVar21 = func_0x000cf4d0(plVar13);
    uVar38 = uVar35;
    if (1 < uVar21) {
      lVar11 = func_0x000cf4d0(plVar13);
      uVar38 = lVar11 - 1;
    }
    uVar21 = func_0x00050d80(0xb6c9d8);
    if (uVar38 < uVar21) {
      func_0x0008b640(0xb6c9d8,uVar38,0);
    }
    while (uVar21 = func_0x00050d80(0xb6c9d8), uVar21 < uVar38) {
      func_0x0004ad50();
    }
    func_0x001976d0(0xb6c9d8);
    uVar38 = uVar35;
    while( true ) {
      uVar36 = uVar38;
      uVar38 = uVar36 + 1;
      uVar23 = func_0x000cf4d0(plVar13);
      uVar21 = uVar35;
      if (uVar23 <= uVar38) break;
      piVar24 = (int *)func_0x000cf4c0(plVar13);
      iVar31 = *piVar24;
      if (((5 < iVar31 - 0xbU) && (((iVar31 == 0x1a || (iVar31 < 0x11)) || (0x1c < iVar31)))) &&
         (uVar21 = func_0x00050d80(0xb6c9d8), uVar36 < uVar21)) {
        uVar14 = func_0x0008b620(0xb6c9d8);
        cVar4 = func_0x0004ac90(uVar14);
        if (cVar4 != '\0') {
          uVar17 = FUN_00019040(&stack0x00001238,fVar48,fVar48,fVar48);
          puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000980,uVar36 + 0x3e9);
          uVar14 = *puVar12;
          puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000988,uVar36 + 2000);
          uVar15 = *puVar12;
          puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000990,uVar36 + 3000);
          func_0x00243fa0(*puVar12,uVar15,uVar14,uVar17);
        }
      }
    }
    for (; uVar23 = func_0x000cf4d0(plVar13), uVar49 = _DAT_00683290, uVar9 = _DAT_0068324c,
        uVar38 = uVar35, uVar21 < uVar23; uVar21 = uVar21 + 1) {
      piVar24 = (int *)func_0x000cf4c0(plVar13,uVar21);
      iVar31 = *piVar24;
      if (((5 < iVar31 - 0xbU) &&
          ((((iVar31 == 0x1a || (iVar31 < 0x11)) || (0x1c < iVar31)) &&
           ((iVar31 = piVar24[0x44], -1 < iVar31 &&
            (iVar37 = func_0x000cf4d0(plVar13), iVar31 < iVar37)))))) &&
         (iVar37 = (int)uVar21, iVar37 + 1 != iVar31)) {
        uVar17 = FUN_00019040(&stack0x00001248,fVar48,fVar48,fVar48);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000998,(longlong)(piVar24[0x44] + 1000));
        uVar14 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009a0,(longlong)(iVar37 + 2000));
        uVar15 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009a8,(longlong)(iVar37 + 0xf3c));
        func_0x00243fa0(*puVar12,uVar15,uVar14,uVar17);
      }
    }
    for (; uVar23 = func_0x000cf4d0(plVar13), uVar53 = _DAT_00683260, uVar8 = uRam0000000000683210,
        uVar3 = uRam0000000000683200, uVar21 = uVar35, uVar38 < uVar23; uVar38 = uVar38 + 1) {
      piVar24 = (int *)func_0x000cf4c0(plVar13);
      iVar31 = *piVar24;
      iVar37 = (int)uVar38;
      if ((((iVar31 - 0xbU < 6) || (iVar31 - 0x11U < 9)) || (iVar31 - 0x1bU < 2)) &&
         ((-1 < piVar24[0x44] && (iVar31 = func_0x000cf4d0(plVar13), piVar24[0x44] < iVar31)))) {
        uVar17 = FUN_00019040(&stack0x00001258,fVar48,fVar48,fVar48);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009b0,(longlong)(piVar24[0x44] + 1000));
        uVar14 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009b8,(longlong)(iVar37 + 4000));
        uVar15 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009c0,(longlong)(iVar37 + 5000));
        func_0x00243fa0(*puVar12,uVar15,uVar14,uVar17);
      }
      if ((-1 < piVar24[0x45]) && (iVar31 = func_0x000cf4d0(plVar13), piVar24[0x45] < iVar31)) {
        uVar17 = FUN_00019040(&stack0x00001268,uVar49,uVar9);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009c8,(longlong)(piVar24[0x45] + 1000));
        uVar14 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009d0,(longlong)(iVar37 + 0x1194));
        uVar15 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009d8,(longlong)(iVar37 + 0x157c));
        func_0x00243fa0(*puVar12,uVar15,uVar14,uVar17);
      }
    }
    for (; uVar38 = func_0x000cf4d0(plVar13), uVar21 < uVar38; uVar21 = uVar21 + 1) {
      lVar11 = func_0x000cf4c0(plVar13);
      iVar31 = *(int *)(lVar11 + 0x14c);
      if ((-1 < iVar31) && (iVar37 = func_0x000cf4d0(plVar13), iVar31 < iVar37)) {
        uVar17 = FUN_00019040(&stack0x00001278,uVar3,uVar53,uVar8);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009e0,(longlong)(iVar31 + 6000));
        uVar14 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009e8,(longlong)((int)uVar21 + 2000));
        uVar15 = *puVar12;
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x000009f0,(longlong)((int)uVar21 + 7000));
        func_0x00243fa0(*puVar12,uVar15,uVar14,uVar17);
      }
    }
    cVar4 = func_0x00244350();
    if (cVar4 != '\0') {
      func_0x00318ab0(&stack0x000001b0);
code_r0x003129c0:
      do {
        cVar4 = func_0x00244380(&stack0x000001b0,0,0);
        if (cVar4 == '\0') goto code_r0x00312b23;
        cVar4 = func_0x002443e0(1);
        if (cVar4 != '\0') {
          uVar38 = FUN_0000eab0(&stack0x000001b0);
          iVar31 = func_0x000cf4d0(plVar13);
          if ((2999 < uVar38) && (lVar11 = func_0x00050d80(0xb6c9d8), uVar38 < lVar11 + 3000U)) {
            if (uVar38 < 0xf3c) {
              uVar14 = func_0x0008b620(0xb6c9d8);
              func_0x00050ed0(uVar14);
            }
            else {
code_r0x00312a5c:
              if ((longlong)iVar31 + 0xf3cU <= uVar38) goto code_r0x00312a73;
code_r0x00312a9a:
              lVar11 = func_0x000cf4c0(plVar13);
              *(undefined4 *)(lVar11 + 0x110) = 0xffffffff;
            }
            goto code_r0x003129c0;
          }
          if (0xf3b < uVar38) goto code_r0x00312a5c;
code_r0x00312a73:
          if ((uVar38 < 5000) || ((longlong)iVar31 + 5000U <= uVar38)) {
            if (0x157b < uVar38) goto code_r0x00312aba;
          }
          else {
            if (uVar38 < 0x157c) goto code_r0x00312a9a;
code_r0x00312aba:
            if (uVar38 < (longlong)iVar31 + 0x157cU) {
              lVar11 = func_0x000cf4c0(plVar13);
              *(undefined4 *)(lVar11 + 0x114) = 0xffffffff;
              goto code_r0x003129c0;
            }
          }
          if ((6999 < uVar38) && (uVar38 < (longlong)iVar31 + 7000U)) {
            lVar11 = func_0x000cf4c0(plVar13);
            *(undefined4 *)(lVar11 + 0x14c) = 0xffffffff;
          }
        }
      } while( true );
    }
    goto code_r0x00312b28;
  }
code_r0x0030e39a:
  FUN_001d2910();
  func_0x00029a90(&stack0x00000430);
  fVar48 = fStack00000000000000c0;
  FUN_001c7b50(2);
  fVar44 = _DAT_00683550;
  if ((cRam0000000000b6c535 == '\0') && (lRam0000000000b6b9b0 != 0)) {
    func_0x00243e90();
    lRam0000000000b6b9b0 = 0;
  }
  fVar47 = _DAT_00683520;
  fVar45 = _DAT_006832b0;
  if (DAT_00b6bc19 == '\0') {
    if (fRam0000000000b6c990 <= unaff_XMM14_Da) goto code_r0x00318548;
    fRam0000000000b6c990 = fRam0000000000b6c990 - fVar48 * _DAT_00683520;
    if (fRam0000000000b6c990 < unaff_XMM14_Da) {
      fRam0000000000b6c990 = 0.0;
      goto code_r0x00318548;
    }
code_r0x00317fdf:
    if (fRam0000000000b6c990 <= unaff_XMM14_Da) goto code_r0x00318548;
  }
  else {
    if ((_DAT_006832b0 <= fRam0000000000b6c990) ||
       (fRam0000000000b6c990 = fRam0000000000b6c990 + fVar48 * _DAT_00683520,
       fRam0000000000b6c990 <= _DAT_006832b0)) goto code_r0x00317fdf;
    fRam0000000000b6c990 = _DAT_006832b0;
  }
  FUN_001c7a40(0);
  FUN_001c7a40(3,_DAT_006faa50 * _DAT_006834ec);
  func_0x0003e330(&stack0x00000438,_DAT_006faa50 * fRam00000000006836a8,
                  _DAT_006faa50 * fRam00000000006836b0);
  FUN_001c7ac0(5,&stack0x00000438);
  uVar14 = func_0x0003e330(&stack0x00000c50);
  func_0x0003e330(&stack0x00000440,fVar46,fVar46);
  func_0x001d3870(&stack0x00000440,2,uVar14);
  FUN_001d0520(0x6819e0,0,0x129);
  func_0x001cac50();
  func_0x001c7770();
  uVar9 = func_0x001c7780(10,fVar45);
  plVar13 = (longlong *)func_0x00282380(&stack0x000012d8,uVar9);
  puVar29 = (uint *)*plVar13;
  lVar11 = plVar13[1];
  uVar14 = func_0x001d3730(&stack0x00000c58);
  uVar15 = func_0x001d3590(&stack0x00000c60);
  puVar12 = (undefined8 *)func_0x00093450(&stack0x00000c68,uVar15,uVar14);
  uVar14 = *puVar12;
  puVar12 = (undefined8 *)func_0x001d3590(&stack0x00000c70);
  in_stack_00000038 = puVar29;
  in_stack_00000040 = lVar11;
  func_0x002820b0(0xb6bcd9,*puVar12,uVar14,&stack0x00000038);
  fVar50 = _DAT_00683538;
  func_0x0003e330(&stack0x00000448,_DAT_006faa50 * _DAT_00683538,
                  CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
  FUN_001c7ac0(2,&stack0x00000448);
  uVar9 = func_0x001d3550();
  func_0x0003e330(&stack0x00000450,uVar9,_DAT_006faa50 * fVar44);
  FUN_001cdbe0(0x6694c0,&stack0x00000450,0,0x10080);
  uVar14 = func_0x001d3920();
  uVar9 = func_0x001c7780(0,fVar45);
  pfVar16 = (float *)func_0x001d3590(&stack0x00000c78);
  fVar55 = _DAT_006faa50 * fRam0000000000683524;
  fVar44 = *pfVar16;
  lVar11 = func_0x001cd5f0(&stack0x00000c80,0x67ed64,0,0);
  fVar54 = (float)func_0x001d3570();
  lVar18 = func_0x001d3590(&stack0x00000c88);
  fVar46 = _DAT_006833d4;
  fVar48 = _DAT_00683220;
  func_0x0003e330(&stack0x00000458,fVar55 + fVar44,
                  ((fVar54 * _DAT_00683220 + *(float *)(lVar18 + 4)) -
                  *(float *)(lVar11 + 4) * _DAT_00683220) + _DAT_006faa50 * _DAT_006833d4);
  func_0x001fbd20(uVar14,&stack0x00000458,uVar9,0x67ed64);
  uVar14 = func_0x001d3920();
  uVar9 = func_0x001c7780(1,fVar45);
  pfVar16 = (float *)func_0x001d3590(&stack0x00000c90);
  fVar54 = _DAT_006faa50 * fRam0000000000683588;
  fVar44 = *pfVar16;
  lVar11 = func_0x001cd5f0(&stack0x00000c98,0x666858,0,0);
  fVar45 = (float)func_0x001d3570();
  lVar18 = func_0x001d3590(&stack0x00000ca0);
  func_0x0003e330(&stack0x00000460,fVar54 + fVar44,
                  ((fVar45 * fVar48 + *(float *)(lVar18 + 4)) - *(float *)(lVar11 + 4) * fVar48) +
                  _DAT_006faa50 * fVar46);
  func_0x001fbd20(uVar14,&stack0x00000460,uVar9,0x666858);
  fVar44 = (float)func_0x001d3550();
  lVar11 = func_0x001c7770();
  fVar45 = (fVar44 - *(float *)(lVar11 + 8)) - _DAT_00683360;
  fVar44 = (float)func_0x001d3570();
  func_0x0003e330(&stack0x00000468,fVar45,fVar44 * fVar48 - fVar46);
  func_0x001d69f0(&stack0x00000468);
  FUN_001d6fa0();
  cVar4 = func_0x00292b00(0x666858);
  if (cVar4 != '\0') {
    DAT_00b6bc19 = '\0';
  }
  FUN_001d70e0();
  FUN_001cdc50();
  FUN_001c7b50(1);
  func_0x0003e330(&stack0x00000470,_DAT_006faa50 * _DAT_00683530,_DAT_006faa50 * _DAT_00683530);
  FUN_001c7ac0(2,&stack0x00000470);
  func_0x0003e330(&stack0x00000478,_DAT_006faa50 * fVar47,_DAT_006faa50 * fVar47);
  FUN_001c7ac0(0xe,&stack0x00000478);
  lVar11 = func_0x001c7770();
  FUN_001c7a40(7,*(undefined4 *)(lVar11 + 0x10));
  func_0x001d6a50(_DAT_006faa50 * fVar50);
  fVar44 = (float)func_0x001d3550();
  fVar48 = _DAT_006faa50 * _DAT_00683574;
  fVar45 = (float)func_0x001d3570();
  lVar11 = func_0x001c7770();
  func_0x0003e330(&stack0x00000480,fVar44 - fVar48,
                  (fVar45 - _DAT_006faa50 * _DAT_00683564) - *(float *)(lVar11 + 0x50));
  FUN_001cdbe0(0x666858,&stack0x00000480,1,0x10000);
  FUN_001d6fa0();
  func_0x00318ae0(&stack0x00001e18);
  func_0x0027f740(&stack0x00001e18,0xb6c988);
  FUN_001d70e0();
  FUN_001cdc50();
  FUN_001c7b50(3);
  FUN_001d2910();
  FUN_001c7b50(3);
code_r0x00318548:
  func_0x00293100();
  func_0x00296e50(lRam0000000000b6bc88 + 4);
  func_0x0029a230();
  func_0x0029f5d0();
  func_0x002a09c0();
  func_0x0029d870();
  func_0x001ccde0();
  func_0x001cd1c0();
  uVar14 = func_0x001caa70();
  func_0x00203ad0(uVar14);
  func_0x00292030();
  if (cRam0000000000b6c841 != '\0') {
    func_0x00292410();
    cRam0000000000b6c841 = '\0';
    func_0x0013d790();
    func_0x001c29f0();
    func_0x00204600();
    func_0x00204520();
  }
  (**(code **)(*in_stack_0002cf88 + 0x2b8))(in_stack_0002cf88,uRam0000000000b80f50);
  (**(code **)(*in_stack_0002cf88 + 0x2e0))(in_stack_0002cf88,uRam0000000000b810e0);
  (**(code **)(*in_stack_0002cf88 + 0x1c8))(in_stack_0002cf88,0xa8,uRam0000000000b6c960);
  (**(code **)(*in_stack_0002cf88 + 0x1c8))(in_stack_0002cf88,0xc2,uRam0000000000b6c914);
  (**(code **)(*in_stack_0002cf88 + 0x228))(in_stack_0002cf88,0,1,uRam0000000000b6c994);
  (**(code **)(*in_stack_0002cf88 + 0x228))(in_stack_0002cf88,0,2,uRam0000000000b6c86c);
  (**(code **)(*in_stack_0002cf88 + 0x228))(in_stack_0002cf88,0,3,uRam0000000000b6c9d0);
  (**(code **)(*in_stack_0002cf88 + 0x228))(in_stack_0002cf88,0,0xb,uRam0000000000b6c9c8);
  lVar11 = in_stack_000001d8;
  if ((in_stack_000001d8 != 0) &&
     (plVar13 = (longlong *)func_0x00018fd0(_DAT_007ea818), plVar13 != (longlong *)0x0)) {
    (**(code **)*plVar13)(plVar13);
    (**(code **)(*plVar13 + 0x20))(plVar13,lVar11);
    (**(code **)(*plVar13 + 8))(plVar13);
  }
  (**(code **)(*in_stack_000000e0 + 0x28))();
  (**(code **)(*in_stack_000000e0 + 0x10))();
  (*pcRam000000000080a960)(in_stack_0002cf88);
  return;
code_r0x00312b23:
  func_0x00244420();
code_r0x00312b28:
  fVar44 = _DAT_006832b0;
  uVar14 = FUN_00019040(&stack0x00001298,_DAT_006832b0,_DAT_006832b0,_DAT_006832b0);
  cVar4 = func_0x00244160(uVar14,fVar44);
  if (cVar4 != '\0') {
    func_0x00318ac0(&stack0x000001b8);
    func_0x00318ac0(&stack0x000001c0);
    cVar4 = func_0x00244210(&stack0x000001b8,&stack0x000001c0);
    if (cVar4 != '\0') {
      iVar10 = func_0x000cf4d0(plVar13);
      uVar38 = FUN_0000eab0(&stack0x000001b8);
      uVar21 = FUN_0000eab0();
      iVar41 = -1;
      iVar42 = -1;
      iVar31 = (int)uVar38;
      iVar37 = (int)uVar21;
      if (((((uVar38 < 0x1194) || ((ulonglong)(longlong)(iVar10 + 0x1194) <= uVar38)) ||
           (uVar21 < 1000)) ||
          (iVar34 = iVar31, iVar32 = iVar37, (ulonglong)(longlong)(iVar10 + 1000) <= uVar21)) &&
         (((uVar21 < 0x1194 || ((ulonglong)(longlong)(iVar10 + 0x1194) <= uVar21)) ||
          ((uVar38 < 1000 ||
           (iVar34 = iVar37, iVar32 = iVar31, (ulonglong)(longlong)(iVar10 + 1000) <= uVar38)))))) {
        if (((((uVar38 < 4000) || ((ulonglong)(longlong)(iVar10 + 4000) <= uVar38)) ||
             (uVar21 < 1000)) ||
            (iVar34 = iVar31, iVar32 = iVar37, (ulonglong)(longlong)(iVar10 + 1000) <= uVar21)) &&
           (((uVar21 < 4000 || ((ulonglong)(longlong)(iVar10 + 4000) <= uVar21)) ||
            ((uVar38 < 1000 ||
             (iVar34 = iVar37, iVar32 = iVar31, (ulonglong)(longlong)(iVar10 + 1000) <= uVar38))))))
        {
          if (((((uVar38 < 2000) || ((ulonglong)(longlong)(iVar10 + 2000) <= uVar38)) ||
               (uVar21 < 6000)) ||
              (iVar34 = iVar31, iVar32 = iVar37, (ulonglong)(longlong)(iVar10 + 6000) <= uVar21)) &&
             (((uVar21 < 2000 || ((ulonglong)(longlong)(iVar10 + 2000) <= uVar21)) ||
              ((uVar38 < 6000 ||
               (iVar34 = iVar37, iVar32 = iVar31, (ulonglong)(longlong)(iVar10 + 6000) <= uVar38))))
             )) {
            if ((((uVar38 < 2000) || ((ulonglong)(longlong)(iVar10 + 2000) <= uVar38)) ||
                (uVar21 < 1000)) || ((ulonglong)(longlong)(iVar10 + 1000) <= uVar21)) {
              if (((1999 < uVar21) && (uVar21 < (ulonglong)(longlong)(iVar10 + 2000))) &&
                 ((999 < uVar38 && (uVar38 < (ulonglong)(longlong)(iVar10 + 1000))))) {
                iVar41 = iVar37 + -2000;
                iVar42 = iVar31 + -1000;
              }
            }
            else {
              iVar41 = iVar31 + -2000;
              iVar42 = iVar37 + -1000;
            }
            if (((uVar38 < 4000) || ((ulonglong)(longlong)(iVar10 + 0x1194) <= uVar38)) &&
               ((uVar21 < 4000 || ((ulonglong)(longlong)(iVar10 + 0x1194) <= uVar21)))) {
              bVar43 = false;
            }
            else {
              bVar43 = true;
            }
            if ((((bVar43) || (iVar41 < 0)) || (iVar42 < 0)) || (iVar41 != iVar42 + -1)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if ((((bVar43) || (iVar41 < 0)) ||
                ((iVar42 < 0 || ((iVar41 == iVar42 || (iVar10 <= iVar41)))))) || (iVar10 <= iVar42))
            {
              bVar43 = false;
            }
            else {
              bVar43 = true;
            }
            if ((bVar1) || (bVar43)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              cVar4 = func_0x00244240();
              if (cVar4 == '\0') {
                if (!bVar2) goto code_r0x00312f8c;
              }
              else if ((bVar1) && (iVar31 = func_0x00050d80(0xb6c9d8), iVar41 < iVar31)) {
                uVar14 = func_0x0008b620(0xb6c9d8,&stack0x000012a8,(longlong)iVar41);
                func_0x00050ed0(uVar14,1);
              }
              else if (bVar43) {
                lVar11 = func_0x000cf4c0(plVar13,(longlong)iVar41);
                *(int *)(lVar11 + 0x110) = iVar42;
              }
            }
            else {
code_r0x00312f8c:
              func_0x002442b0();
            }
          }
          else {
            iVar32 = iVar32 + -6000;
            iVar34 = iVar34 + -2000;
            if (((iVar34 < 0) || (iVar32 < 0)) ||
               ((iVar34 == iVar32 || ((iVar10 <= iVar34 || (iVar10 <= iVar32)))))) {
              bVar43 = false;
            }
            else {
              bVar43 = true;
            }
            if (!bVar43) goto code_r0x00312e1d;
            cVar4 = func_0x00244240(iVar32,iVar34,iVar32,iVar34);
            if (cVar4 != '\0') {
              lVar11 = func_0x000cf4c0(plVar13,(longlong)iVar34);
              *(int *)(lVar11 + 0x14c) = iVar32;
            }
          }
        }
        else {
          iVar32 = iVar32 + -1000;
          iVar34 = iVar34 + -4000;
          if (((iVar34 < 0) || (iVar32 < 0)) || ((iVar10 <= iVar34 || (iVar10 <= iVar32)))) {
            bVar43 = false;
          }
          else {
            bVar43 = true;
          }
          if (!bVar43) goto code_r0x00312e1d;
          cVar4 = func_0x00244240(iVar32,iVar34,iVar32);
          if (cVar4 != '\0') {
            lVar11 = func_0x000cf4c0(plVar13,(longlong)iVar34);
            *(int *)(lVar11 + 0x110) = iVar32;
          }
        }
      }
      else {
        iVar32 = iVar32 + -1000;
        iVar34 = iVar34 + -0x1194;
        if (((iVar34 < 0) || (iVar32 < 0)) || ((iVar10 <= iVar34 || (iVar10 <= iVar32)))) {
          bVar43 = false;
        }
        else {
          bVar43 = true;
        }
        if (bVar43) {
          cVar4 = func_0x00244240();
          if (cVar4 != '\0') {
            lVar11 = func_0x000cf4c0(plVar13,(longlong)iVar34);
            *(int *)(lVar11 + 0x114) = iVar32;
          }
        }
        else {
code_r0x00312e1d:
          func_0x002442b0(iVar32,iVar34,iVar32);
        }
      }
    }
    func_0x002442e0();
  }
  func_0x0010ac70(&stack0x000000e8,plVar13);
  uVar9 = 0x200;
  func_0x00007680(&stack0x000085a8,8,0x200,0x318ad0);
  uVar38 = func_0x000cf4d0(plVar13);
  if (uVar38 < 0x201) {
    uVar9 = func_0x000cf4d0(plVar13);
  }
  iVar31 = func_0x00244610(&stack0x000085a8,uVar9);
  if (iVar31 == 1) {
    uVar14 = FUN_0000eab0(&stack0x000085a8);
    iRam00000000007c1d50 = func_0x00318760(&stack0x000000e8,uVar14);
  }
  else {
    iRam00000000007c1d50 = -1;
  }
  func_0x00244770(&stack0x000001c8);
  lVar11 = FUN_0000eab0(&stack0x000001c8);
  if (lVar11 != 0) {
    uVar14 = FUN_0000eab0(&stack0x000001c8);
    iRam00000000007c1d50 = func_0x00318760(&stack0x000000e8,uVar14);
  }
  lVar11 = func_0x001caa60();
  if ((((*(char *)(lVar11 + 0xc4) == '\0') &&
       (lVar11 = func_0x001caa60(), *(char *)(lVar11 + 0xe5c) != '\0')) &&
      (cVar4 = func_0x001d4280(0x224,0), cVar4 != '\0')) && (0 < iVar31)) {
    func_0x001ae280(0xb6b9b8);
    func_0x000cf4a0(0xb6b990);
    FUN_00029bd0(&stack0x00000288);
    uVar38 = uVar35;
    while (iVar37 = (int)uVar38, iVar37 < iVar31) {
      uVar14 = FUN_0000eab0(&stack0x000085a8 + (longlong)iVar37 * 8);
      iStack0000000000000090 = func_0x00318760(&stack0x000000e8,uVar14);
      if ((-1 < iStack0000000000000090) &&
         (iVar10 = func_0x000cf4d0(plVar13), iStack0000000000000090 < iVar10)) {
        func_0x0002e210(&stack0x00000288,&stack0x00000090);
      }
      uVar38 = (ulonglong)(iVar37 + 1);
    }
    puVar12 = (undefined8 *)FUN_0000e870(&stack0x00000288,&stack0x000009f8);
    uVar14 = *puVar12;
    puVar12 = (undefined8 *)FUN_0000e880(&stack0x00000288,&stack0x00000a00);
    func_0x00318d00(*puVar12,uVar14);
    piVar24 = (int *)FUN_0000eab0(&stack0x00000288);
    piVar25 = (int *)FUN_0000eaa0(&stack0x00000288);
    for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
      iVar37 = *piVar24;
      uVar14 = func_0x000cf4c0(plVar13,(longlong)iVar37);
      func_0x000cf500(0xb6b9b8,uVar14);
      iVar10 = func_0x00050d80(0xb6c9d8);
      if (iVar37 < iVar10) {
        uVar14 = func_0x0008b620(0xb6c9d8,&stack0x000012b8);
        func_0x0004ac90(uVar14);
      }
      func_0x0004ad50(0xb6b990);
    }
    func_0x0002e330(&stack0x00000288);
  }
  lVar11 = func_0x001caa60();
  if (((*(char *)(lVar11 + 0xc4) == '\0') &&
      (lVar11 = func_0x001caa60(), *(char *)(lVar11 + 0xe5c) != '\0')) &&
     ((cVar4 = func_0x001d4280(0x237,0), cVar4 != '\0' &&
      (cVar4 = func_0x00029ba0(0xb6b9b8), cVar4 == '\0')))) {
    iVar37 = func_0x000cf4d0(plVar13);
    for (uVar38 = uVar35; uVar21 = func_0x000cf4d0(0xb6b9b8), uVar38 < uVar21; uVar38 = uVar38 + 1)
    {
      uVar14 = func_0x000cf4c0(0xb6b9b8,uVar38);
      FUN_000d59f0(&stack0x00001c78,uVar14);
      func_0x000cf500(plVar13,&stack0x00001c78);
      uStack0000000000000058 = 0;
      func_0x0004ad50(0xb6c9d8);
      FUN_000c1570(&stack0x00001c78);
    }
    iRam00000000007c1d50 = iVar37;
    func_0x001a19e0();
  }
  uVar38 = uVar35;
  if (((0 < iVar31) && (lVar11 = func_0x001caa60(), *(char *)(lVar11 + 0xc4) == '\0')) &&
     ((cVar4 = func_0x001d4280(0x20a,0), cVar4 != '\0' ||
      (cVar4 = func_0x001d4280(0x20b,0), cVar4 != '\0')))) {
    iVar37 = func_0x000cf4d0(plVar13);
    FUN_00029bd0(&stack0x00000078);
    uVar21 = uVar35;
    while (iVar10 = (int)uVar21, iVar10 < iVar31) {
      uVar14 = FUN_0000eab0(&stack0x000085a8 + (longlong)iVar10 * 8);
      in_stack_00000150 = func_0x00318760(&stack0x000000e8,uVar14);
      if ((-1 < in_stack_00000150) && (in_stack_00000150 < iVar37)) {
        func_0x0002e210(&stack0x00000078,&stack0x00000150);
      }
      uVar21 = (ulonglong)(iVar10 + 1);
    }
    puVar12 = (undefined8 *)FUN_0000e870(&stack0x00000078,&stack0x00000a08);
    uVar14 = *puVar12;
    puVar12 = (undefined8 *)FUN_0000e880(&stack0x00000078,&stack0x00000a10);
    func_0x00318d00(*puVar12,uVar14);
    puVar12 = (undefined8 *)FUN_0000e870(&stack0x00000078,&stack0x00000a18);
    uVar14 = *puVar12;
    puVar12 = (undefined8 *)FUN_0000e870(&stack0x00000078,&stack0x00000a20);
    uVar15 = *puVar12;
    puVar12 = (undefined8 *)FUN_0000e880(&stack0x00000078,&stack0x00000a28);
    puVar12 = (undefined8 *)func_0x00318d20(&stack0x00000a30,*puVar12,uVar15);
    func_0x001020e0(&stack0x00000078,&stack0x00000a38,*puVar12,uVar14);
    cVar4 = func_0x00029ba0(&stack0x00000078);
    if (cVar4 == '\0') {
      FUN_00029bd0(&stack0x00000160);
      piVar24 = (int *)FUN_0000eab0(&stack0x00000078);
      piVar25 = (int *)FUN_0000eaa0(&stack0x00000078);
      for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
        iVar31 = *piVar24;
        if ((iVar31 + 1 < iVar37) && (iVar10 = func_0x00050d80(0xb6c9d8), iVar31 < iVar10)) {
          uVar14 = func_0x0008b620(0xb6c9d8,&stack0x00001348,(longlong)iVar31);
          cVar4 = func_0x0004ac90(uVar14);
          if (cVar4 != '\0') {
            in_stack_00000128._4_4_ = iVar31 + 1;
            func_0x0002e210(&stack0x00000160,(longlong)&stack0x00000128 + 4);
          }
        }
        if (0 < iVar31) {
          iVar10 = func_0x00050d80(0xb6c9d8);
          if (iVar31 + -1 < iVar10) {
            uVar14 = func_0x0008b620(0xb6c9d8,&stack0x000012c8,(longlong)(iVar31 + -1));
            cVar4 = func_0x0004ac90(uVar14);
            if (cVar4 != '\0') {
              iStack0000000000000130 = iVar31 + -1;
              func_0x0002e210(&stack0x00000160,&stack0x00000130);
            }
          }
        }
        lVar11 = func_0x000cf4c0(plVar13,(longlong)iVar31);
        iVar10 = *(int *)(lVar11 + 0x110);
        if (((-1 < iVar10) && (iVar10 < iVar37)) && (iVar10 != iVar31)) {
          func_0x0002e210(&stack0x00000160);
        }
        iVar10 = *(int *)(lVar11 + 0x114);
        if (((-1 < iVar10) && (iVar10 < iVar37)) && (iVar10 != iVar31)) {
          func_0x0002e210(&stack0x00000160);
        }
        iVar10 = *(int *)(lVar11 + 0x14c);
        uVar21 = uVar35;
        if (((-1 < iVar10) && (iVar10 < iVar37)) && (iVar10 != iVar31)) {
          func_0x0002e210(&stack0x00000160);
        }
        while (iStack0000000000000060 = (int)uVar21, iStack0000000000000060 < iVar37) {
          if ((iStack0000000000000060 != iVar31) &&
             (((lVar11 = func_0x000cf4c0(plVar13,(longlong)iStack0000000000000060),
               *(int *)(lVar11 + 0x110) == iVar31 ||
               (lVar11 = func_0x000cf4c0(plVar13,(longlong)iStack0000000000000060),
               *(int *)(lVar11 + 0x14c) == iVar31)) ||
              (lVar11 = func_0x000cf4c0(plVar13,(longlong)iStack0000000000000060),
              *(int *)(lVar11 + 0x114) == iVar31)))) {
            func_0x0002e210(&stack0x00000160,&stack0x00000060);
          }
          uVar21 = (ulonglong)(iStack0000000000000060 + 1);
        }
      }
      func_0x0010ac70(&stack0x000000f0,&stack0x00000078);
      puVar12 = (undefined8 *)FUN_0000e870(&stack0x00000078,&stack0x00000a40);
      uVar14 = *puVar12;
      puVar12 = (undefined8 *)FUN_0000e880(&stack0x00000078,&stack0x00000a48);
      func_0x00318da0(*puVar12,uVar14,in_stack_0002cf90);
      piVar24 = (int *)FUN_0000eab0(&stack0x00000078);
      piVar25 = (int *)FUN_0000eaa0(&stack0x00000078);
      for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
        iVar31 = *piVar24;
        uVar14 = FUN_0000e880(plVar13,&stack0x00000a50);
        puVar12 = (undefined8 *)func_0x001ada60(uVar14,&stack0x00000a58,(longlong)iVar31);
        func_0x001ae2d0(plVar13,&stack0x00000a60,*puVar12);
        iVar37 = func_0x00050d80(0xb6c9d8);
        if (iVar31 < iVar37) {
          uVar14 = func_0x0004f1e0(0xb6c9d8,&stack0x00001368);
          plVar26 = (longlong *)func_0x0004efe0(uVar14,&stack0x00001358,(longlong)iVar31);
          in_stack_00000038 = (uint *)*plVar26;
          in_stack_00000040 = plVar26[1];
          func_0x0004ea90(0xb6c9d8,&stack0x00001338,&stack0x00000038);
        }
      }
      puVar12 = (undefined8 *)FUN_0000e870(&stack0x00000078,&stack0x00000a68);
      uVar14 = *puVar12;
      puVar12 = (undefined8 *)FUN_0000e880(&stack0x00000078,&stack0x00000a70);
      func_0x00318d00(*puVar12,uVar14);
      lVar11 = FUN_0000eab0(plVar13);
      lVar18 = FUN_0000eaa0(plVar13);
      for (; lVar11 != lVar18; lVar11 = lVar11 + 0x1a0) {
        uVar9 = func_0x003187b0(&stack0x000000f0,*(undefined4 *)(lVar11 + 0x14c));
        *(undefined4 *)(lVar11 + 0x14c) = uVar9;
        uVar9 = func_0x003187b0(&stack0x000000f0,*(undefined4 *)(lVar11 + 0x110));
        *(undefined4 *)(lVar11 + 0x110) = uVar9;
        uVar9 = func_0x003187b0(&stack0x000000f0,*(undefined4 *)(lVar11 + 0x114));
        *(undefined4 *)(lVar11 + 0x114) = uVar9;
      }
      puVar27 = (undefined4 *)FUN_0000eab0(&stack0x00000160);
      puVar28 = (undefined4 *)FUN_0000eaa0(&stack0x00000160);
      while ((iVar31 = -1, puVar27 != puVar28 &&
             ((iVar31 = func_0x003187b0(&stack0x000000f0,*puVar27), iVar31 < 0 ||
              (iVar37 = func_0x000cf4d0(plVar13), iVar37 <= iVar31))))) {
        puVar27 = puVar27 + 1;
      }
      if (iVar31 < 0) {
        cVar4 = func_0x00029ba0(plVar13);
        if (cVar4 == '\0') {
          iVar31 = func_0x000cf4d0(plVar13);
          iVar31 = iVar31 + -1;
          goto code_r0x00313915;
        }
        iRam00000000007c1d50 = -1;
code_r0x0031395c:
        cVar4 = func_0x00029ba0(plVar13);
        if (cVar4 != '\0') {
          func_0x002446e0();
        }
      }
      else {
code_r0x00313915:
        iRam00000000007c1d50 = iVar31;
        if (iVar31 < 0) goto code_r0x0031395c;
        lVar11 = func_0x000cf4c0(plVar13,(longlong)iVar31);
        puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000a78,*(undefined4 *)(lVar11 + 0x19c));
        func_0x002445d0(*puVar12);
      }
      func_0x001a19e0();
      FUN_0002e490(&stack0x00000160);
    }
    FUN_0002e490(&stack0x00000078);
  }
  for (; uVar38 < (ulonglong)((plVar13[1] - *plVar13 >> 5) * 0x4ec4ec4ec4ec4ec5);
      uVar38 = uVar38 + 1) {
    lVar11 = func_0x000cf4c0(plVar13,uVar38);
    puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000a80,*(undefined4 *)(lVar11 + 0x19c));
    func_0x00244570(&stack0x000001d0,*puVar12);
    lVar11 = func_0x000cf4c0(plVar13,uVar38);
    *(undefined4 *)(lVar11 + 0x194) = uStack00000000000001d0;
    lVar11 = func_0x000cf4c0(plVar13,uVar38);
    *(undefined4 *)(lVar11 + 0x198) = uStack00000000000001d4;
  }
  if (cRam0000000000b6c880 != '\0') {
    cRam0000000000b6c880 = '\0';
    func_0x00244730();
  }
  func_0x00243f10();
  func_0x00243ef0(0);
  FUN_001cdc50();
  fVar46 = _DAT_0068365c;
  if (unaff_XMM14_Da < fVar50) {
    func_0x001c7770();
    FUN_001d6870();
    uVar14 = func_0x0003e330(&stack0x00000a88,fVar50,fStack000000000000005c);
    FUN_001cdbe0(0x680638,uVar14,1,0x10000);
    fVar46 = _DAT_0068365c;
    if ((-1 < iRam00000000007c1d50) &&
       (iVar31 = func_0x000cf4d0(plVar13), fVar46 = _DAT_0068365c, iRam00000000007c1d50 < iVar31)) {
      FUN_00208800(0x680628);
      FUN_00208800(0x6807b0,iRam00000000007c1d50);
      FUN_0020d050();
      uVar14 = func_0x0003e330(&stack0x00000a90,_DAT_006faa50 * _DAT_006835e0,
                               CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
      cVar4 = func_0x002095d0(0x674334,uVar14);
      iVar31 = iRam00000000007c1d50;
      if (cVar4 != '\0') {
        lVar11 = (longlong)iRam00000000007c1d50;
        iVar37 = func_0x000cf4d0(plVar13);
        FUN_00029bd0(&stack0x00000178);
        if ((iVar31 + 1 < iVar37) && (iVar10 = func_0x00050d80(0xb6c9d8), iVar31 < iVar10)) {
          uVar14 = func_0x0008b620(0xb6c9d8,&stack0x00001328,lVar11);
          cVar4 = func_0x0004ac90(uVar14);
          if (cVar4 != '\0') {
            iStack0000000000000134 = iVar31 + 1;
            func_0x0002e210(&stack0x00000178,(longlong)&stack0x00000130 + 4);
          }
        }
        if (0 < iVar31) {
          iVar10 = func_0x00050d80(0xb6c9d8);
          if (iVar31 + -1 < iVar10) {
            uVar14 = func_0x0008b620(0xb6c9d8,&stack0x00001318,(longlong)(iVar31 + -1));
            cVar4 = func_0x0004ac90(uVar14);
            if (cVar4 != '\0') {
              in_stack_00000138 = iVar31 + -1;
              func_0x0002e210(&stack0x00000178,&stack0x00000138);
            }
          }
        }
        lVar18 = func_0x000cf4c0(plVar13,lVar11);
        iVar10 = *(int *)(lVar18 + 0x110);
        if (((-1 < iVar10) && (iVar10 < iVar37)) && (iVar10 != iVar31)) {
          func_0x0002e210(&stack0x00000178);
        }
        iVar10 = *(int *)(lVar18 + 0x114);
        if (((-1 < iVar10) && (iVar10 < iVar37)) && (iVar10 != iVar31)) {
          func_0x0002e210(&stack0x00000178);
        }
        iVar10 = *(int *)(lVar18 + 0x14c);
        if (((-1 < iVar10) && (iVar10 < iVar37)) && (iVar10 != iVar31)) {
          func_0x0002e210(&stack0x00000178);
        }
        while (iStack0000000000000064 = (int)uVar35, iStack0000000000000064 < iVar37) {
          if ((iStack0000000000000064 != iVar31) &&
             (((lVar18 = func_0x000cf4c0(plVar13,(longlong)iStack0000000000000064),
               *(int *)(lVar18 + 0x110) == iVar31 ||
               (lVar18 = func_0x000cf4c0(plVar13,(longlong)iStack0000000000000064),
               *(int *)(lVar18 + 0x14c) == iVar31)) ||
              (lVar18 = func_0x000cf4c0(plVar13,(longlong)iStack0000000000000064),
              *(int *)(lVar18 + 0x114) == iVar31)))) {
            func_0x0002e210(&stack0x00000178,(longlong)&stack0x00000060 + 4);
          }
          uVar35 = (ulonglong)(iStack0000000000000064 + 1);
        }
        uVar14 = FUN_0000e880(plVar13,&stack0x00000a98);
        puVar12 = (undefined8 *)func_0x001ada60(uVar14,&stack0x00000aa0,lVar11);
        func_0x001ae2d0(plVar13,&stack0x00000aa8,*puVar12);
        iVar37 = func_0x00050d80(0xb6c9d8);
        if (iVar31 < iVar37) {
          uVar14 = func_0x0004f1e0(0xb6c9d8,&stack0x00001308);
          plVar26 = (longlong *)func_0x0004efe0(uVar14,&stack0x000012f8,lVar11);
          in_stack_00000038 = (uint *)*plVar26;
          in_stack_00000040 = plVar26[1];
          func_0x0004ea90(0xb6c9d8,&stack0x000012e8,&stack0x00000038);
        }
        lVar11 = FUN_0000eab0(plVar13);
        lVar18 = FUN_0000eaa0(plVar13);
        for (; lVar11 != lVar18; lVar11 = lVar11 + 0x1a0) {
          iVar37 = *(int *)(lVar11 + 0x14c);
          if (iVar37 == iVar31) {
            *(undefined4 *)(lVar11 + 0x14c) = 0xffffffff;
          }
          else if (iVar31 < iVar37) {
            *(int *)(lVar11 + 0x14c) = iVar37 + -1;
          }
          iVar37 = *(int *)(lVar11 + 0x110);
          if (iVar37 == iVar31) {
            *(undefined4 *)(lVar11 + 0x110) = 0xffffffff;
          }
          else if (iVar31 < iVar37) {
            *(int *)(lVar11 + 0x110) = iVar37 + -1;
          }
          iVar37 = *(int *)(lVar11 + 0x114);
          if (iVar37 == iVar31) {
            *(undefined4 *)(lVar11 + 0x114) = 0xffffffff;
          }
          else if (iVar31 < iVar37) {
            *(int *)(lVar11 + 0x114) = iVar37 + -1;
          }
        }
        piVar24 = (int *)FUN_0000eab0(&stack0x00000178);
        piVar25 = (int *)FUN_0000eaa0(&stack0x00000178);
        plVar13 = in_stack_000000d0;
        for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
          iVar37 = *piVar24;
          if (iVar31 < iVar37) {
            iVar37 = iVar37 + -1;
          }
          if ((-1 < iVar37) && (iVar10 = func_0x000cf4d0(plVar13), iVar37 < iVar10)) {
            plVar13 = in_stack_000000d0;
            if (-1 < iVar37) goto code_r0x00313e81;
            break;
          }
        }
        plVar13 = in_stack_000000d0;
        cVar4 = func_0x00029ba0(in_stack_000000d0);
        if (cVar4 == '\0') {
          iVar37 = func_0x000cf4d0(plVar13);
          iVar37 = iVar37 + -1;
code_r0x00313e81:
          iRam00000000007c1d50 = iVar37;
          if ((iVar37 < 0) || (lRam0000000000b6b9b0 == 0)) goto code_r0x00313ee8;
          func_0x00243ef0();
          lVar11 = func_0x000cf4c0(plVar13,(longlong)iRam00000000007c1d50);
          puVar12 = (undefined8 *)func_0x0010ac70(&stack0x00000ab0,*(undefined4 *)(lVar11 + 0x19c));
          func_0x002445d0(*puVar12);
          func_0x00243ef0(0);
        }
        else {
          iRam00000000007c1d50 = -1;
code_r0x00313ee8:
          cVar4 = func_0x00029ba0(plVar13);
          if ((cVar4 != '\0') && (lRam0000000000b6b9b0 != 0)) {
            func_0x00243ef0();
            func_0x002446e0();
            func_0x00243ef0(0);
          }
        }
        func_0x001a19e0();
        func_0x0002e330(&stack0x00000178);
      }
      cVar4 = FUN_001ca450(0);
      if (cVar4 != '\0') {
        func_0x001d7d20(0x680760);
      }
      fVar46 = _DAT_0068365c;
      if (-1 < iRam00000000007c1d50) {
        iVar31 = func_0x000cf4d0(plVar13);
        fVar46 = _DAT_0068365c;
        if (iRam00000000007c1d50 < iVar31) {
          puVar29 = (uint *)func_0x000cf4c0(plVar13,(longlong)iRam00000000007c1d50);
          if ((-1 < iRam00000000007c1d50) &&
             (iVar31 = func_0x000cf4d0(plVar13), iRam00000000007c1d50 < iVar31 + -1)) {
            iVar31 = func_0x00050d80(0xb6c9d8);
            if (iRam00000000007c1d50 < iVar31) {
              piVar24 = (int *)func_0x000cf4c0(plVar13,(longlong)iRam00000000007c1d50);
              iVar31 = *piVar24;
              if (((5 < iVar31 - 0xbU) && (4 < iVar31 - 0x11U)) &&
                 ((iVar31 == 0x1a || ((iVar31 < 0x16 || (0x1c < iVar31)))))) {
                uVar14 = func_0x0008b620(0xb6c9d8,&stack0x00001408,(longlong)iRam00000000007c1d50);
                uVar7 = func_0x0004ac90(uVar14);
                in_stack_00000038 = (uint *)&stack0x00001908;
                func_0x000cf550(&stack0x00001908,0);
                cVar4 = FUN_0020a810(0x680830,&stack0x0002cf90,0,0);
                if (cVar4 != '\0') {
                  uVar14 = func_0x0008b620(0xb6c9d8,&stack0x000013f8,(longlong)iRam00000000007c1d50)
                  ;
                  func_0x00050ed0(uVar14,uVar7);
                }
                cVar4 = FUN_001ca450(0);
                if (cVar4 != '\0') {
                  func_0x001d7d20(0x6807d0);
                }
              }
            }
          }
          uVar39 = puVar29[0x53];
          if ((-1 < (int)uVar39) && (iVar31 = func_0x000cf4d0(plVar13), (int)uVar39 < iVar31)) {
            func_0x00208980(0x6806c8,uVar39);
            uVar14 = func_0x0003e330(&stack0x00000ab8);
            cVar4 = func_0x002095d0(0x6806b0,uVar14);
            if (cVar4 != '\0') {
              puVar29[0x53] = 0xffffffff;
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680710);
            }
          }
          FUN_0020ca10();
          uVar49 = _DAT_006837d0;
          uVar9 = _DAT_006836c0;
          uVar39 = *puVar29;
          if (uVar39 == 0) {
            func_0x00211190(0x665c30,puVar29 + 1,_DAT_006834e0,uRam00000000006837dc);
            uVar14 = func_0x0003e330(&stack0x00000ac0);
            cVar4 = func_0x002095d0(0x6806f0,uVar14);
            if (cVar4 != '\0') {
              puVar12 = (undefined8 *)func_0x00197700(&stack0x00000f7c);
              *(undefined8 *)(puVar29 + 1) = *puVar12;
              puVar29[3] = *(uint *)(puVar12 + 1);
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680920);
            }
            FUN_001d6870();
            uVar14 = func_0x0003e330(&stack0x00000ac8);
            cVar4 = func_0x002095d0(0x680908,uVar14);
            if (cVar4 != '\0') {
              puVar12 = (undefined8 *)func_0x00197ba0(&stack0x00000f88);
              *(undefined8 *)(puVar29 + 1) = *puVar12;
              puVar29[3] = *(uint *)(puVar12 + 1);
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680978);
            }
            in_stack_00000038 = (uint *)&stack0x00001948;
            func_0x000cf550(&stack0x00001948,0);
            FUN_0020a810(0x680960,(longlong)puVar29 + 0x12d,0,0);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680860);
            }
            if (*(char *)((longlong)puVar29 + 0x12d) != '\0') {
              func_0x00211f30(0x6808f8,puVar29 + 0x4c,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              uRam00000000006836c4);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x6808b0);
              }
            }
            in_stack_00000038 = (uint *)&stack0x00001988;
            func_0x000cf550(&stack0x00001988,0);
            FUN_0020a810(0x6743c4,puVar29 + 0x4d,0,0);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680a58);
            }
            fVar46 = _DAT_0068365c;
            func_0x00211f30(0x680b18,puVar29 + 0x4e,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                            _DAT_0068365c);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680aa0);
            }
            func_0x00211f30(0x680990,puVar29 + 0x51,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                            _DAT_00683610);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x6809d0);
            }
          }
          else if (uVar39 == 1) {
            fStack0000000000000094 = (float)puVar29[4] * _DAT_0068317c;
            fStack0000000000000098 = (float)puVar29[5] * _DAT_0068317c;
            cVar4 = func_0x00211f80(0x67bc4c,(longlong)&stack0x00000090 + 4,_DAT_006837b8,
                                    _DAT_00683608);
            fVar44 = _DAT_006835c4;
            if (cVar4 != '\0') {
              puVar29[4] = (uint)(fStack0000000000000094 * _DAT_006835c4);
            }
            cVar4 = func_0x00211f80(0x67bbd8,&stack0x00000098,_DAT_006837c8,_DAT_00683650);
            if (cVar4 != '\0') {
              puVar29[5] = (uint)(fStack0000000000000098 * fVar44);
            }
            uVar14 = func_0x0003e330(&stack0x00000ad0);
            cVar4 = func_0x002095d0(0x6809b0,uVar14);
            if (cVar4 != '\0') {
              puVar12 = (undefined8 *)func_0x00197b80(&stack0x00000f94);
              *(undefined8 *)(puVar29 + 4) = *puVar12;
              puVar29[6] = *(uint *)(puVar12 + 1);
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680b58);
            }
            in_stack_00000038 = (uint *)&stack0x00001448;
            func_0x000cf550(&stack0x00001448,0);
            FUN_0020a810(0x680b48,puVar29 + 0x49,0,0);
            if ((char)puVar29[0x49] != '\0') {
              func_0x00211f30(0x680b90,puVar29 + 0x4a,fRam00000000006835b0,uRam00000000006836f8);
            }
            in_stack_00000038 = (uint *)&stack0x00001488;
            func_0x000cf550(&stack0x00001488,0);
            FUN_0020a810(0x680b78,puVar29 + 0x4b,0,0);
            fVar46 = _DAT_0068365c;
          }
          else if (uVar39 == 2) {
            func_0x00301c90(puVar29 + 7);
            func_0x00211f30(0x680b30,puVar29 + 8,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                            uRam00000000006836f0);
            fVar46 = _DAT_0068365c;
          }
          else if (uVar39 == 3) {
            uVar14 = FUN_0000f3c0(puVar29 + 0xc);
            FUN_0056bcd0(0xb80fe0,uVar14,0xff);
            uRam0000000000b810df = 0;
            cVar4 = func_0x00212b70(0x665c40,0xb80fe0,0x100,0);
            fVar46 = _DAT_0068365c;
            if (cVar4 != '\0') {
              FUN_0002d530(puVar29 + 0xc,0xb80fe0);
              fVar46 = _DAT_0068365c;
            }
          }
          else if (uVar39 == 4) {
            uStack0000000000000068 = puVar29[10];
            if (((int)uStack0000000000000068 < 0) || (2 < (int)uStack0000000000000068)) {
              uStack0000000000000068 = 0;
            }
            cVar4 = func_0x0020fa10(0x680be4,&stack0x00000068,&stack0x000005c0,3);
            if (cVar4 != '\0') {
              puVar29[10] = uStack0000000000000068;
            }
            fVar45 = fRam0000000000683720;
            fVar48 = _DAT_006836e4;
            fVar44 = (float)puVar29[9];
            if (uStack0000000000000068 != 0) {
              if (uStack0000000000000068 == 1) {
                fVar44 = fVar44 / _DAT_006836e4;
              }
              else {
                fVar44 = fVar44 / fRam0000000000683720;
              }
            }
            iStack000000000000006c = (int)fVar44;
            cVar4 = func_0x00212b20(0x680bd8,(longlong)&stack0x00000068 + 4,1,100);
            fVar46 = _DAT_0068365c;
            if (cVar4 != '\0') {
              if (iStack000000000000006c < 0) {
                iStack000000000000006c = 0;
              }
              fVar44 = (float)iStack000000000000006c;
              if (uStack0000000000000068 == 0) {
                puVar29[9] = (uint)fVar44;
                fVar46 = _DAT_0068365c;
              }
              else if (uStack0000000000000068 == 1) {
                puVar29[9] = (uint)(fVar44 * fVar48);
                fVar46 = _DAT_0068365c;
              }
              else {
                puVar29[9] = (uint)(fVar44 * fVar45);
                fVar46 = _DAT_0068365c;
              }
            }
          }
          else if (uVar39 == 5) {
            bVar5 = func_0x0000f3a0(puVar29 + 0x1c);
            in_stack_00000070._4_4_ = bVar5 ^ 1;
            cVar4 = func_0x0020fa10(0x680bac,(longlong)&stack0x00000070 + 4,&stack0x000005a0,2);
            if (cVar4 != '\0') {
              if (in_stack_00000070._4_4_ == 0) {
                func_0x00029f50(puVar29 + 0x1c);
              }
              else {
                func_0x0019e7e0(&stack0x000005d8);
                cVar4 = func_0x00029ba0(&stack0x000005d8);
                if (cVar4 == '\0') {
                  uVar14 = func_0x00029b80(&stack0x000005d8,0);
                  FUN_0002a060(puVar29 + 0x1c,uVar14);
                }
                thunk_FUN_0002a450(&stack0x000005d8);
              }
            }
            if (in_stack_00000070._4_4_ == 0) {
              uVar14 = FUN_0000f3c0(puVar29 + 0x14);
              FUN_0056bcd0(0xb806d0,uVar14,0x7ff);
              fVar46 = _DAT_0068365c;
              uRam0000000000b80ecf = 0;
              uVar14 = func_0x0003e330(&stack0x00000ad8,_DAT_006faa50 * _DAT_0068365c,
                                       _DAT_006faa50 * _DAT_006835cc);
              cVar4 = func_0x00212bc0(0x680ba0,0xb806d0,0x800,uVar14);
              if (cVar4 != '\0') {
                FUN_0002d530(puVar29 + 0x14,0xb806d0);
              }
            }
            else {
              func_0x0019e7e0(&stack0x000002a0);
              cVar4 = func_0x00029ba0(&stack0x000002a0);
              if (cVar4 == '\0') {
                cVar4 = func_0x0000f3a0(puVar29 + 0x1c);
                if (cVar4 == '\0') {
                  uVar14 = FUN_0000f3c0(puVar29 + 0x1c);
                }
                else {
                  uVar14 = 0x680040;
                }
                cVar4 = FUN_0020d0f0(0x680bc8,uVar14,0);
                iVar31 = 0;
                if (cVar4 != '\0') {
                  for (; iVar37 = func_0x00029b90(&stack0x000002a0), iVar31 < iVar37;
                      iVar31 = iVar31 + 1) {
                    lVar11 = (longlong)iVar31;
                    uVar14 = func_0x00029b80(&stack0x000002a0,lVar11);
                    cVar4 = FUN_000120e0(puVar29 + 0x1c,uVar14);
                    uVar14 = func_0x0003e330(&stack0x00000ae0);
                    uVar15 = func_0x00029b80(&stack0x000002a0,lVar11);
                    uVar15 = FUN_0000f3c0(uVar15);
                    cVar6 = FUN_0021d3c0(uVar15,cVar4,0,uVar14);
                    if (cVar6 != '\0') {
                      uVar14 = func_0x00029b80(&stack0x000002a0,lVar11);
                      FUN_0002a060(puVar29 + 0x1c,uVar14);
                    }
                    if (cVar4 != '\0') {
                      FUN_001d3960();
                    }
                  }
                  FUN_001d8650();
                  plVar13 = in_stack_000000d0;
                }
              }
              thunk_FUN_0002a450(&stack0x000002a0);
              fVar46 = _DAT_0068365c;
            }
            in_stack_00000038 = (uint *)&stack0x000014c8;
            func_0x000cf550(&stack0x000014c8,0);
            FUN_0020a810(0x680bb8,puVar29 + 0x24,0,0);
          }
          else if (uVar39 == 6) {
            uVar14 = FUN_00005d70(puVar29 + 0x25,&stack0x00000fa0,puVar29 + 0x28);
            fVar44 = _DAT_00683220;
            FUN_00005d40(uVar14,&stack0x000001f8,_DAT_00683220);
            fVar48 = _DAT_006834e0;
            cVar4 = func_0x00211190(0x680c78,&stack0x000001f8,_DAT_006834e0);
            if (cVar4 != '\0') {
              FUN_00005d00(puVar29 + 0x28,&stack0x000004c8,puVar29 + 0x25);
              uVar14 = FUN_00005d40(&stack0x000004c8,&stack0x000010e4,fVar44);
              puVar12 = (undefined8 *)FUN_00005d00(&stack0x000001f8,&stack0x000010f0,uVar14);
              *(undefined8 *)(puVar29 + 0x25) = *puVar12;
              puVar29[0x27] = *(uint *)(puVar12 + 1);
              uVar14 = FUN_00005d40(&stack0x000004c8,&stack0x000010fc,fVar44);
              puVar12 = (undefined8 *)FUN_00005d70(&stack0x000001f8,&stack0x00000fac,uVar14);
              *(undefined8 *)(puVar29 + 0x28) = *puVar12;
              puVar29[0x2a] = *(uint *)(puVar12 + 1);
            }
            uVar14 = func_0x0003e330(&stack0x00000ae8);
            cVar4 = func_0x002095d0(0x6806f0,uVar14);
            fVar45 = _DAT_00683610;
            fVar44 = fRam00000000006835b0;
            if (cVar4 != '\0') {
              func_0x00197700(&stack0x00000208);
              cVar4 = FUN_00005db0(&stack0x00000208);
              fVar45 = _DAT_00683610;
              fVar44 = fRam00000000006835b0;
              if (cVar4 == '\0') {
                func_0x00005bf0(&stack0x000004d8,fRam00000000006835b0,fRam00000000006835b0,
                                _DAT_00683610);
                puVar12 = (undefined8 *)
                          FUN_00005d00(&stack0x00000208,&stack0x00000fb8,&stack0x000004d8);
                *(undefined8 *)(puVar29 + 0x25) = *puVar12;
                puVar29[0x27] = *(uint *)(puVar12 + 1);
                puVar12 = (undefined8 *)
                          FUN_00005d70(&stack0x00000208,&stack0x00000fc4,&stack0x000004d8);
                *(undefined8 *)(puVar29 + 0x28) = *puVar12;
                puVar29[0x2a] = *(uint *)(puVar12 + 1);
              }
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680c58);
            }
            FUN_001d6870();
            uVar14 = func_0x0003e330(&stack0x00000af0);
            cVar4 = func_0x002095d0(0x680908,uVar14);
            if (cVar4 != '\0') {
              func_0x00197ba0(&stack0x00000218);
              cVar4 = FUN_00005db0(&stack0x00000218);
              if (cVar4 == '\0') {
                func_0x00005bf0(&stack0x000004e8,fVar44,fVar44,fVar45);
                puVar12 = (undefined8 *)
                          FUN_00005d00(&stack0x00000218,&stack0x00000fd0,&stack0x000004e8);
                *(undefined8 *)(puVar29 + 0x25) = *puVar12;
                puVar29[0x27] = *(uint *)(puVar12 + 1);
                puVar12 = (undefined8 *)
                          FUN_00005d70(&stack0x00000218,&stack0x000010c0,&stack0x000004e8);
                *(undefined8 *)(puVar29 + 0x28) = *puVar12;
                puVar29[0x2a] = *(uint *)(puVar12 + 1);
              }
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680c90);
            }
            func_0x00211190(0x680c88,puVar29 + 0x25,fVar48);
            func_0x00211190(0x680c30,puVar29 + 0x28,fVar48);
            fVar46 = _DAT_0068365c;
          }
          else if (uVar39 == 7) {
            func_0x00211f30(0x680c20,puVar29 + 0x2b,_DAT_00683610,_DAT_00683710);
            fVar46 = _DAT_0068365c;
          }
          else if (uVar39 == 8) {
            func_0x00211f30(0x663450,puVar29 + 0x2c,_DAT_006837d0,_DAT_006836c0);
            func_0x00211f30(0x664148,puVar29 + 0x2d,uVar49,uVar9);
            fVar46 = _DAT_0068365c;
          }
          else if (uVar39 == 9) {
            func_0x00212b20(0x680c48,puVar29 + 0x2e,1,100);
            func_0x00212b20(0x680c38,(longlong)puVar29 + 0xba,1,100);
            fVar46 = _DAT_0068365c;
          }
          else if (uVar39 == 10) {
            in_stack_00000038 = (uint *)&stack0x00001508;
            func_0x000cf550(&stack0x00001508,0);
            FUN_0020a810(0x680d10,puVar29 + 0x2f,0,0);
            uVar3 = _DAT_006837b8;
            uVar9 = _DAT_00683608;
            fVar48 = _DAT_0068317c;
            uVar49 = _DAT_00683650;
            uVar8 = _DAT_006837c8;
            fVar45 = _DAT_006835c4;
            if ((char)puVar29[0x2f] != '\0') {
              fStack000000000000009c = (float)puVar29[0x30] * _DAT_0068317c;
              fStack00000000000000a0 = (float)puVar29[0x31] * _DAT_0068317c;
              cVar4 = func_0x00211f80(0x67bc4c,(longlong)&stack0x00000098 + 4,_DAT_006837b8,
                                      _DAT_00683608);
              fVar45 = _DAT_006835c4;
              if (cVar4 != '\0') {
                puVar29[0x30] = (uint)(fStack000000000000009c * _DAT_006835c4);
              }
              uVar8 = _DAT_006837c8;
              uVar49 = _DAT_00683650;
              cVar4 = func_0x00211f80(0x67bbd8,&stack0x000000a0,_DAT_006837c8,_DAT_00683650);
              if (cVar4 != '\0') {
                puVar29[0x31] = (uint)(fStack00000000000000a0 * fVar45);
              }
            }
            in_stack_00000038 = (uint *)&stack0x00001548;
            func_0x000cf550(&stack0x00001548,0);
            FUN_0020a810(0x680d00,puVar29 + 0x33,0,0);
            if ((char)puVar29[0x33] != '\0') {
              func_0x00211190(0x665d40,puVar29 + 0x34,fVar44);
            }
            in_stack_00000038 = (uint *)&stack0x00001588;
            func_0x000cf550(&stack0x00001588,0);
            FUN_0020a810(0x680d40,puVar29 + 0x37,0,0);
            if ((char)puVar29[0x37] != '\0') {
              FUN_00208800(0x665d28);
              func_0x00301c90(puVar29 + 0x38);
            }
            in_stack_00000038 = (uint *)&stack0x000015c8;
            func_0x000cf550(&stack0x000015c8,0);
            FUN_0020a810(0x680d28,puVar29 + 0x3f,0,0);
            if ((char)puVar29[0x3f] != '\0') {
              cVar4 = FUN_00005db0(puVar29 + 0x40);
              if (cVar4 == '\0') {
                puVar12 = (undefined8 *)func_0x00191840(puVar29 + 0x40,&stack0x00001048);
              }
              else {
                puVar12 = (undefined8 *)func_0x00005bf0(&stack0x00000fdc);
              }
              in_stack_00000038 = (uint *)*puVar12;
              in_stack_00000040 = CONCAT44(in_stack_00000040._4_4_,*(undefined4 *)(puVar12 + 1));
              uVar53 = (undefined4)((ulonglong)in_stack_00000038 >> 0x20);
              func_0x00005bf0(&stack0x000000f8,(int)in_stack_00000038,CONCAT44(uVar53,uVar53));
              fStack00000000000000a4 = fStack00000000000000f8 * fVar48;
              fStack00000000000000d8 = fStack00000000000000fc * fVar48;
              cVar4 = func_0x00211f80(0x67bc4c,(longlong)&stack0x000000a0 + 4,uVar3,uVar9);
              if (cVar4 != '\0') {
                fStack00000000000000f8 = fStack00000000000000a4 * fVar45;
                FUN_00005f00(&stack0x000000f8,puVar29 + 0x40);
              }
              cVar4 = func_0x00211f80(0x67bbd8,&stack0x000000d8,uVar8,uVar49);
              if (cVar4 != '\0') {
                fStack00000000000000fc = fStack00000000000000d8 * fVar45;
                FUN_00005f00(&stack0x000000f8,puVar29 + 0x40);
              }
            }
            in_stack_00000038 = (uint *)&stack0x00001608;
            func_0x000cf550(&stack0x00001608,0);
            FUN_0020a810(0x680cc8,puVar29 + 0x39,0,0);
            if ((char)puVar29[0x39] != '\0') {
              _uStack00000000000000c4 = (int)*(char *)((longlong)puVar29 + 0xe5);
              func_0x00212b20(0x665d80,(longlong)&stack0x000000c0 + 4,0,0);
              *(undefined1 *)((longlong)puVar29 + 0xe5) = uStack00000000000000c4;
            }
            in_stack_00000038 = (uint *)&stack0x00001648;
            func_0x000cf550(&stack0x00001648,0);
            FUN_0020a810(0x680cb0,(longlong)puVar29 + 0xe6,0,0);
            if (*(char *)((longlong)puVar29 + 0xe6) != '\0') {
              func_0x00212b20(0x665d58,puVar29 + 0x3a,0,0);
            }
            in_stack_00000038 = (uint *)&stack0x00001688;
            func_0x000cf550(&stack0x00001688,0);
            FUN_0020a810(0x680ce8,puVar29 + 0x3b,0,0);
            if ((char)puVar29[0x3b] != '\0') {
              func_0x00212b20(0x665db0,puVar29 + 0x3c,0,0);
            }
            in_stack_00000038 = (uint *)&stack0x000016c8;
            func_0x000cf550(&stack0x000016c8,0);
            FUN_0020a810(0x680cd8,puVar29 + 0x3d,0,0);
            if ((char)puVar29[0x3d] != '\0') {
              func_0x00212b20(0x665d9c,(longlong)puVar29 + 0xf6,0,0);
              func_0x00212b20(0x665da4,puVar29 + 0x3e,0,0);
            }
            in_stack_00000038 = (uint *)&stack0x00001708;
            func_0x000cf550(&stack0x00001708,0);
            FUN_0020a810(0x680e50,(longlong)puVar29 + 0xfa,0,0);
            if (*(char *)((longlong)puVar29 + 0xfa) != '\0') {
              _uStack00000000000000dc = (int)*(char *)((longlong)puVar29 + 0xfb);
              func_0x00212b20(0x670c2c,(longlong)&stack0x000000d8 + 4,0,0);
              *(undefined1 *)((longlong)puVar29 + 0xfb) = uStack00000000000000dc;
            }
            func_0x00211f30(0x680e28,puVar29 + 8,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                            uRam0000000000683718);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680e70);
            }
            func_0x00212b20(0x680e60,puVar29 + 0x44,1,1);
            fVar46 = _DAT_0068365c;
          }
          else if ((((uVar39 - 0xb < 6) || (uVar39 - 0x11 < 4)) || (uVar39 - 0x15 < 5)) ||
                  ((uVar39 == 0x1b || (uVar39 == 0x1c)))) {
            func_0x00212b20(0x680e60,puVar29 + 0x44,1,1);
            uVar39 = *puVar29;
            if (((uVar39 < 0x1c) && ((0xa00e800U >> (uVar39 & 0x1f) & 1) != 0)) ||
               (((uVar39 - 0x11 < 4 || (uVar39 == 0x1c)) || (uVar39 - 0x15 < 4)))) {
              func_0x00212b20(0x680da8,puVar29 + 0x45,1,1);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680d60);
              }
            }
            fVar48 = _DAT_006834e0;
            fVar45 = fRam00000000006835b0;
            if (*puVar29 == 0xd) {
              uVar14 = func_0x0003e330(&stack0x00000b08);
              cVar4 = func_0x002095d0(0x6806f0,uVar14);
              fVar48 = _DAT_00683610;
              fVar45 = fRam00000000006835b0;
              if (cVar4 != '\0') {
                func_0x00197700(&stack0x00000228);
                cVar4 = FUN_00005db0(&stack0x00000228);
                fVar48 = _DAT_00683610;
                fVar45 = fRam00000000006835b0;
                if (cVar4 == '\0') {
                  func_0x00005bf0(&stack0x000004f8,fRam00000000006835b0,fRam00000000006835b0,
                                  _DAT_00683610);
                  puVar12 = (undefined8 *)
                            FUN_00005d00(&stack0x00000228,&stack0x00001054,&stack0x000004f8);
                  *(undefined8 *)(puVar29 + 0x25) = *puVar12;
                  puVar29[0x27] = *(uint *)(puVar12 + 1);
                  puVar12 = (undefined8 *)
                            FUN_00005d70(&stack0x00000228,&stack0x00001060,&stack0x000004f8);
                  *(undefined8 *)(puVar29 + 0x28) = *puVar12;
                  puVar29[0x2a] = *(uint *)(puVar12 + 1);
                }
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680c58);
              }
              FUN_001d6870();
              uVar14 = func_0x0003e330(&stack0x00000b10);
              cVar4 = func_0x002095d0(0x680908,uVar14);
              if (cVar4 != '\0') {
                func_0x00197ba0(&stack0x00000238);
                cVar4 = FUN_00005db0(&stack0x00000238);
                if (cVar4 == '\0') {
                  func_0x00005bf0(&stack0x00000508,fVar45,fVar45,fVar48);
                  puVar12 = (undefined8 *)
                            FUN_00005d00(&stack0x00000238,&stack0x0000106c,&stack0x00000508);
                  *(undefined8 *)(puVar29 + 0x25) = *puVar12;
                  puVar29[0x27] = *(uint *)(puVar12 + 1);
                  puVar12 = (undefined8 *)
                            FUN_00005d70(&stack0x00000238,&stack0x00001078,&stack0x00000508);
                  *(undefined8 *)(puVar29 + 0x28) = *puVar12;
                  puVar29[0x2a] = *(uint *)(puVar12 + 1);
                }
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680c90);
              }
              fVar48 = _DAT_006834e0;
              func_0x00211190(0x680c88,puVar29 + 0x25,_DAT_006834e0);
              func_0x00211190(0x680c30,puVar29 + 0x28,fVar48);
            }
            if (*puVar29 == 0x19) {
              uVar14 = FUN_0000f3c0(puVar29 + 0x54);
              FUN_0056bcd0(0xb81260,uVar14,0x7f);
              uRam0000000000b812df = 0;
              cVar4 = func_0x00212b70(0x680e18,0xb81260,0x80,0);
              if (cVar4 != '\0') {
                FUN_0002d530(puVar29 + 0x54,0xb81260);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680dc0);
              }
            }
            if (*puVar29 == 0x1b) {
              func_0x00212b20(0x66cfc0,puVar29 + 100,1,1);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680f98);
              }
              uVar14 = FUN_0000f3c0(puVar29 + 0x5c);
              FUN_0056bcd0(0xb80f60,uVar14,0x7f);
              uRam0000000000b80fdf = 0;
              cVar4 = func_0x00212b70(0x680f88,0xb80f60,0x80,0);
              if (cVar4 != '\0') {
                FUN_0002d530(puVar29 + 0x5c,0xb80f60);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680ff0);
              }
              uVar14 = func_0x0003e330(&stack0x00000b18);
              cVar4 = func_0x002095d0(0x680fd0,uVar14);
              if (cVar4 != '\0') {
                uStack00000000000000b0 = 0xffffffff;
                func_0x0000f4c0(&stack0x000006a8);
                cVar4 = func_0x00197920(&stack0x000000b0,&stack0x000006a8);
                if (cVar4 != '\0') {
                  puVar29[100] = uStack00000000000000b0;
                  FUN_0002a060(puVar29 + 0x5c,&stack0x000006a8);
                  uVar14 = FUN_0000f3c0(&stack0x000006a8);
                  FUN_0056bcd0(0xb80f60,uVar14,0x7f);
                  uRam0000000000b80fdf = 0;
                }
                thunk_FUN_00010ce0(&stack0x000006a8);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680f10);
              }
              uVar14 = func_0x0003e330(&stack0x00000b20);
              cVar4 = func_0x002095d0(0x6806f0,uVar14);
              fVar46 = _DAT_00683610;
              if (cVar4 != '\0') {
                func_0x00197700(&stack0x00000248);
                cVar4 = FUN_00005db0(&stack0x00000248);
                fVar46 = _DAT_00683610;
                if (cVar4 == '\0') {
                  func_0x00005bf0(&stack0x00000518,fVar45,fVar45,_DAT_00683610);
                  puVar12 = (undefined8 *)
                            FUN_00005d00(&stack0x00000248,&stack0x000010d8,&stack0x00000518);
                  *(undefined8 *)(puVar29 + 0x25) = *puVar12;
                  puVar29[0x27] = *(uint *)(puVar12 + 1);
                  puVar12 = (undefined8 *)
                            FUN_00005d70(&stack0x00000248,&stack0x00001084,&stack0x00000518);
                  *(undefined8 *)(puVar29 + 0x28) = *puVar12;
                  puVar29[0x2a] = *(uint *)(puVar12 + 1);
                }
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680c58);
              }
              FUN_001d6870();
              uVar14 = func_0x0003e330(&stack0x00000b28);
              cVar4 = func_0x002095d0(0x680908,uVar14);
              if (cVar4 != '\0') {
                func_0x00197ba0(&stack0x00000258);
                cVar4 = FUN_00005db0(&stack0x00000258);
                if (cVar4 == '\0') {
                  func_0x00005bf0(&stack0x00000528,fVar45,fVar45,fVar46);
                  puVar12 = (undefined8 *)
                            FUN_00005d00(&stack0x00000258,&stack0x00001090,&stack0x00000528);
                  *(undefined8 *)(puVar29 + 0x25) = *puVar12;
                  puVar29[0x27] = *(uint *)(puVar12 + 1);
                  puVar12 = (undefined8 *)
                            FUN_00005d70(&stack0x00000258,&stack0x0000109c,&stack0x00000528);
                  *(undefined8 *)(puVar29 + 0x28) = *puVar12;
                  puVar29[0x2a] = *(uint *)(puVar12 + 1);
                }
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680c90);
              }
              func_0x00211190(0x680c88,puVar29 + 0x25,fVar48);
              func_0x00211190(0x680c30,puVar29 + 0x28,fVar48);
            }
            if (*puVar29 == 0x1c) {
              func_0x00212b20(0x66cfc0,puVar29 + 100,1,1);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680ec0);
              }
              uVar14 = FUN_0000f3c0(puVar29 + 0x5c);
              FUN_0056bcd0(0xb81170,uVar14,0x7f);
              uRam0000000000b811ef = 0;
              cVar4 = func_0x00212b70(0x680f88,0xb81170,0x80,0);
              if (cVar4 != '\0') {
                FUN_0002d530(puVar29 + 0x5c,0xb81170);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680f50);
              }
              uVar14 = func_0x0003e330(&stack0x00000b30);
              cVar4 = func_0x002095d0(0x680fd0,uVar14);
              if (cVar4 != '\0') {
                uStack00000000000000b4 = 0xffffffff;
                func_0x0000f4c0(&stack0x000006c8);
                cVar4 = func_0x00197920((longlong)&stack0x000000b0 + 4,&stack0x000006c8);
                if (cVar4 != '\0') {
                  puVar29[100] = uStack00000000000000b4;
                  FUN_0002a060(puVar29 + 0x5c,&stack0x000006c8);
                  uVar14 = FUN_0000f3c0(&stack0x000006c8);
                  FUN_0056bcd0(0xb81170,uVar14,0x7f);
                  uRam0000000000b811ef = 0;
                }
                thunk_FUN_00010ce0(&stack0x000006c8);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680f10);
              }
              func_0x00211f30(0x680f48,puVar29 + 0x47,fVar44,_DAT_006836e4);
            }
            if (*puVar29 == 0xc) {
              func_0x00212010(0x6810d8,puVar29 + 0x46,0,100);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x681100);
              }
            }
            if (*puVar29 == 0x10) {
              func_0x00211f30(0x6810f8,puVar29 + 9,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              _DAT_00683710);
            }
            uVar9 = uRam00000000006836c4;
            if (*puVar29 == 0x11) {
              func_0x00211190(0x65ff70,puVar29 + 1,fVar48);
              uVar9 = uRam00000000006836c4;
              func_0x00211f30(0x680f48,puVar29 + 0x47,fVar44,uRam00000000006836c4);
              uVar14 = func_0x0003e330(&stack0x00000b38);
              cVar4 = func_0x002095d0(0x6806f0,uVar14);
              if (cVar4 != '\0') {
                puVar12 = (undefined8 *)func_0x00197700(&stack0x000010a8);
                *(undefined8 *)(puVar29 + 1) = *puVar12;
                puVar29[3] = *(uint *)(puVar12 + 1);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x681068);
              }
              uVar14 = func_0x0003e330(&stack0x00000b40);
              cVar4 = func_0x002095d0(0x680908,uVar14);
              if (cVar4 != '\0') {
                puVar12 = (undefined8 *)func_0x00197ba0(&stack0x000010b4);
                *(undefined8 *)(puVar29 + 1) = *puVar12;
                puVar29[3] = *(uint *)(puVar12 + 1);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680978);
              }
            }
            if ((*puVar29 == 0x12) || (*puVar29 == 0x15)) {
              func_0x00211f30(0x681060,puVar29 + 0x48,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              _DAT_00683610);
            }
            if (*puVar29 == 0x13) {
              fStack00000000000000b8 = (float)puVar29[4] * _DAT_0068317c;
              fStack00000000000000bc = (float)puVar29[5] * _DAT_0068317c;
              cVar4 = func_0x00211f80(0x67bc4c,&stack0x000000b8,_DAT_006837b8,_DAT_00683608);
              fVar44 = _DAT_006835c4;
              if (cVar4 != '\0') {
                puVar29[4] = (uint)(fStack00000000000000b8 * _DAT_006835c4);
              }
              cVar4 = func_0x00211f80(0x67bbd8,(longlong)&stack0x000000b8 + 4,_DAT_006837c8,
                                      _DAT_00683650);
              if (cVar4 != '\0') {
                puVar29[5] = (uint)(fStack00000000000000bc * fVar44);
              }
              uVar14 = func_0x0003e330(&stack0x00000b48);
              cVar4 = func_0x002095d0(0x6809b0,uVar14);
              if (cVar4 != '\0') {
                puVar12 = (undefined8 *)func_0x00197b80(&stack0x000010cc);
                *(undefined8 *)(puVar29 + 4) = *puVar12;
                puVar29[6] = *(uint *)(puVar12 + 1);
              }
            }
            if (*puVar29 == 0x14) {
              FUN_00208800(0x6810c8);
              func_0x00301c90(puVar29 + 7);
            }
            fVar46 = _DAT_0068365c;
            if (*puVar29 == 0x18) {
              func_0x00211f30(0x67c36c,puVar29 + 0x48,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),uVar9)
              ;
              fVar46 = _DAT_0068365c;
            }
          }
          else if (uVar39 == 0x1a) {
            func_0x00208980(0x6810a0);
            fVar46 = _DAT_0068365c;
          }
          else if (uVar39 == 0x1d) {
            func_0x00212b20(0x66cfc0,puVar29 + 100,1,1);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x681280);
            }
            uVar14 = FUN_0000f3c0(puVar29 + 0x5c);
            FUN_0056bcd0(0xb80ed0,uVar14,0x7f);
            uRam0000000000b80f4f = 0;
            cVar4 = func_0x00212b70(0x680f88,0xb80ed0,0x80,0);
            if (cVar4 != '\0') {
              FUN_0002d530(puVar29 + 0x5c,0xb80ed0);
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x681230);
            }
            uVar14 = func_0x0003e330(&stack0x00000af8);
            cVar4 = func_0x002095d0(0x680fd0,uVar14);
            if (cVar4 != '\0') {
              uStack00000000000000a8 = 0xffffffff;
              func_0x0000f4c0(&stack0x00000668);
              cVar4 = func_0x00197920(&stack0x000000a8,&stack0x00000668);
              if (cVar4 != '\0') {
                puVar29[100] = uStack00000000000000a8;
                FUN_0002a060(puVar29 + 0x5c,&stack0x00000668);
                uVar14 = FUN_0000f3c0(&stack0x00000668);
                FUN_0056bcd0(0xb80ed0,uVar14,0x7f);
                uRam0000000000b80f4f = 0;
              }
              thunk_FUN_00010ce0(&stack0x00000668);
            }
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x680f10);
            }
            in_stack_00000038 = (uint *)&stack0x00001748;
            func_0x000cf550(&stack0x00001748,0);
            FUN_0020a810(0x681330,puVar29 + 0x52,0,0);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x6812d0);
            }
            in_stack_00000038 = (uint *)&stack0x00001788;
            func_0x000cf550(&stack0x00001788,0);
            FUN_0020a810(0x680960,(longlong)puVar29 + 0x12d,0,0);
            if (*(char *)((longlong)puVar29 + 0x12d) != '\0') {
              func_0x00211f30(0x6808f8,puVar29 + 0x4c,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              uRam00000000006836c4);
            }
            in_stack_00000038 = (uint *)&stack0x000017c8;
            func_0x000cf550(&stack0x000017c8,0);
            FUN_0020a810(0x6743c4,puVar29 + 0x4d,0,0);
            fVar46 = _DAT_0068365c;
            func_0x00211f30(0x680b18,puVar29 + 0x4e,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                            _DAT_0068365c);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x681160);
            }
            in_stack_00000038 = (uint *)&stack0x00001808;
            func_0x000cf550(&stack0x00001808,0);
            FUN_0020a810(0x681140,puVar29 + 0x50,0,0);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x6811c0);
            }
            if ((char)puVar29[0x50] != '\0') {
              func_0x00211f30(0x681460,puVar29 + 0x4f,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              uRam0000000000683700);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x681410);
              }
            }
            func_0x00211f30(0x680990,puVar29 + 0x51,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                            _DAT_00683610);
            cVar4 = FUN_001ca450(0);
            if (cVar4 != '\0') {
              func_0x001d7d20(0x6814c0);
            }
          }
          else {
            fVar46 = _DAT_0068365c;
            if (uVar39 == 0x1e) {
              func_0x00212b20(0x66cfc0,puVar29 + 100,1,1);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x681280);
              }
              uVar14 = FUN_0000f3c0(puVar29 + 0x5c);
              FUN_0056bcd0(0xb810f0,uVar14,0x7f);
              uRam0000000000b8116f = 0;
              cVar4 = func_0x00212b70(0x680f88,0xb810f0,0x80,0);
              if (cVar4 != '\0') {
                FUN_0002d530(puVar29 + 0x5c,0xb810f0);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x681480);
              }
              uVar14 = func_0x0003e330(&stack0x00000b00);
              cVar4 = func_0x002095d0(0x680fd0,uVar14);
              if (cVar4 != '\0') {
                uStack00000000000000ac = 0xffffffff;
                func_0x0000f4c0(&stack0x00000688);
                cVar4 = func_0x00197920((longlong)&stack0x000000a8 + 4,&stack0x00000688);
                if (cVar4 != '\0') {
                  puVar29[100] = uStack00000000000000ac;
                  FUN_0002a060(puVar29 + 0x5c,&stack0x00000688);
                  uVar14 = FUN_0000f3c0(&stack0x00000688);
                  FUN_0056bcd0(0xb810f0,uVar14,0x7f);
                  uRam0000000000b8116f = 0;
                }
                thunk_FUN_00010ce0(&stack0x00000688);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x680f10);
              }
              in_stack_00000038 = (uint *)&stack0x00001848;
              func_0x000cf550(&stack0x00001848,0);
              FUN_0020a810(0x681330,puVar29 + 0x52,0,0);
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x681378);
              }
              in_stack_00000038 = (uint *)&stack0x00001888;
              func_0x000cf550(&stack0x00001888,0);
              FUN_0020a810(0x680b48,puVar29 + 0x49,0,0);
              if ((char)puVar29[0x49] != '\0') {
                func_0x00211f30(0x680b90,puVar29 + 0x4a,fRam00000000006835b0,uRam00000000006836f8);
              }
              cVar4 = FUN_001ca450(0);
              if (cVar4 != '\0') {
                func_0x001d7d20(0x681340);
              }
              in_stack_00000038 = (uint *)&stack0x000018c8;
              func_0x000cf550(&stack0x000018c8,0);
              FUN_0020a810(0x680b78,puVar29 + 0x4b,0,0);
              cVar4 = FUN_001ca450(0);
              fVar46 = _DAT_0068365c;
              if (cVar4 != '\0') {
                func_0x001d7d20(0x6813c8);
                fVar46 = _DAT_0068365c;
              }
            }
          }
        }
      }
      FUN_001cdc50();
    }
  }
  uVar14 = func_0x0003e330(&stack0x00000b50,_DAT_00683520,_DAT_00683520);
  FUN_001c7ac0(2,uVar14);
  cVar4 = func_0x001d84e0(0x680310,0);
  if (cVar4 != '\0') {
    func_0x0010ac70(&stack0x00000028,plVar13);
    cVar4 = func_0x0021e640(0x6813b8,1,0);
    if (cVar4 != '\0') {
      cVar4 = FUN_001ca450(0);
      if (cVar4 != '\0') {
        func_0x001d7d20(0x6815d0);
      }
      cVar4 = func_0x0021e640(0x6815c0,1,0);
      if (cVar4 != '\0') {
        uVar14 = func_0x0003e330(&stack0x00000b58);
        cVar4 = FUN_0021d3c0(0x666298,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x000029c8);
          func_0x00197700(&stack0x00000f10);
          in_stack_00000038 = (uint *)&stack0x00008408;
          uVar14 = FUN_000d59f0(&stack0x00008408,&stack0x000029c8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x000029c8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681690);
        }
        uVar14 = func_0x0003e330(&stack0x00000b60);
        cVar4 = FUN_0021d3c0(0x67ffc8,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00002b68);
          FUN_0002d530(&stack0x00002cd8,0x663b7c);
          in_stack_00000038 = (uint *)&stack0x00005348;
          uVar14 = FUN_000d59f0(&stack0x00005348,&stack0x00002b68);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00002b68);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681640);
        }
        uVar14 = func_0x0003e330(&stack0x00000b68);
        cVar4 = FUN_0021d3c0(0x67fde0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004a48);
          in_stack_00000038 = (uint *)&stack0x000054e8;
          uVar14 = FUN_000d59f0(&stack0x000054e8,&stack0x00004a48);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004a48);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681550);
        }
        uVar14 = func_0x0003e330(&stack0x00000b70);
        cVar4 = FUN_0021d3c0(0x67ffb8,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00002d08);
          FUN_0002d530(&stack0x00002e78,0x663b7c);
          in_stack_00000038 = (uint *)&stack0x00005688;
          uVar14 = FUN_000d59f0(&stack0x00005688,&stack0x00002d08);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00002d08);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681500);
        }
        uVar14 = func_0x0003e330(&stack0x00000b78);
        cVar4 = FUN_0021d3c0(0x67fed0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003868);
          in_stack_00000038 = (uint *)&stack0x00005828;
          uVar14 = FUN_000d59f0(&stack0x00005828,&stack0x00003868);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003868);
        }
        uVar14 = func_0x0003e330(&stack0x00000b80);
        cVar4 = FUN_0021d3c0(0x67fe80,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004be8);
          in_stack_00000038 = (uint *)&stack0x000059c8;
          uVar14 = FUN_000d59f0(&stack0x000059c8,&stack0x00004be8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004be8);
        }
        uVar14 = func_0x0003e330(&stack0x00000b88);
        cVar4 = FUN_0021d3c0(0x67fe78,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004d88);
          in_stack_00000038 = (uint *)&stack0x00005b68;
          uVar14 = FUN_000d59f0(&stack0x00005b68,&stack0x00004d88);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004d88);
        }
        func_0x0021e650();
      }
      cVar4 = func_0x0021e640(0x6815b8,1,0);
      if (cVar4 != '\0') {
        uVar14 = func_0x0003e330(&stack0x00000b90);
        cVar4 = FUN_0021d3c0(0x6662cc,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003a08);
          in_stack_00000038 = (uint *)&stack0x00005d08;
          uVar14 = FUN_000d59f0(&stack0x00005d08,&stack0x00003a08);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003a08);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681590);
        }
        uVar14 = func_0x0003e330(&stack0x00000b98);
        cVar4 = FUN_0021d3c0(0x67feb0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x000021a8);
          func_0x00005bf0(&stack0x00000f1c);
          func_0x00005bf0(&stack0x00000f28,_DAT_00683610,_DAT_00683610,fVar46);
          in_stack_00000038 = (uint *)&stack0x00005ea8;
          uVar14 = FUN_000d59f0(&stack0x00005ea8,&stack0x000021a8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x000021a8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681770);
        }
        uVar14 = func_0x0003e330(&stack0x00000ba0);
        cVar4 = FUN_0021d3c0(0x681758,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003ba8);
          in_stack_00000038 = (uint *)&stack0x00006048;
          uVar14 = FUN_000d59f0(&stack0x00006048,&stack0x00003ba8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003ba8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x6817b8);
        }
        func_0x0021e650();
      }
      cVar4 = func_0x0021e640(0x6817a8,1,0);
      if (cVar4 != '\0') {
        uVar14 = func_0x0003e330(&stack0x00000ba8);
        cVar4 = FUN_0021d3c0(0x67fe08,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003d48);
          in_stack_00000038 = (uint *)&stack0x000061e8;
          uVar14 = FUN_000d59f0(&stack0x000061e8,&stack0x00003d48);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003d48);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x6816e0);
        }
        uVar14 = func_0x0003e330(&stack0x00000bb0);
        cVar4 = FUN_0021d3c0(0x67fe00,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003ee8);
          FUN_0002d530(&stack0x00003f18,0x6816d8);
          in_stack_00000038 = (uint *)&stack0x00006388;
          uVar14 = FUN_000d59f0(&stack0x00006388,&stack0x00003ee8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003ee8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681728);
        }
        uVar14 = func_0x0003e330(&stack0x00000bb8);
        cVar4 = FUN_0021d3c0(0x67fec0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00002ea8);
          FUN_0002d530(&stack0x00002ef8,0x681718);
          in_stack_00000038 = (uint *)&stack0x00006528;
          uVar14 = FUN_000d59f0(&stack0x00006528,&stack0x00002ea8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00002ea8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x6818c8);
        }
        func_0x0021e650();
      }
      cVar4 = func_0x0021e640(0x6818b8,1,0);
      if (cVar4 != '\0') {
        uVar14 = func_0x0003e330(&stack0x00000bc0);
        cVar4 = FUN_0021d3c0(0x67fe90,0,0,uVar14);
        fVar44 = _DAT_00683610;
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00001e68);
          func_0x00005bf0(&stack0x00000f34);
          fVar44 = _DAT_00683610;
          func_0x00005bf0(&stack0x00000f40,_DAT_00683610,_DAT_00683610,fVar46);
          in_stack_00000038 = (uint *)&stack0x000066c8;
          uVar14 = FUN_000d59f0(&stack0x000066c8,&stack0x00001e68);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00001e68);
        }
        uVar14 = func_0x0003e330(&stack0x00000bc8);
        cVar4 = FUN_0021d3c0(0x67ffa0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00002008);
          func_0x00005bf0(&stack0x00000f4c);
          func_0x00005bf0(&stack0x00000f58,fVar44,fVar44,fVar46);
          in_stack_00000038 = (uint *)&stack0x00006868;
          uVar14 = FUN_000d59f0(&stack0x00006868,&stack0x00002008);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00002008);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681920);
        }
        func_0x0021e650();
      }
      cVar4 = func_0x0021e640(0x681900,1,0);
      if (cVar4 != '\0') {
        uVar14 = func_0x0003e330(&stack0x00000bd0);
        cVar4 = FUN_0021d3c0(0x67ff58,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004088);
          in_stack_00000038 = (uint *)&stack0x00006a08;
          uVar14 = FUN_000d59f0(&stack0x00006a08,&stack0x00004088);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004088);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681820);
        }
        uVar14 = func_0x0003e330(&stack0x00000bd8);
        cVar4 = FUN_0021d3c0(0x67ff48,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004228);
          in_stack_00000038 = (uint *)&stack0x00006ba8;
          uVar14 = FUN_000d59f0(&stack0x00006ba8,&stack0x00004228);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004228);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x6817e8);
        }
        uVar14 = func_0x0003e330(&stack0x00000be0);
        cVar4 = FUN_0021d3c0(0x67ff78,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003048);
          in_stack_00000038 = (uint *)&stack0x00006d48;
          uVar14 = FUN_000d59f0(&stack0x00006d48,&stack0x00003048);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003048);
        }
        uVar14 = func_0x0003e330(&stack0x00000be8);
        cVar4 = FUN_0021d3c0(0x6818a0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00002348);
          func_0x00197700(&stack0x00000f64);
          in_stack_00000038 = (uint *)&stack0x00006ee8;
          uVar14 = FUN_000d59f0(&stack0x00006ee8,&stack0x00002348);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00002348);
        }
        uVar14 = func_0x0003e330(&stack0x00000bf0);
        cVar4 = FUN_0021d3c0(0x67ff88,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x000031e8);
          in_stack_00000038 = (uint *)&stack0x00007088;
          uVar14 = FUN_000d59f0(&stack0x00007088,&stack0x000031e8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x000031e8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681850);
        }
        uVar14 = func_0x0003e330(&stack0x00000bf8);
        cVar4 = FUN_0021d3c0(0x67ff00,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003388);
          in_stack_00000038 = (uint *)&stack0x00007228;
          uVar14 = FUN_000d59f0(&stack0x00007228,&stack0x00003388);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003388);
        }
        uVar14 = func_0x0003e330(&stack0x00000c00);
        cVar4 = FUN_0021d3c0(0x67ff18,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00003528);
          in_stack_00000038 = (uint *)&stack0x000073c8;
          uVar14 = FUN_000d59f0(&stack0x000073c8,&stack0x00003528);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00003528);
        }
        uVar14 = func_0x0003e330(&stack0x00000c08);
        cVar4 = FUN_0021d3c0(0x67fef0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x000024e8);
          func_0x00197b80(&stack0x00000f70);
          in_stack_00000038 = (uint *)&stack0x00007568;
          uVar14 = FUN_000d59f0(&stack0x00007568,&stack0x000024e8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x000024e8);
        }
        uVar14 = func_0x0003e330(&stack0x00000c10);
        cVar4 = FUN_0021d3c0(0x67ff30,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00002828);
          in_stack_00000038 = (uint *)&stack0x00007708;
          uVar14 = FUN_000d59f0(&stack0x00007708,&stack0x00002828);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00002828);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681a58);
        }
        uVar14 = func_0x0003e330(&stack0x00000c18);
        cVar4 = FUN_0021d3c0(0x67ffe8,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x000043c8);
          in_stack_00000038 = (uint *)&stack0x000078a8;
          uVar14 = FUN_000d59f0(&stack0x000078a8,&stack0x000043c8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x000043c8);
        }
        uVar14 = func_0x0003e330(&stack0x00000c20);
        cVar4 = FUN_0021d3c0(0x67ffd8,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004568);
          in_stack_00000038 = (uint *)&stack0x00007a48;
          uVar14 = FUN_000d59f0(&stack0x00007a48,&stack0x00004568);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004568);
        }
        uVar14 = func_0x0003e330(&stack0x00000c28);
        cVar4 = FUN_0021d3c0(0x680010,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00002688);
          in_stack_00000038 = (uint *)&stack0x00007be8;
          uVar14 = FUN_000d59f0(&stack0x00007be8,&stack0x00002688);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00002688);
        }
        uVar14 = func_0x0003e330(&stack0x00000c30);
        cVar4 = FUN_0021d3c0(0x67fff8,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004708);
          in_stack_00000038 = (uint *)&stack0x00007d88;
          uVar14 = FUN_000d59f0(&stack0x00007d88,&stack0x00004708);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004708);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681a00);
        }
        func_0x0021e650();
      }
      cVar4 = func_0x0021e640(0x681ac8,1,0);
      if (cVar4 != '\0') {
        uVar14 = func_0x0003e330(&stack0x00000c38);
        cVar4 = FUN_0021d3c0(0x67fea0,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x000048a8);
          in_stack_00000038 = (uint *)&stack0x00007f28;
          uVar14 = FUN_000d59f0(&stack0x00007f28,&stack0x000048a8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x000048a8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681a98);
        }
        uVar14 = func_0x0003e330(&stack0x00000c40);
        cVar4 = FUN_0021d3c0(0x666328,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x000036c8);
          in_stack_00000038 = (uint *)&stack0x000080c8;
          uVar14 = FUN_000d59f0(&stack0x000080c8,&stack0x000036c8);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x000036c8);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x6819a0);
        }
        uVar14 = func_0x0003e330(&stack0x00000c48);
        cVar4 = FUN_0021d3c0(0x6663cc,0,0,uVar14);
        if (cVar4 != '\0') {
          func_0x000c1130(&stack0x00004f28);
          in_stack_00000038 = (uint *)&stack0x00008268;
          uVar14 = FUN_000d59f0(&stack0x00008268,&stack0x00004f28);
          func_0x00318820(&stack0x00000028,uVar14);
          FUN_000c1570(&stack0x00004f28);
        }
        cVar4 = FUN_001ca450(0);
        if (cVar4 != '\0') {
          func_0x001d7d20(0x681980);
        }
        func_0x0021e650();
      }
      func_0x0021e650();
    }
    FUN_001d8650();
  }
  FUN_001c7b50(1);
  FUN_001cdc50();
  FUN_001c7b50(3);
  goto code_r0x0030e39a;
}

