/* Program: bootstrap-b1-oracle.dll; RVA: 0x30e9b5; address: 1e5dcf0e9b5; targeted retry */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcf0e9b5(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  byte bVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  float *pfVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 uVar20;
  char *pcVar21;
  HANDLE hObject;
  ulonglong uVar22;
  ulonglong uVar23;
  int *piVar24;
  int *piVar25;
  longlong *plVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  uint *puVar29;
  uint *puVar30;
  undefined *puVar31;
  int iVar32;
  int iVar33;
  longlong lVar34;
  int iVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  undefined4 unaff_EDI;
  int iVar38;
  ulonglong uVar39;
  char *pcVar40;
  uint uVar41;
  char *pcVar42;
  longlong unaff_R13;
  int iVar43;
  int iVar44;
  longlong unaff_GS_OFFSET;
  bool bVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined8 extraout_XMM0_Qa;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float unaff_XMM9_Da;
  float unaff_XMM12_Da;
  float unaff_XMM13_Da;
  float unaff_XMM14_Da;
  undefined4 unaff_XMM14_Db;
  undefined8 in_stack_00000020;
  undefined4 uVar54;
  uint *in_stack_00000060;
  longlong in_stack_00000068;
  undefined1 uStack0000000000000080;
  float fStack0000000000000084;
  int iStack0000000000000088;
  int iStack000000000000008c;
  uint uStack0000000000000090;
  int iStack0000000000000094;
  undefined8 in_stack_00000098;
  int iStack00000000000000b8;
  float fStack00000000000000bc;
  float fStack00000000000000c0;
  float fStack00000000000000c4;
  float fStack00000000000000c8;
  float fStack00000000000000cc;
  uint uStack00000000000000d0;
  uint uStack00000000000000d4;
  uint uStack00000000000000d8;
  uint uStack00000000000000dc;
  float fStack00000000000000e0;
  float fStack00000000000000e4;
  float fStack00000000000000e8;
  undefined1 uStack00000000000000ec;
  undefined4 uStack00000000000000f0;
  undefined4 uStack00000000000000f4;
  longlong *in_stack_000000f8;
  float fStack0000000000000100;
  undefined1 uStack0000000000000104;
  longlong *in_stack_00000108;
  float fStack0000000000000120;
  float fStack0000000000000124;
  undefined8 in_stack_00000150;
  int iStack0000000000000158;
  int iStack000000000000015c;
  int in_stack_00000160;
  int in_stack_00000178;
  longlong in_stack_000001b8;
  float fStack00000000000001c0;
  float fStack00000000000001c4;
  float fStack00000000000001c8;
  float fStack00000000000001cc;
  float fStack00000000000001d0;
  float fStack00000000000001d4;
  undefined4 uStack00000000000001f8;
  undefined4 uStack00000000000001fc;
  longlong in_stack_00000200;
  undefined4 uStack0000000000000210;
  undefined4 uStack0000000000000214;
  undefined4 in_stack_00000218;
  undefined4 in_stack_0000021c;
  float in_stack_00000438;
  undefined4 in_stack_00000444;
  longlong *in_stack_0002cfb0;
  undefined1 in_stack_0002cfb8;
  undefined8 extraout_XMM0_Qb;
  
  uVar8 = (undefined4)((ulonglong)in_stack_00000020 >> 0x20);
  uVar7 = FUN_1e5dcdc7780(0);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,unaff_EDI);
  uVar16 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x00000630);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  pfVar15 = (float *)FUN_1e5dcdff070(uVar16,&stack0x00000d20,*(undefined4 *)(*plVar14 + 0x14));
  lVar12 = FUN_1e5dcdc7770();
  fVar48 = *(float *)(lVar12 + 8);
  fVar49 = *pfVar15;
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x00000e08);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  lVar12 = FUN_1e5dcdff070(uVar16,&stack0x00000d28,*(undefined4 *)(*plVar14 + 0x14));
  fVar46 = (float)FUN_1e5dcdd3570();
  uVar16 = FUN_1e5dcc3e330(&stack0x00000d30,fVar48 + fVar49,
                           (fVar46 * unaff_XMM13_Da - *(float *)(lVar12 + 4) * unaff_XMM13_Da) +
                           DAT_1e5dd2faa50);
  uVar17 = FUN_1e5dcdd3590(&stack0x00000d38);
  uVar16 = FUN_1e5dcc93450(&stack0x00000d40,uVar17,uVar16);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar14 + 0x14);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar17 = CONCAT44(uVar8,uVar7);
  FUN_1e5dcdfbc00(extraout_XMM0_Qa,*puVar13,uVar9,uVar16,uVar17);
  uVar54 = (undefined4)((ulonglong)uVar17 >> 0x20);
  uVar18 = FUN_1e5dcdd3920();
  uVar8 = FUN_1e5dcdc7780(2);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x000005a0);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  pfVar15 = (float *)FUN_1e5dcdff070(uVar16,&stack0x00000d48,*(undefined4 *)(*plVar14 + 0x14));
  lVar12 = FUN_1e5dcdc7770();
  fVar48 = *(float *)(lVar12 + 8);
  fVar49 = *pfVar15;
  fVar46 = DAT_1e5dd2faa50 * 5.0;
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x000005a0);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar9 = *(undefined4 *)(*plVar14 + 0x14);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar17 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x000005a0);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar7 = *(undefined4 *)(*plVar14 + 0x14);
  lVar12 = FUN_1e5dcdff070(uVar16,&stack0x00000d50,uVar9);
  fVar47 = (float)FUN_1e5dcdd3570();
  iVar32 = 0;
  lVar19 = FUN_1e5dcdff070(uVar17,&stack0x00000d58,uVar7);
  uVar16 = FUN_1e5dcc3e330(&stack0x00000d60,fVar48 + fVar49 + fVar46,
                           (fVar47 * unaff_XMM13_Da - *(float *)(lVar12 + 4) * unaff_XMM13_Da) +
                           *(float *)(lVar19 + 4));
  uVar17 = FUN_1e5dcdd3590(&stack0x00000d68);
  uVar17 = FUN_1e5dcc93450(&stack0x00000d70,uVar17,uVar16);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x000005a0);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  pfVar15 = (float *)FUN_1e5dcdff070(uVar16,&stack0x00000d78,*(undefined4 *)(*plVar14 + 0x14));
  lVar12 = FUN_1e5dcdc7770();
  fVar48 = *(float *)(lVar12 + 8);
  fVar49 = *pfVar15;
  fVar46 = DAT_1e5dd2faa50 * 5.0;
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x000005a0);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  lVar12 = FUN_1e5dcdff070(uVar16,&stack0x00000d80,*(undefined4 *)(*plVar14 + 0x14));
  fVar47 = (float)FUN_1e5dcdd3570();
  uVar16 = FUN_1e5dcc3e330(&stack0x00000d88,fVar48 + fVar49 + fVar46,
                           fVar47 * unaff_XMM13_Da - *(float *)(lVar12 + 4) * unaff_XMM13_Da);
  uVar20 = FUN_1e5dcdd3590(&stack0x00000d90);
  uVar16 = FUN_1e5dcc93450(&stack0x00000d98,uVar20,uVar16);
  uVar20 = CONCAT44(uVar54,unaff_XMM12_Da);
  FUN_1e5dcdf9d50(uVar18,uVar16,uVar17,uVar8,uVar20);
  uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  in_stack_00000060 = (uint *)&stack0x00001010;
  uVar17 = FUN_1e5dcf18e20(&stack0x00001010,&DAT_1e5dd76e4d0);
  fVar48 = (float)FUN_1e5dcf01190(uVar17,uVar16);
  fVar49 = (float)FUN_1e5dcdd3570();
  fVar48 = (fVar49 * unaff_XMM13_Da - fVar48 * unaff_XMM13_Da) + DAT_1e5dd2faa50;
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  FUN_1e5dcc0f3c0(&stack0x000005a0);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  iVar38 = 0;
  uVar17 = CONCAT44(uVar9,unaff_XMM14_Da);
  pfVar15 = (float *)FUN_1e5dcdff070(uVar16,&stack0x00000da0,*(undefined4 *)(*plVar14 + 0x14));
  lVar12 = FUN_1e5dcdc7770();
  FUN_1e5dcc3e330(&stack0x000004c0,*(float *)(lVar12 + 8) + *pfVar15 + DAT_1e5dd2faa50 * 12.0,fVar48
                 );
  FUN_1e5dcdd69f0(&stack0x000004c0);
  FUN_1e5dcdd6fa0();
  while( true ) {
    uVar39 = (ulonglong)iVar32;
    lVar12 = FUN_1e5dcee4690(&DAT_1e5dd76e4d0);
    if (lVar12 - 1U <= uVar39) break;
    bVar45 = DAT_1e5dd76c6fc == iVar32;
    puVar13 = (undefined8 *)FUN_1e5dcf18de0(&DAT_1e5dd76e4d0,uVar39);
    cVar3 = FUN_1e5dce964a0(*puVar13,bVar45);
    if ((cVar3 != '\0') && (DAT_1e5dd76c6fc != iVar32)) {
      DAT_1e5dd76c6fc = iVar32;
    }
    lVar12 = FUN_1e5dcee4690(&DAT_1e5dd76e4d0);
    if (uVar39 != lVar12 - 1U) {
      FUN_1e5dcdd6870();
    }
    iVar32 = iVar32 + 1;
  }
  FUN_1e5dcdd70e0();
  thunk_FUN_1e5dcc10ce0(&stack0x00000e08);
  thunk_FUN_1e5dcc10ce0(&stack0x00000630);
  thunk_FUN_1e5dcc10ce0(&stack0x000005a0);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc3e330(&stack0x000004c8,DAT_1e5dd2faa50 * 13.0,DAT_1e5dd2faa50 * 13.0);
  FUN_1e5dcdc7ac0(2,&stack0x000004c8);
  FUN_1e5dcc3e330(&stack0x000004d0,DAT_1e5dd2faa50 * 10.0,DAT_1e5dd2faa50 * 10.0);
  FUN_1e5dcdc7ac0(0xe,&stack0x000004d0);
  FUN_1e5dcdd6a50(DAT_1e5dd2faa50 * 15.0);
  bVar4 = FUN_1e5dcdd7df0(&DAT_1e5dd243c45,0x180);
  fVar48 = (float)FUN_1e5dcdd3550();
  fVar49 = DAT_1e5dd2faa50 * 30.0;
  fVar46 = (float)FUN_1e5dcdd3570();
  lVar12 = FUN_1e5dcdc7770();
  FUN_1e5dcc3e330(&stack0x000004d8,fVar48 - fVar49,
                  (((fVar46 - DAT_1e5dd2faa50 * unaff_XMM9_Da) - DAT_1e5dd2faa50 * 10.0) -
                  *(float *)(lVar12 + 0x50)) - DAT_1e5dd2faa50 * 15.0);
  FUN_1e5dcdcdbe0("groups",&stack0x000004d8,1,(uint)bVar4 << 4 | 0x10000);
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
       DAT_1e5dd780f5c) && (FUN_1e5dd09be68(&DAT_1e5dd780f5c), DAT_1e5dd780f5c == -1)) {
    _DAT_1e5dd781250 = (float)FUN_1e5dcdd69c0();
    _Init_thread_footer(&DAT_1e5dd780f5c);
  }
  lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
  lVar12 = FUN_1e5dcc79490(lVar12 + 0x10);
  uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if (lVar12 != 0) {
    DAT_1e5dd76c998 = (float)FUN_1e5dcf18cb0();
    lVar12 = FUN_1e5dcdcaa60();
    plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
    lVar12 = FUN_1e5dcdd6920(&stack0x00000dc0);
    fVar48 = *(float *)(lVar12 + 4);
    fVar49 = *(float *)(*plVar14 + 0x14);
    pfVar15 = (float *)FUN_1e5dcdd6920(&stack0x00000dc8);
    fVar46 = *pfVar15;
    lVar12 = FUN_1e5dcdc5a60();
    fVar50 = (float)FUN_1e5dcdd3570();
    fVar47 = unaff_XMM14_Da;
    if (fVar50 < *(float *)(lVar12 + 0x3c)) {
      lVar12 = FUN_1e5dcdc5a60();
      fVar47 = *(float *)(lVar12 + 0xac);
    }
    fVar51 = (float)FUN_1e5dcdd3550();
    fVar50 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f8);
    lVar12 = FUN_1e5dcdcaa60();
    puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
    uVar16 = *puVar13;
    in_stack_00000060 = (uint *)&stack0x00001028;
    lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
    uVar18 = FUN_1e5dcc3be90(&stack0x00001028,lVar12 + 0x10);
    uVar16 = FUN_1e5dcf01330(uVar18,uVar16);
    fVar47 = (float)FUN_1e5dcf18ca0(uVar16,(fVar51 - (fVar50 + fVar50)) - fVar47);
    FUN_1e5dcc3e330(&stack0x000004e0,fVar46 + fVar47 + 3.0,fVar48 + fVar49 + 3.0);
    pfVar15 = (float *)FUN_1e5dcdd6920(&stack0x00000dd0);
    fVar48 = *pfVar15;
    lVar12 = FUN_1e5dcdd6920(&stack0x00000dd8);
    FUN_1e5dcc3e330(&stack0x000004e8,fVar48 - 3.0,*(float *)(lVar12 + 4) - 3.0);
    bVar4 = FUN_1e5dcdd4650(&stack0x000004e8,&stack0x000004e0,1);
    uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
    DAT_1e5dd76c918 = (float)bVar4;
    if (0.01 < DAT_1e5dd76c998) {
      FUN_1e5dcdc7a40(0,DAT_1e5dd76c998 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0));
      lVar12 = FUN_1e5dcdcaa60();
      plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
      uVar9 = *(undefined4 *)(*plVar14 + 0x14);
      lVar12 = FUN_1e5dcdc5a60();
      fVar49 = (float)FUN_1e5dcdd3570();
      fVar48 = unaff_XMM14_Da;
      if (fVar49 < *(float *)(lVar12 + 0x3c)) {
        lVar12 = FUN_1e5dcdc5a60();
        fVar48 = *(float *)(lVar12 + 0xac);
      }
      fVar46 = (float)FUN_1e5dcdd3550();
      fVar49 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f8);
      lVar12 = FUN_1e5dcdcaa60();
      puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
      uVar16 = *puVar13;
      in_stack_00000060 = (uint *)&stack0x00001040;
      lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
      uVar18 = FUN_1e5dcc3be90(&stack0x00001040,lVar12 + 0x10);
      uVar16 = FUN_1e5dcf01330(uVar18,uVar16);
      uVar7 = FUN_1e5dcf18ca0(uVar16,(fVar46 - (fVar49 + fVar49)) - fVar48);
      FUN_1e5dcc3e330(&stack0x00000560,uVar7,uVar9);
      FUN_1e5dcdcdbe0("subtabs",&stack0x00000560,0,0x80);
      fVar48 = (float)FUN_1e5dcdd3550();
      FUN_1e5dcdd6a50((DAT_1e5dd76c998 - unaff_XMM12_Da) * fVar48 + unaff_XMM12_Da);
      FUN_1e5dcdd6fa0();
      while( true ) {
        uVar36 = (ulonglong)iVar38;
        lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
        uVar39 = FUN_1e5dcc79490(lVar12 + 0x10);
        uVar9 = (undefined4)((ulonglong)uVar17 >> 0x20);
        if (uVar39 <= uVar36) break;
        lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
        iVar32 = *(int *)(lVar12 + 8);
        lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
        puVar13 = (undefined8 *)FUN_1e5dcccddc0(lVar12 + 0x10,uVar36);
        cVar3 = FUN_1e5dce99300(*puVar13,iVar32 == iVar38);
        if (cVar3 != '\0') {
          lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
          *(int *)(lVar12 + 8) = iVar38;
        }
        lVar12 = FUN_1e5dcee4680(&DAT_1e5dd76e4d0,(longlong)DAT_1e5dd76c6fc);
        lVar12 = FUN_1e5dcc79490(lVar12 + 0x10);
        if (uVar36 != lVar12 - 1U) {
          FUN_1e5dcdd6870();
        }
        iVar38 = iVar38 + 1;
      }
      FUN_1e5dcdd70e0();
      FUN_1e5dcdcdc50();
      FUN_1e5dcdc7b50(1);
    }
    lVar12 = FUN_1e5dcdcaa60();
    plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
    FUN_1e5dcdd6a90((*(float *)(DAT_1e5dd3ea8c8 + 0x3940) + *(float *)(*plVar14 + 0x14)) *
                    DAT_1e5dd76c998 + _DAT_1e5dd781250);
  }
  FUN_1e5dce93990();
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(2);
  fVar49 = DAT_1e5dd2faa50 * 15.0;
  fVar48 = (float)FUN_1e5dcdd3570();
  FUN_1e5dcc3e330(&stack0x00000568,fVar49,fVar48 - DAT_1e5dd2faa50 * 24.0);
  FUN_1e5dcdd69f0(&stack0x00000568);
  FUN_1e5dcdd6fa0();
  lVar34 = (longlong)DAT_1e5dd76c6fc;
  lVar12 = FUN_1e5dcee4690(&DAT_1e5dd76e4d0);
  lVar19 = FUN_1e5dcee4690(&DAT_1e5dd76e4d0);
  puVar13 = (undefined8 *)FUN_1e5dcee4680(&DAT_1e5dd76e4d0,lVar19 + -1);
  cVar3 = FUN_1e5dce997d0(*puVar13,lVar34 == lVar12 + -1);
  if (cVar3 != '\0') {
    iVar32 = FUN_1e5dcee4690(&DAT_1e5dd76e4d0);
    DAT_1e5dd76c6fc = iVar32 + -1;
  }
  FUN_1e5dcdd70e0();
  uVar17 = FUN_1e5dcdd3920();
  uVar8 = FUN_1e5dcdc7780(1);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar7 = *(undefined4 *)(*plVar14 + 0x14);
  fVar49 = (float)FUN_1e5dcdd3550();
  pfVar15 = (float *)FUN_1e5dcdff070(uVar16,&stack0x00000de0,uVar7);
  fVar48 = *pfVar15;
  fVar46 = DAT_1e5dd2faa50 * 15.0;
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar16 = *puVar13;
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar7 = *(undefined4 *)(*plVar14 + 0x14);
  fVar47 = (float)FUN_1e5dcdd3570();
  lVar12 = FUN_1e5dcdff070(uVar16,&stack0x00000de8,uVar7);
  uVar16 = FUN_1e5dcc3e330(&stack0x00000df0,(fVar49 - fVar48) - fVar46,
                           (fVar47 - *(float *)(lVar12 + 4)) - DAT_1e5dd2faa50 * 10.0);
  uVar18 = FUN_1e5dcdd3590(&stack0x00000df8);
  uVar16 = FUN_1e5dcc93450(&stack0x00000e00,uVar18,uVar16);
  lVar12 = FUN_1e5dcdcaa60();
  plVar14 = (longlong *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar7 = *(undefined4 *)(*plVar14 + 0x14);
  lVar12 = FUN_1e5dcdcaa60();
  puVar13 = (undefined8 *)FUN_1e5dcc3df30(*(longlong *)(lVar12 + 0x30) + 0x58,1);
  uVar18 = CONCAT44(uVar9,uVar8);
  FUN_1e5dcdfbc00(uVar17,*puVar13,uVar7,uVar16,uVar18);
  uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
  FUN_1e5dcdd2910();
  if (DAT_1e5dd76c534 != '\0') {
    FUN_1e5dcdd0520("executor window",&DAT_1e5dd76c534,0x121);
    FUN_1e5dcdcac50();
    lVar12 = FUN_1e5dcdc7770();
    fVar48 = *(float *)(lVar12 + 0x10);
    uVar9 = FUN_1e5dcdc7780(10);
    plVar14 = (longlong *)FUN_1e5dce82380(&stack0x00001230,uVar9);
    puVar29 = (uint *)*plVar14;
    lVar12 = plVar14[1];
    uVar16 = FUN_1e5dcdd3730(&stack0x00000e28);
    uVar17 = FUN_1e5dcdd3590(&stack0x00000e30);
    puVar13 = (undefined8 *)FUN_1e5dcc93450(&stack0x00000810,uVar17,uVar16);
    uVar16 = *puVar13;
    puVar13 = (undefined8 *)FUN_1e5dcdd3590(&stack0x00000818);
    uVar17 = CONCAT44(uVar10,fVar48 + 4.0);
    in_stack_00000060 = puVar29;
    in_stack_00000068 = lVar12;
    FUN_1e5dce820b0(&DAT_1e5dd76bcd9,*puVar13,uVar16,&stack0x00000060,uVar17);
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    FUN_1e5dcc3e330(&stack0x00000570,DAT_1e5dd2faa50 * 15.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    FUN_1e5dcdc7ac0(2,&stack0x00000570);
    uVar9 = FUN_1e5dcdd3550();
    FUN_1e5dcc3e330(&stack0x00000578,uVar9,DAT_1e5dd2faa50 * 20.0);
    FUN_1e5dcdcdbe0("header",&stack0x00000578,0,0x10080);
    uVar16 = FUN_1e5dcdd3920();
    uVar9 = FUN_1e5dcdc7780(0);
    pfVar15 = (float *)FUN_1e5dcdd3590(&stack0x00000820);
    fVar46 = DAT_1e5dd2faa50 * 11.0;
    fVar48 = *pfVar15;
    lVar12 = FUN_1e5dcdcd5f0(&stack0x00000828,&DAT_1e5dd27ed64,0,0,CONCAT44(uVar7,0xbf800000));
    fVar49 = (float)FUN_1e5dcdd3570();
    lVar19 = FUN_1e5dcdd3590(&stack0x00000830);
    FUN_1e5dcc3e330(&stack0x00000580,fVar46 + fVar48,
                    ((fVar49 * unaff_XMM13_Da + *(float *)(lVar19 + 4)) -
                    *(float *)(lVar12 + 4) * unaff_XMM13_Da) + DAT_1e5dd2faa50 * 3.0);
    uVar7 = 0;
    FUN_1e5dcdfbd20(uVar16,&stack0x00000580,uVar9,&DAT_1e5dd27fdb8,0);
    uVar16 = FUN_1e5dcdd3920();
    uVar9 = FUN_1e5dcdc7780(1);
    pfVar15 = (float *)FUN_1e5dcdd3590(&stack0x00000838);
    fVar46 = DAT_1e5dd2faa50 * 33.0;
    fVar48 = *pfVar15;
    lVar12 = FUN_1e5dcdcd5f0(&stack0x00000840,"console",0,0,CONCAT44(uVar7,0xbf800000));
    fVar49 = (float)FUN_1e5dcdd3570();
    lVar19 = FUN_1e5dcdd3590(&stack0x00000848);
    FUN_1e5dcc3e330(&stack0x00000588,fVar46 + fVar48,
                    ((fVar49 * unaff_XMM13_Da + *(float *)(lVar19 + 4)) -
                    *(float *)(lVar12 + 4) * unaff_XMM13_Da) + DAT_1e5dd2faa50 * 3.0);
    uVar10 = 0;
    FUN_1e5dcdfbd20(uVar16,&stack0x00000588,uVar9,"lua IDE",0);
    fVar49 = (float)FUN_1e5dcdd3550();
    lVar12 = FUN_1e5dcdc7770();
    fVar48 = *(float *)(lVar12 + 8);
    fVar46 = (float)FUN_1e5dcdd3570();
    FUN_1e5dcc3e330(&stack0x00000590,(fVar49 - fVar48) - 2.0,fVar46 * unaff_XMM13_Da - 3.0);
    FUN_1e5dcdd69f0(&stack0x00000590);
    FUN_1e5dcdd6fa0();
    cVar3 = FUN_1e5dce92b00("lua_ide");
    if (cVar3 != '\0') {
      DAT_1e5dd76c534 = '\0';
    }
    FUN_1e5dcdd70e0();
    FUN_1e5dcdcdc50();
    FUN_1e5dcdc7b50(1);
    bVar45 = false;
    FUN_1e5dcdd6ed0();
    FUN_1e5dcc3e330(&stack0x00000598);
    FUN_1e5dcdcdbe0("editor_area",&stack0x00000598,1,0);
    FUN_1e5dcc3e330(&stack0x000005c0,DAT_1e5dd2faa50 * 13.0,DAT_1e5dd2faa50 * 13.0);
    FUN_1e5dcdc7ac0(2,&stack0x000005c0);
    uVar16 = FUN_1e5dcc3e320(&stack0x00000850);
    FUN_1e5dce5ef40(&DAT_1e5dd769e80,"script data",uVar16,0);
    FUN_1e5dcdc7b50(1);
    cVar3 = FUN_1e5dce84460(&DAT_1e5dd769e80);
    if (cVar3 != '\0') {
      FUN_1e5dcc607e0(&stack0x000005d8);
      FUN_1e5dce84350(&DAT_1e5dd769e80,&stack0x000005d8);
      FUN_1e5dcc61370(&stack0x000005d8);
    }
    cVar3 = FUN_1e5dcdd4530(1);
    if ((cVar3 != '\0') && (cVar3 = FUN_1e5dcdd3420(1), cVar3 != '\0')) {
      bVar45 = true;
    }
    FUN_1e5dcdcdc50();
    if (bVar45) {
      DAT_1e5dd76c964 = '\x01';
    }
    FUN_1e5dcc3e330(&stack0x00000380);
    FUN_1e5dcdcdbe0("bottom_panel",&stack0x00000380,0,0);
    FUN_1e5dce0ca10();
    auVar52._0_8_ = FUN_1e5dcdd3550();
    auVar52._8_8_ = extraout_XMM0_Qb;
    auVar53._4_12_ = auVar52._4_12_;
    auVar53._0_4_ = (float)auVar52._0_8_ - DAT_1e5dd2faa50 * 220.0;
    FUN_1e5dcdd6a50(auVar53._0_8_);
    FUN_1e5dcc3e330(&stack0x00000388,DAT_1e5dd2faa50 * 100.0,DAT_1e5dd2faa50 * 25.0);
    cVar3 = FUN_1e5dce095d0(*(undefined8 *)
                             ((longlong)&PTR_s_client_state_1e5dd281b00 +
                             (ulonglong)(-(uint)(DAT_1e5dd76c9d4 != 0) & 8)),&stack0x00000388);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7e80("state_selector",0);
    }
    cVar3 = FUN_1e5dcdd84e0("state_selector",0);
    if (cVar3 != '\0') {
      FUN_1e5dcc3e330(&stack0x00000390,DAT_1e5dd2faa50 * 120.0,DAT_1e5dd2faa50 * 25.0);
      cVar3 = FUN_1e5dce1d3c0("client state",DAT_1e5dd76c9d4 == 0,0,&stack0x00000390);
      if (cVar3 != '\0') {
        DAT_1e5dd76c9d4 = 0;
      }
      FUN_1e5dcc3e330(&stack0x00000398,DAT_1e5dd2faa50 * 120.0,DAT_1e5dd2faa50 * 25.0);
      cVar3 = FUN_1e5dce1d3c0("menu state",DAT_1e5dd76c9d4 == 2,0,&stack0x00000398);
      if (cVar3 != '\0') {
        DAT_1e5dd76c9d4 = 2;
      }
      FUN_1e5dcdd8650();
    }
    FUN_1e5dcdd6870();
    uVar9 = FUN_1e5dcdc7780(0);
    FUN_1e5dcdc77f0(0x19,uVar9);
    uVar9 = FUN_1e5dcdc7780(0,0x3f4ccccd);
    FUN_1e5dcdc77f0(0x1a,uVar9);
    uVar9 = FUN_1e5dcdc7780(0,0x3f19999a);
    FUN_1e5dcdc77f0(0x1b,uVar9);
    FUN_1e5dce62730(&DAT_1e5dd769e80,&stack0x00000650);
    uVar39 = FUN_1e5dcc0f3b0(&stack0x00000650);
    if (0x1fffd < uVar39) {
      FUN_1e5dcc397d0(&stack0x00000650,0x1fffd,0);
    }
    pcVar21 = (char *)FUN_1e5dcc0f3c0(&stack0x00000650);
    pcVar42 = &DAT_1e5dd3ea940;
    do {
      cVar3 = *pcVar21;
      *pcVar42 = cVar3;
      pcVar21 = pcVar21 + 1;
      pcVar42 = pcVar42 + 1;
    } while (cVar3 != '\0');
    pfVar15 = (float *)FUN_1e5dcdd6f00(&stack0x00000858);
    FUN_1e5dcc3e330(&stack0x000003a0,*pfVar15 - DAT_1e5dd2faa50 * 6.0,DAT_1e5dd2faa50 * 25.0);
    cVar3 = FUN_1e5dce095d0(&DAT_1e5dd27fd90,&stack0x000003a0);
    if (cVar3 != '\0') {
      if (DAT_1e5dd76c9d4 == 0) {
        in_stack_00000060 = (uint *)&stack0x000013a0;
        uVar16 = FUN_1e5dcc0ca20(&stack0x000013a0,"client");
        lVar12 = FUN_1e5dcc56f80(uVar16);
        if (lVar12 == 0) {
          FUN_1e5dce826e0("cannot execute in client state: cstate not available.",2);
        }
        else {
          DAT_1e5dd3ea92c = 0;
LAB_1e5dcf100ea:
          hObject = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1e5dcec6bd0,(LPVOID)0x0,0,
                                 (LPDWORD)0x0);
          if (hObject != (HANDLE)0x0) {
            CloseHandle(hObject);
          }
        }
      }
      else if (DAT_1e5dd76c9d4 == 2) {
        DAT_1e5dd3ea92c = DAT_1e5dd76c9d4;
        goto LAB_1e5dcf100ea;
      }
    }
    FUN_1e5dcdc79e0(3);
    thunk_FUN_1e5dcc10ce0(&stack0x00000650);
    FUN_1e5dcdcdc50();
    FUN_1e5dcdd2910();
    if (DAT_1e5dd76c964 != '\0') {
      FUN_1e5dcdd7e80("LuaIdeEditorContextMenu",0);
      DAT_1e5dd76c964 = '\0';
    }
    uVar16 = FUN_1e5dcc3e330(&stack0x00000860,DAT_1e5dd2faa50 * 8.0,DAT_1e5dd2faa50 * 8.0);
    FUN_1e5dcdc7ac0(2,uVar16);
    uVar16 = FUN_1e5dcc3e330(&stack0x00000868,DAT_1e5dd2faa50 * 8.0,DAT_1e5dd2faa50 * 8.0);
    FUN_1e5dcdc7ac0(0xe,uVar16);
    uVar16 = FUN_1e5dcc3e330(&stack0x00000870,DAT_1e5dd2faa50 * 280.0,
                             CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
    FUN_1e5dcdd38b0(uVar16,0);
    cVar3 = FUN_1e5dcdd84e0("LuaIdeEditorContextMenu",0x40);
    if (cVar3 != '\0') {
      cVar3 = FUN_1e5dce1ec30("format document",&DAT_1e5dd27e3f8,0,1);
      if (cVar3 != '\0') {
        FUN_1e5dce62140(&DAT_1e5dd769e80);
      }
      FUN_1e5dcdd8650();
    }
    FUN_1e5dcdc7b50(2);
  }
  if (DAT_1e5dd76c535 != '\0') {
    uVar16 = FUN_1e5dcc3e330(&stack0x00000878,DAT_1e5dd2faa50 * 820.0,DAT_1e5dd2faa50 * 560.0);
    FUN_1e5dcdd38b0(uVar16,4);
    uVar16 = FUN_1e5dcc3e330(&stack0x00000880);
    uVar17 = FUN_1e5dcc3e330(&stack0x00000888,DAT_1e5dd2faa50 * 100.0,DAT_1e5dd2faa50 * 100.0);
    FUN_1e5dcdd3870(uVar17,4,uVar16);
    uVar16 = FUN_1e5dcc3e330(&stack0x00000890);
    uVar17 = FUN_1e5dcc3e330(&stack0x00000898,0x442f0000,0x43c80000);
    FUN_1e5dcdd38e0(uVar17,uVar16,0,0);
    FUN_1e5dcdd0520("automation editor",&DAT_1e5dd76c535,0x121);
    if (DAT_1e5dd76b9b0 == 0) {
      FUN_1e5dce2c980(&stack0x00001130);
      DAT_1e5dd76b9b0 = FUN_1e5dce43e60(&stack0x00001130);
      FUN_1e5dce31d00(&stack0x00001130);
    }
    FUN_1e5dcdcac50();
    lVar12 = FUN_1e5dcdc7770();
    fVar48 = *(float *)(lVar12 + 0x10);
    uVar9 = FUN_1e5dcdc7780(10,0x3f800000);
    plVar14 = (longlong *)FUN_1e5dce82380(&stack0x00001240,uVar9);
    puVar29 = (uint *)*plVar14;
    lVar12 = plVar14[1];
    uVar16 = FUN_1e5dcdd3730(&stack0x000008a0);
    uVar17 = FUN_1e5dcdd3590(&stack0x000008a8);
    puVar13 = (undefined8 *)FUN_1e5dcc93450(&stack0x000008b0,uVar17,uVar16);
    uVar16 = *puVar13;
    puVar13 = (undefined8 *)FUN_1e5dcdd3590(&stack0x000008b8);
    uVar17 = CONCAT44(uVar10,fVar48 + 4.0);
    in_stack_00000060 = puVar29;
    in_stack_00000068 = lVar12;
    FUN_1e5dce820b0(&DAT_1e5dd76bcd9,*puVar13,uVar16,&stack0x00000060,uVar17);
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    FUN_1e5dcc3e330(&stack0x000003a8,DAT_1e5dd2faa50 * 15.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    FUN_1e5dcdc7ac0(2,&stack0x000003a8);
    uVar9 = FUN_1e5dcdd3550();
    FUN_1e5dcc3e330(&stack0x000003b0,uVar9,DAT_1e5dd2faa50 * 20.0);
    FUN_1e5dcdcdbe0("automation_header",&stack0x000003b0,0,0x10080);
    uVar16 = FUN_1e5dcdd3920();
    uVar9 = FUN_1e5dcdc7780(0,0x3f800000);
    pfVar15 = (float *)FUN_1e5dcdd3590(&stack0x000008c0);
    fVar46 = DAT_1e5dd2faa50 * 11.0;
    fVar48 = *pfVar15;
    lVar12 = FUN_1e5dcdcd5f0(&stack0x000008c8,&DAT_1e5dd27e91c,0,0,CONCAT44(uVar7,0xbf800000));
    fVar49 = (float)FUN_1e5dcdd3570();
    lVar19 = FUN_1e5dcdd3590(&stack0x000008d0);
    FUN_1e5dcc3e330(&stack0x000003b8,fVar46 + fVar48,
                    ((fVar49 * 0.5 + *(float *)(lVar19 + 4)) - *(float *)(lVar12 + 4) * 0.5) +
                    DAT_1e5dd2faa50 * 3.0);
    uVar7 = 0;
    FUN_1e5dcdfbd20(uVar16,&stack0x000003b8,uVar9,&DAT_1e5dd27e91c,0);
    uVar16 = FUN_1e5dcdd3920();
    uVar9 = FUN_1e5dcdc7780(1,0x3f800000);
    pfVar15 = (float *)FUN_1e5dcdd3590(&stack0x000008d8);
    fVar46 = DAT_1e5dd2faa50 * 33.0;
    fVar48 = *pfVar15;
    lVar12 = FUN_1e5dcdcd5f0(&stack0x000008e0,"automation editor",0,0,CONCAT44(uVar7,0xbf800000));
    fVar49 = (float)FUN_1e5dcdd3570();
    lVar19 = FUN_1e5dcdd3590(&stack0x000008e8);
    FUN_1e5dcc3e330(&stack0x000003c0,fVar46 + fVar48,
                    ((fVar49 * 0.5 + *(float *)(lVar19 + 4)) - *(float *)(lVar12 + 4) * 0.5) +
                    DAT_1e5dd2faa50 * 3.0);
    FUN_1e5dcdfbd20(uVar16,&stack0x000003c0,uVar9,"automation editor",0);
    fVar49 = (float)FUN_1e5dcdd3550();
    lVar12 = FUN_1e5dcdc7770();
    fVar48 = *(float *)(lVar12 + 8);
    fVar46 = (float)FUN_1e5dcdd3570();
    FUN_1e5dcc3e330(&stack0x000003c8,(fVar49 - fVar48) - 2.0,fVar46 * 0.5 - 3.0);
    FUN_1e5dcdd69f0(&stack0x000003c8);
    FUN_1e5dcdd6fa0();
    cVar3 = FUN_1e5dce92b00("automation_editor");
    if (cVar3 != '\0') {
      DAT_1e5dd76c535 = '\0';
    }
    FUN_1e5dcdd70e0();
    FUN_1e5dcdcdc50();
    FUN_1e5dcdc7b50(1);
    FUN_1e5dcc3e330(&stack0x000003d0,DAT_1e5dd2faa50 * 13.0,DAT_1e5dd2faa50 * 13.0);
    FUN_1e5dcdc7ac0(2,&stack0x000003d0);
    FUN_1e5dcc3e330(&stack0x000003d8,DAT_1e5dd2faa50 * 10.0,DAT_1e5dd2faa50 * 10.0);
    FUN_1e5dcdc7ac0(0xe,&stack0x000003d8);
    lVar12 = FUN_1e5dcdc7770();
    FUN_1e5dcdc7a40(7,*(undefined4 *)(lVar12 + 0x10));
    FUN_1e5dcdd6a50(DAT_1e5dd2faa50 * 15.0);
    fVar48 = (float)FUN_1e5dcdd3550();
    fVar49 = DAT_1e5dd2faa50 * 30.0;
    fVar46 = (float)FUN_1e5dcdd3570();
    lVar12 = FUN_1e5dcdc7770();
    FUN_1e5dcc3e330(&stack0x000003e0,fVar48 - fVar49,
                    (fVar46 - DAT_1e5dd2faa50 * 25.0) - *(float *)(lVar12 + 0x50));
    FUN_1e5dcdcdbe0("automation_content",&stack0x000003e0,1,0x10000);
    plVar14 = (longlong *)FUN_1e5dcd97620();
    in_stack_000000f8 = plVar14;
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
         DAT_1e5dd780f58) && (FUN_1e5dd09be68(&DAT_1e5dd780f58), DAT_1e5dd780f58 == -1)) {
      atexit(FUN_1e5dd18d710);
      _Init_thread_footer(&DAT_1e5dd780f58);
    }
    FUN_1e5dcdd6ad0(DAT_1e5dd2faa50 * 100.0);
    uVar39 = 0;
    pcVar21 = (char *)0x0;
    FUN_1e5dce12b70("##automation_name",&DAT_1e5dd76c890,0x80,0,0);
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("name for saving this routine.");
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcc3e330(&stack0x000003e8,DAT_1e5dd2faa50 * 50.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    cVar3 = FUN_1e5dce095d0(&DAT_1e5dd26553c,&stack0x000003e8);
    if ((cVar3 != '\0') && (DAT_1e5dd76c890 != '\0')) {
      FUN_1e5dce43ef0(DAT_1e5dd76b9b0);
      for (; uVar36 = FUN_1e5dcccf4d0(plVar14), uVar39 < uVar36; uVar39 = uVar39 + 1) {
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000008f0,*(undefined4 *)(lVar12 + 0x19c));
        FUN_1e5dce44570(&stack0x00000210,*puVar13);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
        *(undefined4 *)(lVar12 + 0x194) = uStack0000000000000210;
        lVar12 = FUN_1e5dcccf4c0(plVar14);
        *(undefined4 *)(lVar12 + 0x198) = uStack0000000000000214;
      }
      FUN_1e5dce43ef0(0);
      FUN_1e5dcd97680(&DAT_1e5dd76c9d8);
      cVar3 = FUN_1e5dcd9c6c0(&DAT_1e5dd76c890);
      if (cVar3 != '\0') {
        FUN_1e5dce826e0("automation saved",0);
      }
    }
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("save the current steps to a file so you can load it later.");
    }
    FUN_1e5dcdd6870();
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
         DAT_1e5dd7806c8) && (FUN_1e5dd09be68(&DAT_1e5dd7806c8), DAT_1e5dd7806c8 == -1)) {
      atexit(FUN_1e5dd18d700);
      _Init_thread_footer(&DAT_1e5dd7806c8);
    }
    uVar16 = FUN_1e5dcd9e0f0(&stack0x00001058);
    FUN_1e5dcc79380(&DAT_1e5dd76c9a0,uVar16);
    thunk_FUN_1e5dcc2a450(&stack0x00001058);
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + unaff_R13 * 8) + 0x10) <
         DAT_1e5dd77f330) && (FUN_1e5dd09be68(&DAT_1e5dd77f330), DAT_1e5dd77f330 == -1)) {
      atexit(FUN_1e5dd18d680);
      _Init_thread_footer(&DAT_1e5dd77f330);
    }
    uVar16 = FUN_1e5dcc29b90(&DAT_1e5dd76c9a0);
    FUN_1e5dcf18f00(&DAT_1e5dd76c920,uVar16);
    uVar36 = 0;
    lVar12 = FUN_1e5dcc29b90(&DAT_1e5dd76c9a0);
    uVar39 = uVar36;
    if (lVar12 != 0) {
      do {
        uVar16 = FUN_1e5dcc29b80(&DAT_1e5dd76c9a0,uVar39);
        uVar16 = FUN_1e5dcc0f3c0(uVar16);
        puVar13 = (undefined8 *)FUN_1e5dcccddc0(&DAT_1e5dd76c920,uVar39);
        *puVar13 = uVar16;
        uVar39 = uVar39 + 1;
        uVar22 = FUN_1e5dcc29b90(&DAT_1e5dd76c9a0);
      } while (uVar39 < uVar22);
    }
    iVar32 = FUN_1e5dcc29b90(&DAT_1e5dd76c9a0);
    if (iVar32 <= DAT_1e5dd3bb974) {
      bVar4 = FUN_1e5dcc29ba0(&DAT_1e5dd76c9a0);
      DAT_1e5dd3bb974 = (bVar4 ^ 1) - 1;
    }
    cVar3 = FUN_1e5dcc29ba0(&DAT_1e5dd76c9a0);
    if ((cVar3 == '\0') && (DAT_1e5dd3bb974 < 0)) {
      DAT_1e5dd3bb974 = 0;
    }
    FUN_1e5dcdd6ad0(DAT_1e5dd2faa50 * 120.0);
    cVar3 = FUN_1e5dcc29ba0(&DAT_1e5dd76c9a0);
    if (cVar3 == '\0') {
      if (DAT_1e5dd3bb974 < 0) {
LAB_1e5dcf10dcc:
        pcVar42 = "(select)";
      }
      else {
        iVar32 = FUN_1e5dcc29b90(&DAT_1e5dd76c9a0);
        if (iVar32 <= DAT_1e5dd3bb974) goto LAB_1e5dcf10dcc;
        uVar16 = FUN_1e5dcc29b80(&DAT_1e5dd76c9a0,(longlong)DAT_1e5dd3bb974);
        pcVar42 = (char *)FUN_1e5dcc0f3c0(uVar16);
      }
      uVar16 = FUN_1e5dcc3e330(&stack0x000008f8,DAT_1e5dd2faa50 * 120.0,
                               CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
      cVar3 = FUN_1e5dce095d0(pcVar42,uVar16);
      if (cVar3 != '\0') {
        FUN_1e5dcdd7e80("##load_routine_popup",0);
      }
      cVar3 = FUN_1e5dcdd84e0("##load_routine_popup",0);
      uVar39 = uVar36;
      if (cVar3 != '\0') {
        while( true ) {
          iVar32 = FUN_1e5dcc29b90(&DAT_1e5dd76c9a0);
          iVar38 = (int)uVar39;
          if (iVar32 <= iVar38) break;
          bVar45 = DAT_1e5dd3bb974 == iVar38;
          uVar16 = FUN_1e5dcc3e330(&stack0x00000900);
          puVar13 = (undefined8 *)FUN_1e5dcccddc0(&DAT_1e5dd76c920,(longlong)iVar38);
          cVar3 = FUN_1e5dce1d3c0(*puVar13,bVar45,0,uVar16);
          if (cVar3 != '\0') {
            DAT_1e5dd3bb974 = iVar38;
            FUN_1e5dcdd8370();
          }
          if (bVar45) {
            FUN_1e5dcdd3960();
          }
          uVar39 = (ulonglong)(iVar38 + 1);
        }
        FUN_1e5dcdd8650();
      }
    }
    else {
      FUN_1e5dcdd3240(1);
      FUN_1e5dcc3e330(&stack0x000003f0,DAT_1e5dd2faa50 * 120.0,
                      CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
      FUN_1e5dce095d0("no saved routines",&stack0x000003f0);
      FUN_1e5dcdd32f0();
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcc3e330(&stack0x000003f8,DAT_1e5dd2faa50 * 50.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    cVar3 = FUN_1e5dce095d0(&DAT_1e5dd265534,&stack0x000003f8);
    if (((cVar3 != '\0') && (-1 < DAT_1e5dd3bb974)) &&
       (iVar32 = FUN_1e5dcc29b90(&DAT_1e5dd76c9a0), DAT_1e5dd3bb974 < iVar32)) {
      uVar16 = FUN_1e5dcc29b80(&DAT_1e5dd76c9a0);
      uVar16 = FUN_1e5dcc0f3c0(uVar16);
      cVar3 = FUN_1e5dcd9d190(uVar16);
      if (cVar3 != '\0') {
        FUN_1e5dce826e0("automation loaded",0);
        uVar16 = FUN_1e5dcd976b0(&stack0x000013c0);
        FUN_1e5dcf190f0(&DAT_1e5dd76c9d8,uVar16);
        thunk_FUN_1e5dcc2e490(&stack0x000013c0);
      }
    }
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("load a previously saved routine.");
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcc3e330(&stack0x00000400,DAT_1e5dd2faa50 * 55.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    cVar3 = FUN_1e5dce095d0("export",&stack0x00000400);
    if (cVar3 != '\0') {
      FUN_1e5dce43ef0(DAT_1e5dd76b9b0);
      for (; uVar39 = FUN_1e5dcccf4d0(plVar14), uVar36 < uVar39; uVar36 = uVar36 + 1) {
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar36);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000908,*(undefined4 *)(lVar12 + 0x19c));
        FUN_1e5dce44570(&stack0x00000218,*puVar13);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar36);
        *(undefined4 *)(lVar12 + 0x194) = in_stack_00000218;
        lVar12 = FUN_1e5dcccf4c0(plVar14);
        *(undefined4 *)(lVar12 + 0x198) = in_stack_0000021c;
      }
      FUN_1e5dce43ef0(0);
      FUN_1e5dcd97680(&DAT_1e5dd76c9d8);
      FUN_1e5dcc0f4c0(&stack0x00000670);
      cVar3 = FUN_1e5dcd9eed0(&stack0x00000670);
      if ((cVar3 != '\0') && (cVar3 = FUN_1e5dcc0f3a0(&stack0x00000670), cVar3 == '\0')) {
        uVar16 = FUN_1e5dcc0f3c0(&stack0x00000670);
        FUN_1e5dcdcaa30(uVar16);
        FUN_1e5dce826e0("copied to clipboard",0);
      }
      thunk_FUN_1e5dcc10ce0(&stack0x00000670);
    }
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("copy routine to clipboard as text (paste into import to restore).");
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcc3e330(&stack0x00000408,DAT_1e5dd2faa50 * 55.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    cVar3 = FUN_1e5dce095d0("import",&stack0x00000408);
    if (cVar3 != '\0') {
      pcVar42 = (char *)FUN_1e5dcdcaa00();
      fVar48 = fStack0000000000000084;
      if ((pcVar42 == (char *)0x0) || (*pcVar42 == '\0')) {
LAB_1e5dcf111c3:
        bVar45 = false;
      }
      else {
        FUN_1e5dcc0ca20(&stack0x00000e98,pcVar42);
        fVar48 = (float)((uint)fStack0000000000000084 | 1);
        fStack0000000000000084 = fVar48;
        cVar3 = FUN_1e5dcd9f7b0(&stack0x00000e98);
        if (cVar3 == '\0') goto LAB_1e5dcf111c3;
        bVar45 = true;
      }
      if (((uint)fVar48 & 1) != 0) {
        thunk_FUN_1e5dcc10ce0(&stack0x00000e98);
      }
      if (bVar45) {
        FUN_1e5dce826e0("automation imported",0);
        uVar16 = FUN_1e5dcd976b0(&stack0x000013e0);
        FUN_1e5dcf190f0(&DAT_1e5dd76c9d8,uVar16);
        thunk_FUN_1e5dcc2e490(&stack0x000013e0);
      }
    }
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("paste a routine from clipboard (from export).");
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcc3e330(&stack0x00000410,DAT_1e5dd2faa50 * 70.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da))
    ;
    cVar3 = FUN_1e5dce095d0("clear all",&stack0x00000410);
    if (cVar3 != '\0') {
      FUN_1e5dcc29bd0(&stack0x00000da8);
      FUN_1e5dcd97640(&stack0x00000da8);
      thunk_FUN_1e5dccd29d0(&stack0x00000da8);
      FUN_1e5dcda19e0();
      FUN_1e5dcccf4a0(&DAT_1e5dd76c9d8);
      DAT_1e5dd3c1d50 = -1;
      FUN_1e5dce826e0("all steps cleared",0);
    }
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("remove all steps from the routine.");
    }
    FUN_1e5dce0ca10();
    FUN_1e5dcc0ca20(&stack0x00000e78,"misc_pathfinder_enable");
    pcVar42 = (char *)FUN_1e5dcc0f340(&DAT_1e5dd76e200,&stack0x00000e78);
    cVar3 = *pcVar42;
    thunk_FUN_1e5dcc10ce0(&stack0x00000e78);
    if (DAT_1e5dd76967b == '\0') {
      if (cVar3 == '\0') {
        FUN_1e5dcdd3240(1);
      }
      FUN_1e5dcc3e330(&stack0x00000420,DAT_1e5dd2faa50 * 60.0,DAT_1e5dd2faa50 * 22.0);
      cVar5 = FUN_1e5dce095d0("start",&stack0x00000420);
      if (cVar5 != '\0') {
        FUN_1e5dcd97680(&DAT_1e5dd76c9d8);
        FUN_1e5dcd96f40();
      }
      if (cVar3 == '\0') {
        FUN_1e5dcdd32f0();
      }
    }
    else {
      uVar9 = FUN_1e5dcdc7780(0,0x3f800000);
      FUN_1e5dcdc77f0(0x19,uVar9);
      FUN_1e5dcc3e330(&stack0x00000418,DAT_1e5dd2faa50 * 60.0,DAT_1e5dd2faa50 * 22.0);
      cVar5 = FUN_1e5dce095d0(&DAT_1e5dd269598,&stack0x00000418);
      if (cVar5 != '\0') {
        FUN_1e5dcd97490();
      }
      FUN_1e5dcdc79e0(1);
    }
    cVar5 = FUN_1e5dcdca450(0);
    if (cVar5 != '\0') {
      if (DAT_1e5dd76967b == '\0') {
        pcVar42 = "enable automation in misc first";
        if (cVar3 != '\0') {
          pcVar42 = "start the routine";
        }
      }
      else {
        pcVar42 = "stop the routine";
      }
      FUN_1e5dcdd7d20(pcVar42);
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcc3e330(&stack0x00000428,DAT_1e5dd2faa50 * 70.0,DAT_1e5dd2faa50 * 22.0);
    cVar3 = FUN_1e5dce095d0("add step",&stack0x00000428);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7e80("automation_background_context",0);
    }
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("open step menu to append a new step. same as right-click on empty canvas.");
    }
    FUN_1e5dcdd6870();
    FUN_1e5dcc3e330(&stack0x00000430,DAT_1e5dd2faa50 * 50.0,DAT_1e5dd2faa50 * 22.0);
    cVar3 = FUN_1e5dce095d0("focus",&stack0x00000430);
    if (cVar3 != '\0') {
      DAT_1e5dd76c880 = '\x01';
    }
    cVar3 = FUN_1e5dcdca450(0);
    if (cVar3 != '\0') {
      FUN_1e5dcdd7d20("center view on all nodes (when lost in canvas).");
    }
    FUN_1e5dce0ca10();
    cVar3 = FUN_1e5dcc065b0();
    if (cVar3 == '\0') {
      DAT_1e5dd3c1d50 = -1;
    }
    else if (-1 < DAT_1e5dd3c1d50) {
      FUN_1e5dcccf4d0(plVar14);
    }
    fVar48 = (float)FUN_1e5dcf18cb0();
    if (fVar48 < 1.0) {
      fVar48 = unaff_XMM14_Da;
    }
    DAT_1e5dd76c910 = fVar48;
    pfVar15 = (float *)FUN_1e5dcdd6f00(&stack0x00000910);
    fVar49 = *pfVar15;
    lVar12 = FUN_1e5dcdd6f00(&stack0x00000918);
    fVar46 = *(float *)(lVar12 + 4);
    if (unaff_XMM14_Da < fVar48) {
      lVar12 = FUN_1e5dcdc7770();
      fVar49 = (fVar49 - fVar48) - *(float *)(lVar12 + 0x4c);
    }
    if (fVar46 <= 80.0) {
      fVar46 = 80.0;
    }
    fStack0000000000000084 = fVar46;
    uVar16 = FUN_1e5dcc3e330(&stack0x00000920,fVar49,fVar46);
    FUN_1e5dcdcdbe0("automation_canvas",uVar16,1,0x80);
    FUN_1e5dcdc5a60();
    FUN_1e5dce43ef0(DAT_1e5dd76b9b0);
    uVar16 = FUN_1e5dcc3e330(&stack0x00000928);
    FUN_1e5dce43f00("automation_editor",uVar16);
    lVar12 = FUN_1e5dcccf4d0(plVar14);
    while (lVar12 != 0) {
      in_stack_000001b8 = lVar12 + -1;
      in_stack_00000060 = (uint *)FUN_1e5dcccf4c0(plVar14,in_stack_000001b8);
      uVar10 = *in_stack_00000060;
      if ((uVar10 - 0xb < 6) || (((uVar10 != 0x1a && (0x10 < (int)uVar10)) && ((int)uVar10 < 0x1d)))
         ) {
        bVar45 = true;
      }
      else {
        bVar45 = false;
      }
      if ((uVar10 < 0x1d) && ((0x1bfee800U >> (uVar10 & 0x1f) & 1) != 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000930,in_stack_00000060[0x67]);
      FUN_1e5dce43f20(*puVar13);
      if (in_stack_000001b8 != 0) {
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000938,lVar12 + 999);
        FUN_1e5dce43f40(*puVar13,0);
        FUN_1e5dce08800(&DAT_1e5dd28036c);
        thunk_FUN_1e5dce3fbd0();
        FUN_1e5dcdd6870();
      }
      puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000940,lVar12 + 5999);
      FUN_1e5dce43f40(*puVar13,0);
      FUN_1e5dce08980(&DAT_1e5dd280368);
      thunk_FUN_1e5dce3fbd0();
      cVar3 = FUN_1e5dcdca450(0);
      if (cVar3 != '\0') {
        FUN_1e5dcdcd970(&stack0x00000438);
        FUN_1e5dcdcd950(&stack0x00000440);
        uVar16 = FUN_1e5dcc3e330(&stack0x00000948,in_stack_00000438 + 8.0,in_stack_00000444);
        FUN_1e5dce447d0(&stack0x000000f0,uVar16);
        lVar19 = FUN_1e5dcdde230();
        if (lVar19 != 0) {
          uStack00000000000000f0 = FUN_1e5dcdefa70();
          uStack00000000000000f4 = FUN_1e5dcdefa70();
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000950);
        FUN_1e5dcdd3870(&stack0x000000f0,1,uVar16);
        FUN_1e5dcdd7d20(
                       "sub-step: drag from another step\'s out here. that step runs while this step is active (e.g. look at waypoint while walking)."
                       );
      }
      FUN_1e5dcdd6870();
      if (bVar45) {
        FUN_1e5dcdd6870();
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000960,lVar12 + 3999);
        FUN_1e5dce43f40(*puVar13,1);
        puVar31 = &DAT_1e5dd280354;
        if (bVar1) {
          puVar31 = &DAT_1e5dd273a44;
        }
        FUN_1e5dce08980(&DAT_1e5dd24786c,puVar31);
        thunk_FUN_1e5dce3fbd0();
        if (bVar1) {
          FUN_1e5dcdd6870();
          uVar16 = FUN_1e5dcc3e330(&stack0x00000968,0x40c00000,
                                   CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
          FUN_1e5dce0ca60(uVar16);
          FUN_1e5dcdd6870();
          puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000970,lVar12 + 0x1193);
          FUN_1e5dce43f40(*puVar13,1);
          FUN_1e5dce08980(&DAT_1e5dd273ad0);
          thunk_FUN_1e5dce3fbd0();
        }
      }
      else {
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000958,lVar12 + 1999);
        FUN_1e5dce43f40(*puVar13,1);
        FUN_1e5dce08800(&DAT_1e5dd280370);
        thunk_FUN_1e5dce3fbd0();
      }
      puVar29 = in_stack_00000060;
      uVar9 = (undefined4)((ulonglong)pcVar21 >> 0x20);
      uVar10 = *in_stack_00000060;
      if (uVar10 == 0) {
        pcVar21 = (char *)(double)(float)in_stack_00000060[2];
        fVar49 = (float)in_stack_00000060[1];
        pcVar42 = "(%.0f, %.0f, %.0f)";
LAB_1e5dcf11e4f:
        FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar42,(double)fVar49,pcVar21);
      }
      else if (uVar10 == 1) {
        pcVar21 = (char *)(double)(float)in_stack_00000060[5];
        FUN_1e5dcc2b4f0(&stack0x00000300,0x80,"(p%.0f y%.0f)%s%s",
                        (double)(float)in_stack_00000060[4],pcVar21);
      }
      else {
        if (uVar10 == 2) {
          fVar49 = (float)in_stack_00000060[8];
          goto LAB_1e5dcf11b7e;
        }
        if (uVar10 == 3) {
          pcVar21 = (char *)FUN_1e5dcc0f3c0(in_stack_00000060 + 0xc);
          uVar39 = FUN_1e5dcc0f3b0(puVar29 + 0xc);
          if (uVar39 < 0x15) {
            uVar9 = FUN_1e5dcc0f3b0(puVar29 + 0xc);
            FUN_1e5dcc2b4f0(&stack0x00000300,0x80,&DAT_1e5dd26ce30,uVar9,pcVar21);
          }
          else {
            FUN_1e5dcc2b4f0(&stack0x00000300,0x80,&DAT_1e5dd26ce30,0x14,pcVar21);
          }
        }
        else if (uVar10 == 5) {
          cVar3 = FUN_1e5dcc0f3a0(in_stack_00000060 + 0x1c);
          if (cVar3 == '\0') {
            puVar30 = puVar29 + 0x1c;
LAB_1e5dcf1203c:
            pcVar42 = (char *)FUN_1e5dcc0f3c0(puVar30);
          }
          else {
            pcVar42 = "client";
            if ((char)puVar29[0x24] != '\0') {
              pcVar42 = "menu";
            }
          }
LAB_1e5dcf12041:
          FUN_1e5dcc2b4f0(&stack0x00000300,0x80,&DAT_1e5dd24786c,pcVar42);
        }
        else if (uVar10 == 4) {
          fVar49 = (float)in_stack_00000060[9];
LAB_1e5dcf11b7e:
          FUN_1e5dcc2b4f0(&stack0x00000300,0x80,"%.0fms",(double)fVar49);
        }
        else if (uVar10 == 6) {
          fVar46 = (float)in_stack_00000060[0x26];
          fVar49 = (float)in_stack_00000060[0x25];
          pcVar42 = "(%.0f,%.0f,%.0f)-(%.0f,%.0f,%.0f)";
LAB_1e5dcf11d1b:
          pcVar21 = (char *)(double)fVar46;
          FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar42,(double)fVar49,pcVar21);
        }
        else {
          if (uVar10 == 7) {
            fVar49 = (float)in_stack_00000060[0x2b];
            goto LAB_1e5dcf11b7e;
          }
          if (uVar10 == 8) {
            pcVar21 = (char *)(double)(float)in_stack_00000060[0x2d];
            fVar49 = (float)in_stack_00000060[0x2c];
            pcVar42 = "Fwd %.0f Side %.0f";
LAB_1e5dcf11c96:
            FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar42,(double)fVar49,pcVar21);
          }
          else {
            if (uVar10 == 9) {
              uVar10 = (uint)*(short *)((longlong)in_stack_00000060 + 0xba);
              uVar41 = (uint)(short)in_stack_00000060[0x2e];
              pcVar42 = "%d %d";
            }
            else {
              if (uVar10 == 10) {
                FUN_1e5dcc2b4f0(&stack0x00000300,0x80);
                goto LAB_1e5dcf12119;
              }
              if (uVar10 == 0xb) {
                pcVar21 = "-> step %d else -> %d";
              }
              else {
                if (uVar10 == 0xc) {
                  uVar10 = in_stack_00000060[0x44];
                  pcVar42 = "-> step %d";
LAB_1e5dcf12107:
                  FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar42,uVar10);
                  goto LAB_1e5dcf12119;
                }
                if (uVar10 == 0xd) {
                  pcVar21 = "-> step %d else -> %d";
                }
                else if (uVar10 == 0xe) {
                  pcVar21 = "-> step %d else -> %d";
                }
                else {
                  if (uVar10 != 0xf) {
                    if (uVar10 == 0x10) {
                      fVar49 = (float)in_stack_00000060[9];
                      pcVar21 = (char *)CONCAT44(uVar9,in_stack_00000060[0x44]);
                      pcVar42 = "%.0fms -> step %d";
                      goto LAB_1e5dcf11c96;
                    }
                    if (uVar10 == 0x11) {
                      fVar46 = (float)in_stack_00000060[2];
                      fVar49 = (float)in_stack_00000060[1];
                      pcVar42 = "(%.0f,%.0f,%.0f) r%.0f -> step %d";
                      if (-1 < (int)in_stack_00000060[0x45]) {
                        pcVar42 = "(%.0f,%.0f,%.0f) r%.0f -> %d else %d";
                      }
                      goto LAB_1e5dcf11d1b;
                    }
                    if (uVar10 == 0x12) {
                      pcVar42 = "< %.0f%% -> step %d";
                      pcVar21 = "< %.0f%% -> %d else %d";
                    }
                    else if (uVar10 == 0x13) {
                      pcVar42 = "%.0f deg -> step %d";
                      pcVar21 = "%.0f deg -> %d else %d";
                    }
                    else {
                      if (uVar10 == 0x14) {
                        pcVar42 = "btn %d -> step %d";
                        if (-1 < (int)in_stack_00000060[0x45]) {
                          pcVar42 = "btn %d -> %d else %d";
                        }
                        pcVar21 = (char *)CONCAT44(uVar9,in_stack_00000060[0x44]);
                        FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar42,in_stack_00000060[7],pcVar21);
                        goto LAB_1e5dcf12119;
                      }
                      if (uVar10 == 0x15) {
                        pcVar42 = ">=%.0f%% -> step %d";
                        pcVar21 = ">=%.0f%% -> %d else %d";
                      }
                      else {
                        if ((uVar10 == 0x16) || (uVar10 == 0x17)) {
                          pcVar21 = "-> %d else %d";
                          goto LAB_1e5dcf11de0;
                        }
                        if (uVar10 != 0x18) {
                          if (uVar10 == 0x19) {
                            uVar10 = in_stack_00000060[0x44];
                            cVar3 = FUN_1e5dcc0f3a0(in_stack_00000060 + 0x54);
                            if (cVar3 == '\0') {
                              pcVar42 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x54);
                            }
                            else {
                              pcVar42 = "any";
                            }
                            pcVar40 = "%s -> step %d";
                            if (-1 < (int)puVar29[0x45]) {
                              pcVar40 = "%s -> %d else %d";
                            }
                            pcVar21 = (char *)CONCAT44(uVar9,uVar10);
                          }
                          else {
                            if (uVar10 == 0x1a) {
                              FUN_1e5dcc2b4f0(&stack0x00000300,0x80);
                              goto LAB_1e5dcf12119;
                            }
                            if (uVar10 == 0x1b) {
                              uVar10 = in_stack_00000060[0x44];
                              if ((int)in_stack_00000060[100] < 0) {
                                cVar3 = FUN_1e5dcc0f3a0(in_stack_00000060 + 0x5c);
                                if (cVar3 == '\0') {
                                  pcVar42 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x5c);
                                }
                                else {
                                  pcVar42 = "any";
                                }
                              }
                              else {
                                pcVar42 = "entity index";
                              }
                              pcVar40 = "%s in box -> %d";
                              if (-1 < (int)puVar29[0x45]) {
                                pcVar40 = "%s in box -> %d else %d";
                              }
                              pcVar21 = (char *)CONCAT44(uVar9,uVar10);
                            }
                            else {
                              if (uVar10 == 0x1c) {
                                pcVar21 = (char *)(double)(float)in_stack_00000060[0x47];
                                if ((int)in_stack_00000060[100] < 0) {
                                  cVar3 = FUN_1e5dcc0f3a0(in_stack_00000060 + 0x5c);
                                  if (cVar3 == '\0') {
                                    pcVar42 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x5c);
                                  }
                                  else {
                                    pcVar42 = "any";
                                  }
                                }
                                else {
                                  pcVar42 = "entity index";
                                }
                                pcVar40 = "%s within %.0f -> %d";
                                if (-1 < (int)puVar29[0x45]) {
                                  pcVar40 = "%s within %.0f -> %d else %d";
                                }
                                FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar40,pcVar42,pcVar21);
                                goto LAB_1e5dcf12119;
                              }
                              if (uVar10 == 0x1d) {
                                if ((int)in_stack_00000060[100] < 0) {
                                  cVar3 = FUN_1e5dcc0f3a0(in_stack_00000060 + 0x5c);
                                  if (cVar3 == '\0') {
                                    puVar30 = puVar29 + 0x5c;
                                    goto LAB_1e5dcf1203c;
                                  }
                                  pcVar42 = "any";
                                }
                                else {
                                  pcVar42 = "entity index";
                                }
                                goto LAB_1e5dcf12041;
                              }
                              if (uVar10 != 0x1e) {
                                pcVar42 = "Step %d";
                                goto LAB_1e5dcf12107;
                              }
                              pcVar21 = "";
                              if ((char)in_stack_00000060[0x49] != '\0') {
                                pcVar21 = " lerp";
                              }
                              if ((int)in_stack_00000060[100] < 0) {
                                cVar3 = FUN_1e5dcc0f3a0(in_stack_00000060 + 0x5c);
                                if (cVar3 == '\0') {
                                  pcVar42 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x5c);
                                }
                                else {
                                  pcVar42 = "any";
                                }
                              }
                              else {
                                pcVar42 = "entity index";
                              }
                              pcVar40 = "%s%s%s";
                            }
                          }
                          FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar40,pcVar42,pcVar21);
                          goto LAB_1e5dcf12119;
                        }
                        pcVar42 = "<%.0f -> step %d";
                        pcVar21 = "<%.0f -> %d else %d";
                      }
                    }
                    fVar49 = (float)in_stack_00000060[0x48];
                    if (-1 < (int)in_stack_00000060[0x45]) {
                      pcVar42 = pcVar21;
                    }
                    pcVar21 = (char *)CONCAT44(uVar9,in_stack_00000060[0x44]);
                    goto LAB_1e5dcf11e4f;
                  }
                  pcVar21 = "-> step %d else -> %d";
                }
              }
LAB_1e5dcf11de0:
              uVar10 = in_stack_00000060[0x45];
              pcVar42 = "-> step %d";
              if (-1 < (int)uVar10) {
                pcVar42 = pcVar21;
              }
              uVar41 = in_stack_00000060[0x44];
            }
            pcVar21 = (char *)CONCAT44(uVar9,uVar10);
            FUN_1e5dcc2b4f0(&stack0x00000300,0x80,pcVar42,uVar41,pcVar21);
          }
        }
      }
LAB_1e5dcf12119:
      FUN_1e5dce087f0(*(undefined8 *)(&stack0x00000710 + (longlong)(int)*puVar29 * 8),0);
      FUN_1e5dce08980(&DAT_1e5dd24786c);
      thunk_FUN_1e5dce3f5f0();
      lVar12 = in_stack_000001b8;
      plVar14 = in_stack_000000f8;
    }
    uVar36 = 0;
    uVar39 = uVar36;
    if (DAT_1e5dd7693e8 != '\0') {
      for (; uVar22 = FUN_1e5dcccf4d0(plVar14), uVar39 < uVar22; uVar39 = uVar39 + 1) {
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
        uVar9 = *(undefined4 *)(lVar12 + 0x198);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
        FUN_1e5dcc3e330(&stack0x00000978,*(undefined4 *)(lVar12 + 0x194),uVar9);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000980,*(undefined4 *)(lVar12 + 0x19c));
        FUN_1e5dce44440(*puVar13);
      }
      DAT_1e5dd7693e8 = '\0';
      DAT_1e5dd76c980 = FUN_1e5dcccf4d0(plVar14);
    }
    uVar39 = FUN_1e5dcccf4d0(plVar14);
    if (DAT_1e5dd76c980 < uVar39) {
      if (DAT_1e5dd76c980 == 0) {
        FUN_1e5dcdd3590(&stack0x000001c8);
        FUN_1e5dcdd3730(&stack0x000001c0);
        FUN_1e5dcc3e330(&stack0x00000450,fStack00000000000001c0 * 0.5 + fStack00000000000001c8,
                        fStack00000000000001c4 * 0.5 + fStack00000000000001cc);
        FUN_1e5dce44790(&stack0x000001d0,&stack0x00000450);
        uVar39 = DAT_1e5dd76c980;
        fVar46 = fStack00000000000001d4;
        fVar49 = fStack00000000000001d0;
      }
      else {
        lVar12 = FUN_1e5dcccf4c0(plVar14,DAT_1e5dd76c980 - 1);
        fVar49 = *(float *)(lVar12 + 0x194);
        lVar12 = FUN_1e5dcccf4c0(plVar14,DAT_1e5dd76c980 - 1);
        uVar39 = DAT_1e5dd76c980;
        fVar46 = *(float *)(lVar12 + 0x198);
      }
      for (; uVar22 = FUN_1e5dcccf4d0(plVar14), uVar39 < uVar22; uVar39 = uVar39 + 1) {
        fVar50 = ((float)(uVar39 - DAT_1e5dd76c980) + 1.0) * 220.0 + fVar49;
        fVar47 = ((float)(uVar39 - DAT_1e5dd76c980) + 1.0) * 80.0 + fVar46;
        uVar16 = FUN_1e5dcc3e330(&stack0x00000988,fVar50,fVar47);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000990,*(undefined4 *)(lVar12 + 0x19c));
        FUN_1e5dce44440(*puVar13,uVar16);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
        *(float *)(lVar12 + 0x194) = fVar50;
        lVar12 = FUN_1e5dcccf4c0(plVar14);
        *(float *)(lVar12 + 0x198) = fVar47;
      }
    }
    uVar39 = DAT_1e5dd76c980;
    DAT_1e5dd76c980 = FUN_1e5dcccf4d0(plVar14);
    uVar23 = FUN_1e5dcccf4d0(plVar14);
    uVar22 = uVar36;
    if (uVar23 < uVar39) {
      for (; uVar39 = FUN_1e5dcccf4d0(plVar14), uVar22 < uVar39; uVar22 = uVar22 + 1) {
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar22);
        uVar9 = *(undefined4 *)(lVar12 + 0x198);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar22);
        FUN_1e5dcc3e330(&stack0x00000998,*(undefined4 *)(lVar12 + 0x194),uVar9);
        lVar12 = FUN_1e5dcccf4c0(plVar14,uVar22);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009a0,*(undefined4 *)(lVar12 + 0x19c));
        FUN_1e5dce44440(*puVar13);
      }
    }
    uVar22 = FUN_1e5dcccf4d0(plVar14);
    uVar39 = uVar36;
    if (1 < uVar22) {
      lVar12 = FUN_1e5dcccf4d0(plVar14);
      uVar39 = lVar12 - 1;
    }
    uVar22 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8);
    if (uVar39 < uVar22) {
      FUN_1e5dcc8b640(&DAT_1e5dd76c9d8,uVar39,0);
    }
    while (uVar22 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8), uVar22 < uVar39) {
      FUN_1e5dcc4ad50();
    }
    FUN_1e5dcd976d0(&DAT_1e5dd76c9d8);
    uVar39 = uVar36;
    while( true ) {
      uVar37 = uVar39;
      uVar39 = uVar37 + 1;
      uVar23 = FUN_1e5dcccf4d0(plVar14);
      uVar22 = uVar36;
      if (uVar23 <= uVar39) break;
      piVar24 = (int *)FUN_1e5dcccf4c0(plVar14);
      iVar32 = *piVar24;
      if (((5 < iVar32 - 0xbU) && (((iVar32 == 0x1a || (iVar32 < 0x11)) || (0x1c < iVar32)))) &&
         (uVar22 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8), uVar37 < uVar22)) {
        uVar16 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8);
        cVar3 = FUN_1e5dcc4ac90(uVar16);
        if (cVar3 != '\0') {
          uVar16 = CONCAT44((int)((ulonglong)pcVar21 >> 0x20),0x3f800000);
          uVar18 = FUN_1e5dcc19040(&stack0x00001260,0x3f800000,0x3f800000,0x3f800000,uVar16);
          uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
          puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009a8,uVar37 + 0x3e9);
          uVar16 = *puVar13;
          puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009b0,uVar37 + 2000);
          uVar17 = *puVar13;
          puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009b8,uVar37 + 3000);
          pcVar21 = (char *)CONCAT44(uVar9,0x3f800000);
          FUN_1e5dce43fa0(*puVar13,uVar17,uVar16,uVar18,pcVar21);
        }
      }
    }
    for (; uVar23 = FUN_1e5dcccf4d0(plVar14), uVar39 = uVar36, uVar22 < uVar23; uVar22 = uVar22 + 1)
    {
      piVar24 = (int *)FUN_1e5dcccf4c0(plVar14,uVar22);
      iVar32 = *piVar24;
      if (((5 < iVar32 - 0xbU) &&
          ((((iVar32 == 0x1a || (iVar32 < 0x11)) || (0x1c < iVar32)) &&
           ((iVar32 = piVar24[0x44], -1 < iVar32 &&
            (iVar38 = FUN_1e5dcccf4d0(plVar14), iVar32 < iVar38)))))) &&
         (iVar38 = (int)uVar22, iVar38 + 1 != iVar32)) {
        uVar16 = CONCAT44((int)((ulonglong)pcVar21 >> 0x20),0x3f800000);
        uVar18 = FUN_1e5dcc19040(&stack0x00001270,0x3f800000,0x3f800000,0x3f800000,uVar16);
        uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009c0,(longlong)(piVar24[0x44] + 1000));
        uVar16 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009c8,(longlong)(iVar38 + 2000));
        uVar17 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009d0,(longlong)(iVar38 + 0xf3c));
        pcVar21 = (char *)CONCAT44(uVar9,0x3f800000);
        FUN_1e5dce43fa0(*puVar13,uVar17,uVar16,uVar18,pcVar21);
      }
    }
    for (; uVar23 = FUN_1e5dcccf4d0(plVar14), uVar22 = uVar36, uVar39 < uVar23; uVar39 = uVar39 + 1)
    {
      piVar24 = (int *)FUN_1e5dcccf4c0(plVar14);
      iVar32 = *piVar24;
      iVar38 = (int)uVar39;
      if ((((iVar32 - 0xbU < 6) || (iVar32 - 0x11U < 9)) || (iVar32 - 0x1bU < 2)) &&
         ((-1 < piVar24[0x44] && (iVar32 = FUN_1e5dcccf4d0(plVar14), piVar24[0x44] < iVar32)))) {
        uVar16 = CONCAT44((int)((ulonglong)pcVar21 >> 0x20),0x3f800000);
        uVar18 = FUN_1e5dcc19040(&stack0x00001280,0x3f800000,0x3f800000,0x3f800000,uVar16);
        uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009d8,(longlong)(piVar24[0x44] + 1000));
        uVar16 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009e0,(longlong)(iVar38 + 4000));
        uVar17 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009e8,(longlong)(iVar38 + 5000));
        pcVar21 = (char *)CONCAT44(uVar9,0x3f800000);
        FUN_1e5dce43fa0(*puVar13,uVar17,uVar16,uVar18,pcVar21);
      }
      if ((-1 < piVar24[0x45]) && (iVar32 = FUN_1e5dcccf4d0(plVar14), piVar24[0x45] < iVar32)) {
        uVar9 = (undefined4)((ulonglong)pcVar21 >> 0x20);
        uVar18 = FUN_1e5dcc19040(&stack0x00001290,0x3f666666,0x3f266666);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009f0,(longlong)(piVar24[0x45] + 1000));
        uVar16 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x000009f8,(longlong)(iVar38 + 0x1194));
        uVar17 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000a00,(longlong)(iVar38 + 0x157c));
        pcVar21 = (char *)CONCAT44(uVar9,0x3fe66666);
        FUN_1e5dce43fa0(*puVar13,uVar17,uVar16,uVar18,pcVar21);
      }
    }
    for (; uVar39 = FUN_1e5dcccf4d0(plVar14), uVar22 < uVar39; uVar22 = uVar22 + 1) {
      lVar12 = FUN_1e5dcccf4c0(plVar14);
      iVar32 = *(int *)(lVar12 + 0x14c);
      if ((-1 < iVar32) && (iVar38 = FUN_1e5dcccf4d0(plVar14), iVar32 < iVar38)) {
        uVar16 = CONCAT44((int)((ulonglong)pcVar21 >> 0x20),0x3f800000);
        uVar18 = FUN_1e5dcc19040(&stack0x000012a0,0x3eb33333,0x3f3851ec,0x3ee66666,uVar16);
        uVar9 = (undefined4)((ulonglong)uVar16 >> 0x20);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000a08,(longlong)(iVar32 + 6000));
        uVar16 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000a10,(longlong)((int)uVar22 + 2000));
        uVar17 = *puVar13;
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000a18,(longlong)((int)uVar22 + 7000));
        pcVar21 = (char *)CONCAT44(uVar9,0x400ccccd);
        FUN_1e5dce43fa0(*puVar13,uVar17,uVar16,uVar18,pcVar21);
      }
    }
    cVar3 = FUN_1e5dce44350();
    uVar9 = (undefined4)((ulonglong)pcVar21 >> 0x20);
    if (cVar3 != '\0') {
      FUN_1e5dcf18ab0(&stack0x000001d8);
LAB_1e5dcf129c0:
      do {
        cVar3 = FUN_1e5dce44380(&stack0x000001d8,0,0);
        uVar9 = (undefined4)((ulonglong)pcVar21 >> 0x20);
        if (cVar3 == '\0') goto LAB_1e5dcf12b23;
        cVar3 = FUN_1e5dce443e0(1);
        if (cVar3 != '\0') {
          uVar39 = FUN_1e5dcc0eab0(&stack0x000001d8);
          iVar32 = FUN_1e5dcccf4d0(plVar14);
          if ((2999 < uVar39) &&
             (lVar12 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8), uVar39 < lVar12 + 3000U)) {
            if (uVar39 < 0xf3c) {
              uVar16 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8);
              FUN_1e5dcc50ed0(uVar16);
            }
            else {
LAB_1e5dcf12a5c:
              if ((longlong)iVar32 + 0xf3cU <= uVar39) goto LAB_1e5dcf12a73;
LAB_1e5dcf12a9a:
              lVar12 = FUN_1e5dcccf4c0(plVar14);
              *(undefined4 *)(lVar12 + 0x110) = 0xffffffff;
            }
            goto LAB_1e5dcf129c0;
          }
          if (0xf3b < uVar39) goto LAB_1e5dcf12a5c;
LAB_1e5dcf12a73:
          if ((uVar39 < 5000) || ((longlong)iVar32 + 5000U <= uVar39)) {
            if (0x157b < uVar39) goto LAB_1e5dcf12aba;
          }
          else {
            if (uVar39 < 0x157c) goto LAB_1e5dcf12a9a;
LAB_1e5dcf12aba:
            if (uVar39 < (longlong)iVar32 + 0x157cU) {
              lVar12 = FUN_1e5dcccf4c0(plVar14);
              *(undefined4 *)(lVar12 + 0x114) = 0xffffffff;
              goto LAB_1e5dcf129c0;
            }
          }
          if ((6999 < uVar39) && (uVar39 < (longlong)iVar32 + 7000U)) {
            lVar12 = FUN_1e5dcccf4c0(plVar14);
            *(undefined4 *)(lVar12 + 0x14c) = 0xffffffff;
          }
        }
      } while( true );
    }
    goto LAB_1e5dcf12b28;
  }
LAB_1e5dcf0e39a:
  FUN_1e5dcdd2910();
  FUN_1e5dcc29a90(&stack0x00000458);
  fVar48 = fStack00000000000000e8;
  FUN_1e5dcdc7b50(2);
  if ((DAT_1e5dd76c535 == '\0') && (DAT_1e5dd76b9b0 != 0)) {
    FUN_1e5dce43e90();
    DAT_1e5dd76b9b0 = 0;
  }
  if (DAT_1e5dd76bc19 == '\0') {
    if (DAT_1e5dd76c990 <= unaff_XMM14_Da) goto LAB_1e5dcf18548;
    DAT_1e5dd76c990 = DAT_1e5dd76c990 - fVar48 * 10.0;
    if (DAT_1e5dd76c990 < unaff_XMM14_Da) {
      DAT_1e5dd76c990 = 0.0;
      goto LAB_1e5dcf18548;
    }
LAB_1e5dcf17fdf:
    if (DAT_1e5dd76c990 <= unaff_XMM14_Da) goto LAB_1e5dcf18548;
  }
  else {
    if ((1.0 <= DAT_1e5dd76c990) ||
       (DAT_1e5dd76c990 = DAT_1e5dd76c990 + fVar48 * 10.0, DAT_1e5dd76c990 <= 1.0))
    goto LAB_1e5dcf17fdf;
    DAT_1e5dd76c990 = 1.0;
  }
  FUN_1e5dcdc7a40(0);
  FUN_1e5dcdc7a40(3,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcc3e330(&stack0x00000460,DAT_1e5dd2faa50 * 400.0,DAT_1e5dd2faa50 * 420.0);
  FUN_1e5dcdc7ac0(5,&stack0x00000460);
  uVar16 = FUN_1e5dcc3e330(&stack0x00000c78);
  FUN_1e5dcc3e330(&stack0x00000468,0x43480000,0x43480000);
  FUN_1e5dcdd3870(&stack0x00000468,2,uVar16);
  FUN_1e5dcdd0520("secretservice_console",0,0x129);
  FUN_1e5dcdcac50();
  lVar12 = FUN_1e5dcdc7770();
  fVar48 = *(float *)(lVar12 + 0x10);
  uVar9 = FUN_1e5dcdc7780(10,0x3f800000);
  plVar14 = (longlong *)FUN_1e5dce82380(&stack0x00001300,uVar9);
  puVar29 = (uint *)*plVar14;
  lVar12 = plVar14[1];
  uVar16 = FUN_1e5dcdd3730(&stack0x00000c80);
  uVar17 = FUN_1e5dcdd3590(&stack0x00000c88);
  puVar13 = (undefined8 *)FUN_1e5dcc93450(&stack0x00000c90,uVar17,uVar16);
  uVar16 = *puVar13;
  puVar13 = (undefined8 *)FUN_1e5dcdd3590(&stack0x00000c98);
  uVar17 = CONCAT44(uVar10,fVar48 + 4.0);
  in_stack_00000060 = puVar29;
  in_stack_00000068 = lVar12;
  FUN_1e5dce820b0(&DAT_1e5dd76bcd9,*puVar13,uVar16,&stack0x00000060,uVar17);
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  FUN_1e5dcc3e330(&stack0x00000470,DAT_1e5dd2faa50 * 15.0,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
  FUN_1e5dcdc7ac0(2,&stack0x00000470);
  uVar9 = FUN_1e5dcdd3550();
  FUN_1e5dcc3e330(&stack0x00000478,uVar9,DAT_1e5dd2faa50 * 20.0);
  FUN_1e5dcdcdbe0("header",&stack0x00000478,0,0x10080);
  uVar16 = FUN_1e5dcdd3920();
  uVar9 = FUN_1e5dcdc7780(0,0x3f800000);
  pfVar15 = (float *)FUN_1e5dcdd3590(&stack0x00000ca0);
  fVar46 = DAT_1e5dd2faa50 * 11.0;
  fVar48 = *pfVar15;
  lVar12 = FUN_1e5dcdcd5f0(&stack0x00000ca8,&DAT_1e5dd27ed64,0,0,CONCAT44(uVar7,0xbf800000));
  fVar49 = (float)FUN_1e5dcdd3570();
  lVar19 = FUN_1e5dcdd3590(&stack0x00000cb0);
  FUN_1e5dcc3e330(&stack0x00000480,fVar46 + fVar48,
                  ((fVar49 * 0.5 + *(float *)(lVar19 + 4)) - *(float *)(lVar12 + 4) * 0.5) +
                  DAT_1e5dd2faa50 * 3.0);
  uVar7 = 0;
  FUN_1e5dcdfbd20(uVar16,&stack0x00000480,uVar9,&DAT_1e5dd27ed64,0);
  uVar16 = FUN_1e5dcdd3920();
  uVar9 = FUN_1e5dcdc7780(1,0x3f800000);
  pfVar15 = (float *)FUN_1e5dcdd3590(&stack0x00000cb8);
  fVar46 = DAT_1e5dd2faa50 * 33.0;
  fVar48 = *pfVar15;
  lVar12 = FUN_1e5dcdcd5f0(&stack0x00000cc0,"console",0,0,CONCAT44(uVar7,0xbf800000));
  fVar49 = (float)FUN_1e5dcdd3570();
  lVar19 = FUN_1e5dcdd3590(&stack0x00000cc8);
  FUN_1e5dcc3e330(&stack0x00000488,fVar46 + fVar48,
                  ((fVar49 * 0.5 + *(float *)(lVar19 + 4)) - *(float *)(lVar12 + 4) * 0.5) +
                  DAT_1e5dd2faa50 * 3.0);
  FUN_1e5dcdfbd20(uVar16,&stack0x00000488,uVar9,"console",0);
  fVar49 = (float)FUN_1e5dcdd3550();
  lVar12 = FUN_1e5dcdc7770();
  fVar48 = *(float *)(lVar12 + 8);
  fVar46 = (float)FUN_1e5dcdd3570();
  FUN_1e5dcc3e330(&stack0x00000490,(fVar49 - fVar48) - 2.0,fVar46 * 0.5 - 3.0);
  FUN_1e5dcdd69f0(&stack0x00000490);
  FUN_1e5dcdd6fa0();
  cVar3 = FUN_1e5dce92b00("console");
  if (cVar3 != '\0') {
    DAT_1e5dd76bc19 = '\0';
  }
  FUN_1e5dcdd70e0();
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc3e330(&stack0x00000498,DAT_1e5dd2faa50 * 13.0,DAT_1e5dd2faa50 * 13.0);
  FUN_1e5dcdc7ac0(2,&stack0x00000498);
  FUN_1e5dcc3e330(&stack0x000004a0,DAT_1e5dd2faa50 * 10.0,DAT_1e5dd2faa50 * 10.0);
  FUN_1e5dcdc7ac0(0xe,&stack0x000004a0);
  lVar12 = FUN_1e5dcdc7770();
  FUN_1e5dcdc7a40(7,*(undefined4 *)(lVar12 + 0x10));
  FUN_1e5dcdd6a50(DAT_1e5dd2faa50 * 15.0);
  fVar48 = (float)FUN_1e5dcdd3550();
  fVar49 = DAT_1e5dd2faa50 * 30.0;
  fVar46 = (float)FUN_1e5dcdd3570();
  lVar12 = FUN_1e5dcdc7770();
  FUN_1e5dcc3e330(&stack0x000004a8,fVar48 - fVar49,
                  (fVar46 - DAT_1e5dd2faa50 * 25.0) - *(float *)(lVar12 + 0x50));
  FUN_1e5dcdcdbe0("console",&stack0x000004a8,1,0x10000);
  FUN_1e5dcdd6fa0();
  FUN_1e5dcf18ae0(&stack0x00001e40);
  FUN_1e5dce7f740(&stack0x00001e40,&DAT_1e5dd76c988);
  FUN_1e5dcdd70e0();
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(3);
  FUN_1e5dcdd2910();
  FUN_1e5dcdc7b50(3);
LAB_1e5dcf18548:
  FUN_1e5dce93100();
  FUN_1e5dce96e50(DAT_1e5dd76bc88 + 4);
  FUN_1e5dce9a230();
  FUN_1e5dce9f5d0();
  FUN_1e5dcea09c0();
  FUN_1e5dce9d870();
  FUN_1e5dcdccde0();
  FUN_1e5dcdcd1c0();
  uVar16 = FUN_1e5dcdcaa70();
  FUN_1e5dce03ad0(uVar16);
  FUN_1e5dce92030();
  if (DAT_1e5dd76c841 != '\0') {
    FUN_1e5dce92410();
    DAT_1e5dd76c841 = '\0';
    FUN_1e5dcd3d790();
    thunk_FUN_1e5dcdc1f60();
    FUN_1e5dce04600();
    FUN_1e5dce04520();
  }
  (**(code **)(*in_stack_0002cfb0 + 0x2b8))(in_stack_0002cfb0,_DAT_1e5dd780f50);
  (**(code **)(*in_stack_0002cfb0 + 0x2e0))(in_stack_0002cfb0,_DAT_1e5dd7810e0);
  (**(code **)(*in_stack_0002cfb0 + 0x1c8))(in_stack_0002cfb0,0xa8,_DAT_1e5dd76c960);
  (**(code **)(*in_stack_0002cfb0 + 0x1c8))(in_stack_0002cfb0,0xc2,_DAT_1e5dd76c914);
  (**(code **)(*in_stack_0002cfb0 + 0x228))(in_stack_0002cfb0,0,1,_DAT_1e5dd76c994);
  (**(code **)(*in_stack_0002cfb0 + 0x228))(in_stack_0002cfb0,0,2,_DAT_1e5dd76c86c);
  (**(code **)(*in_stack_0002cfb0 + 0x228))(in_stack_0002cfb0,0,3,_DAT_1e5dd76c9d0);
  (**(code **)(*in_stack_0002cfb0 + 0x228))(in_stack_0002cfb0,0,0xb,_DAT_1e5dd76c9c8);
  lVar12 = in_stack_00000200;
  if ((in_stack_00000200 != 0) &&
     (plVar14 = (longlong *)FUN_1e5dcc18fd0(DAT_1e5dd3ea818), plVar14 != (longlong *)0x0)) {
    (**(code **)*plVar14)(plVar14);
    (**(code **)(*plVar14 + 0x20))(plVar14,lVar12);
    (**(code **)(*plVar14 + 8))(plVar14);
  }
  (**(code **)(*in_stack_00000108 + 0x28))();
  (**(code **)(*in_stack_00000108 + 0x10))();
  (*DAT_1e5dd40a960)(in_stack_0002cfb0);
  FUN_1e5dcf1870b();
  return;
LAB_1e5dcf12b23:
  FUN_1e5dce44420();
LAB_1e5dcf12b28:
  uVar16 = CONCAT44(uVar9,0x3f800000);
  uVar17 = FUN_1e5dcc19040(&stack0x000012c0,0x3f800000,0x3f800000,0x3f800000,uVar16);
  cVar3 = FUN_1e5dce44160(uVar17,0x3f800000);
  if (cVar3 != '\0') {
    FUN_1e5dcf18ac0(&stack0x000001e0);
    FUN_1e5dcf18ac0(&stack0x000001e8);
    cVar3 = FUN_1e5dce44210(&stack0x000001e0,&stack0x000001e8);
    if (cVar3 != '\0') {
      iVar11 = FUN_1e5dcccf4d0(plVar14);
      uVar39 = FUN_1e5dcc0eab0(&stack0x000001e0);
      uVar22 = FUN_1e5dcc0eab0();
      iVar43 = -1;
      iVar44 = -1;
      iVar32 = (int)uVar39;
      iVar38 = (int)uVar22;
      if (((((uVar39 < 0x1194) || ((ulonglong)(longlong)(iVar11 + 0x1194) <= uVar39)) ||
           (uVar22 < 1000)) ||
          (iVar35 = iVar32, iVar33 = iVar38, (ulonglong)(longlong)(iVar11 + 1000) <= uVar22)) &&
         (((uVar22 < 0x1194 || ((ulonglong)(longlong)(iVar11 + 0x1194) <= uVar22)) ||
          ((uVar39 < 1000 ||
           (iVar35 = iVar38, iVar33 = iVar32, (ulonglong)(longlong)(iVar11 + 1000) <= uVar39)))))) {
        if (((((uVar39 < 4000) || ((ulonglong)(longlong)(iVar11 + 4000) <= uVar39)) ||
             (uVar22 < 1000)) ||
            (iVar35 = iVar32, iVar33 = iVar38, (ulonglong)(longlong)(iVar11 + 1000) <= uVar22)) &&
           (((uVar22 < 4000 || ((ulonglong)(longlong)(iVar11 + 4000) <= uVar22)) ||
            ((uVar39 < 1000 ||
             (iVar35 = iVar38, iVar33 = iVar32, (ulonglong)(longlong)(iVar11 + 1000) <= uVar39))))))
        {
          if (((((uVar39 < 2000) || ((ulonglong)(longlong)(iVar11 + 2000) <= uVar39)) ||
               (uVar22 < 6000)) ||
              (iVar35 = iVar32, iVar33 = iVar38, (ulonglong)(longlong)(iVar11 + 6000) <= uVar22)) &&
             (((uVar22 < 2000 || ((ulonglong)(longlong)(iVar11 + 2000) <= uVar22)) ||
              ((uVar39 < 6000 ||
               (iVar35 = iVar38, iVar33 = iVar32, (ulonglong)(longlong)(iVar11 + 6000) <= uVar39))))
             )) {
            if ((((uVar39 < 2000) || ((ulonglong)(longlong)(iVar11 + 2000) <= uVar39)) ||
                (uVar22 < 1000)) || ((ulonglong)(longlong)(iVar11 + 1000) <= uVar22)) {
              if (((1999 < uVar22) && (uVar22 < (ulonglong)(longlong)(iVar11 + 2000))) &&
                 ((999 < uVar39 && (uVar39 < (ulonglong)(longlong)(iVar11 + 1000))))) {
                iVar43 = iVar38 + -2000;
                iVar44 = iVar32 + -1000;
              }
            }
            else {
              iVar43 = iVar32 + -2000;
              iVar44 = iVar38 + -1000;
            }
            if (((uVar39 < 4000) || ((ulonglong)(longlong)(iVar11 + 0x1194) <= uVar39)) &&
               ((uVar22 < 4000 || ((ulonglong)(longlong)(iVar11 + 0x1194) <= uVar22)))) {
              bVar45 = false;
            }
            else {
              bVar45 = true;
            }
            if ((((bVar45) || (iVar43 < 0)) || (iVar44 < 0)) || (iVar43 != iVar44 + -1)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if ((((bVar45) || (iVar43 < 0)) ||
                ((iVar44 < 0 || ((iVar43 == iVar44 || (iVar11 <= iVar43)))))) || (iVar11 <= iVar44))
            {
              bVar45 = false;
            }
            else {
              bVar45 = true;
            }
            if ((bVar1) || (bVar45)) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
            if (bVar2) {
              cVar3 = FUN_1e5dce44240();
              if (cVar3 == '\0') {
                if (!bVar2) goto LAB_1e5dcf12f8c;
              }
              else if ((bVar1) && (iVar32 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8), iVar43 < iVar32)) {
                uVar17 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x000012d0,(longlong)iVar43);
                FUN_1e5dcc50ed0(uVar17,1);
              }
              else if (bVar45) {
                lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iVar43);
                *(int *)(lVar12 + 0x110) = iVar44;
              }
            }
            else {
LAB_1e5dcf12f8c:
              FUN_1e5dce442b0();
            }
          }
          else {
            iVar33 = iVar33 + -6000;
            iVar35 = iVar35 + -2000;
            if (((iVar35 < 0) || (iVar33 < 0)) ||
               ((iVar35 == iVar33 || ((iVar11 <= iVar35 || (iVar11 <= iVar33)))))) {
              bVar45 = false;
            }
            else {
              bVar45 = true;
            }
            if (!bVar45) goto LAB_1e5dcf12e1d;
            cVar3 = FUN_1e5dce44240(iVar33,iVar35,iVar33,iVar35);
            if (cVar3 != '\0') {
              lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iVar35);
              *(int *)(lVar12 + 0x14c) = iVar33;
            }
          }
        }
        else {
          iVar33 = iVar33 + -1000;
          iVar35 = iVar35 + -4000;
          if (((iVar35 < 0) || (iVar33 < 0)) || ((iVar11 <= iVar35 || (iVar11 <= iVar33)))) {
            bVar45 = false;
          }
          else {
            bVar45 = true;
          }
          if (!bVar45) goto LAB_1e5dcf12e1d;
          cVar3 = FUN_1e5dce44240(iVar33,iVar35,iVar33);
          if (cVar3 != '\0') {
            lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iVar35);
            *(int *)(lVar12 + 0x110) = iVar33;
          }
        }
      }
      else {
        iVar33 = iVar33 + -1000;
        iVar35 = iVar35 + -0x1194;
        if (((iVar35 < 0) || (iVar33 < 0)) || ((iVar11 <= iVar35 || (iVar11 <= iVar33)))) {
          bVar45 = false;
        }
        else {
          bVar45 = true;
        }
        if (bVar45) {
          cVar3 = FUN_1e5dce44240();
          if (cVar3 != '\0') {
            lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iVar35);
            *(int *)(lVar12 + 0x114) = iVar33;
          }
        }
        else {
LAB_1e5dcf12e1d:
          FUN_1e5dce442b0(iVar33,iVar35,iVar33);
        }
      }
    }
    FUN_1e5dce442e0();
  }
  FUN_1e5dcd0ac70(&stack0x00000110,plVar14);
  uVar9 = 0x200;
  _vector_constructor_iterator_(&stack0x000085d0,8,0x200,FUN_1e5dcf18ad0);
  uVar39 = FUN_1e5dcccf4d0(plVar14);
  if (uVar39 < 0x201) {
    uVar9 = FUN_1e5dcccf4d0(plVar14);
  }
  iVar32 = FUN_1e5dce44610(&stack0x000085d0,uVar9);
  if (iVar32 == 1) {
    uVar17 = FUN_1e5dcc0eab0(&stack0x000085d0);
    DAT_1e5dd3c1d50 = FUN_1e5dcf18760(&stack0x00000110,uVar17);
  }
  else {
    DAT_1e5dd3c1d50 = -1;
  }
  FUN_1e5dce44770(&stack0x000001f0);
  lVar12 = FUN_1e5dcc0eab0(&stack0x000001f0);
  if (lVar12 != 0) {
    uVar17 = FUN_1e5dcc0eab0(&stack0x000001f0);
    DAT_1e5dd3c1d50 = FUN_1e5dcf18760(&stack0x00000110,uVar17);
  }
  lVar12 = FUN_1e5dcdcaa60();
  if ((((*(char *)(lVar12 + 0xc4) == '\0') &&
       (lVar12 = FUN_1e5dcdcaa60(), *(char *)(lVar12 + 0xe5c) != '\0')) &&
      (cVar3 = FUN_1e5dcdd4280(0x224,0), cVar3 != '\0')) && (0 < iVar32)) {
    FUN_1e5dcdae280(&DAT_1e5dd76b9b8);
    FUN_1e5dcccf4a0(&DAT_1e5dd76b990);
    FUN_1e5dcc29bd0(&stack0x000002b0);
    uVar39 = uVar36;
    while (iVar38 = (int)uVar39, iVar38 < iVar32) {
      uVar17 = FUN_1e5dcc0eab0(&stack0x000085d0 + (longlong)iVar38 * 8);
      iStack00000000000000b8 = FUN_1e5dcf18760(&stack0x00000110,uVar17);
      if ((-1 < iStack00000000000000b8) &&
         (iVar11 = FUN_1e5dcccf4d0(plVar14), iStack00000000000000b8 < iVar11)) {
        FUN_1e5dcc2e210(&stack0x000002b0,&stack0x000000b8);
      }
      uVar39 = (ulonglong)(iVar38 + 1);
    }
    puVar13 = (undefined8 *)FUN_1e5dcc0e870(&stack0x000002b0,&stack0x00000a20);
    uVar17 = *puVar13;
    puVar13 = (undefined8 *)FUN_1e5dcc0e880(&stack0x000002b0,&stack0x00000a28);
    FUN_1e5dcf18d00(*puVar13,uVar17);
    piVar24 = (int *)FUN_1e5dcc0eab0(&stack0x000002b0);
    piVar25 = (int *)FUN_1e5dcc0eaa0(&stack0x000002b0);
    for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
      iVar38 = *piVar24;
      uVar17 = FUN_1e5dcccf4c0(plVar14,(longlong)iVar38);
      FUN_1e5dcccf500(&DAT_1e5dd76b9b8,uVar17);
      iVar11 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8);
      if (iVar38 < iVar11) {
        uVar17 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x000012e0);
        FUN_1e5dcc4ac90(uVar17);
      }
      FUN_1e5dcc4ad50(&DAT_1e5dd76b990);
    }
    thunk_FUN_1e5dcc2e490(&stack0x000002b0);
  }
  lVar12 = FUN_1e5dcdcaa60();
  if (((*(char *)(lVar12 + 0xc4) == '\0') &&
      (lVar12 = FUN_1e5dcdcaa60(), *(char *)(lVar12 + 0xe5c) != '\0')) &&
     ((cVar3 = FUN_1e5dcdd4280(0x237,0), cVar3 != '\0' &&
      (cVar3 = FUN_1e5dcc29ba0(&DAT_1e5dd76b9b8), cVar3 == '\0')))) {
    iVar38 = FUN_1e5dcccf4d0(plVar14);
    for (uVar39 = uVar36; uVar22 = FUN_1e5dcccf4d0(&DAT_1e5dd76b9b8), uVar39 < uVar22;
        uVar39 = uVar39 + 1) {
      uVar17 = FUN_1e5dcccf4c0(&DAT_1e5dd76b9b8,uVar39);
      FUN_1e5dccd59f0(&stack0x00001ca0,uVar17);
      FUN_1e5dcccf500(plVar14,&stack0x00001ca0);
      uStack0000000000000080 = 0;
      FUN_1e5dcc4ad50(&DAT_1e5dd76c9d8);
      FUN_1e5dccc1570(&stack0x00001ca0);
    }
    DAT_1e5dd3c1d50 = iVar38;
    FUN_1e5dcda19e0();
  }
  uVar39 = uVar36;
  if (((0 < iVar32) && (lVar12 = FUN_1e5dcdcaa60(), *(char *)(lVar12 + 0xc4) == '\0')) &&
     ((cVar3 = FUN_1e5dcdd4280(0x20a,0), cVar3 != '\0' ||
      (cVar3 = FUN_1e5dcdd4280(0x20b,0), cVar3 != '\0')))) {
    iVar38 = FUN_1e5dcccf4d0(plVar14);
    FUN_1e5dcc29bd0(&stack0x000000a0);
    uVar22 = uVar36;
    while (iVar11 = (int)uVar22, iVar11 < iVar32) {
      uVar17 = FUN_1e5dcc0eab0(&stack0x000085d0 + (longlong)iVar11 * 8);
      in_stack_00000178 = FUN_1e5dcf18760(&stack0x00000110,uVar17);
      if ((-1 < in_stack_00000178) && (in_stack_00000178 < iVar38)) {
        FUN_1e5dcc2e210(&stack0x000000a0,&stack0x00000178);
      }
      uVar22 = (ulonglong)(iVar11 + 1);
    }
    puVar13 = (undefined8 *)FUN_1e5dcc0e870(&stack0x000000a0,&stack0x00000a30);
    uVar17 = *puVar13;
    puVar13 = (undefined8 *)FUN_1e5dcc0e880(&stack0x000000a0,&stack0x00000a38);
    FUN_1e5dcf18d00(*puVar13,uVar17);
    puVar13 = (undefined8 *)FUN_1e5dcc0e870(&stack0x000000a0,&stack0x00000a40);
    uVar17 = *puVar13;
    puVar13 = (undefined8 *)FUN_1e5dcc0e870(&stack0x000000a0,&stack0x00000a48);
    uVar18 = *puVar13;
    puVar13 = (undefined8 *)FUN_1e5dcc0e880(&stack0x000000a0,&stack0x00000a50);
    puVar13 = (undefined8 *)FUN_1e5dcf18d20(&stack0x00000a58,*puVar13,uVar18);
    FUN_1e5dcd020e0(&stack0x000000a0,&stack0x00000a60,*puVar13,uVar17);
    cVar3 = FUN_1e5dcc29ba0(&stack0x000000a0);
    if (cVar3 == '\0') {
      FUN_1e5dcc29bd0(&stack0x00000188);
      piVar24 = (int *)FUN_1e5dcc0eab0(&stack0x000000a0);
      piVar25 = (int *)FUN_1e5dcc0eaa0(&stack0x000000a0);
      for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
        iVar32 = *piVar24;
        if ((iVar32 + 1 < iVar38) && (iVar11 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8), iVar32 < iVar11))
        {
          uVar17 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x00001370,(longlong)iVar32);
          cVar3 = FUN_1e5dcc4ac90(uVar17);
          if (cVar3 != '\0') {
            in_stack_00000150._4_4_ = iVar32 + 1;
            FUN_1e5dcc2e210(&stack0x00000188,(longlong)&stack0x00000150 + 4);
          }
        }
        if (0 < iVar32) {
          iVar11 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8);
          if (iVar32 + -1 < iVar11) {
            uVar17 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x000012f0,(longlong)(iVar32 + -1));
            cVar3 = FUN_1e5dcc4ac90(uVar17);
            if (cVar3 != '\0') {
              iStack0000000000000158 = iVar32 + -1;
              FUN_1e5dcc2e210(&stack0x00000188,&stack0x00000158);
            }
          }
        }
        lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iVar32);
        iVar11 = *(int *)(lVar12 + 0x110);
        if (((-1 < iVar11) && (iVar11 < iVar38)) && (iVar11 != iVar32)) {
          FUN_1e5dcc2e210(&stack0x00000188);
        }
        iVar11 = *(int *)(lVar12 + 0x114);
        if (((-1 < iVar11) && (iVar11 < iVar38)) && (iVar11 != iVar32)) {
          FUN_1e5dcc2e210(&stack0x00000188);
        }
        iVar11 = *(int *)(lVar12 + 0x14c);
        uVar22 = uVar36;
        if (((-1 < iVar11) && (iVar11 < iVar38)) && (iVar11 != iVar32)) {
          FUN_1e5dcc2e210(&stack0x00000188);
        }
        while (iStack0000000000000088 = (int)uVar22, iStack0000000000000088 < iVar38) {
          if ((iStack0000000000000088 != iVar32) &&
             (((lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iStack0000000000000088),
               *(int *)(lVar12 + 0x110) == iVar32 ||
               (lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iStack0000000000000088),
               *(int *)(lVar12 + 0x14c) == iVar32)) ||
              (lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iStack0000000000000088),
              *(int *)(lVar12 + 0x114) == iVar32)))) {
            FUN_1e5dcc2e210(&stack0x00000188,&stack0x00000088);
          }
          uVar22 = (ulonglong)(iStack0000000000000088 + 1);
        }
      }
      FUN_1e5dcd0ac70(&stack0x00000118,&stack0x000000a0);
      puVar13 = (undefined8 *)FUN_1e5dcc0e870(&stack0x000000a0,&stack0x00000a68);
      uVar17 = *puVar13;
      puVar13 = (undefined8 *)FUN_1e5dcc0e880(&stack0x000000a0,&stack0x00000a70);
      FUN_1e5dcf18da0(*puVar13,uVar17,in_stack_0002cfb8);
      piVar24 = (int *)FUN_1e5dcc0eab0(&stack0x000000a0);
      piVar25 = (int *)FUN_1e5dcc0eaa0(&stack0x000000a0);
      for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
        iVar32 = *piVar24;
        uVar17 = FUN_1e5dcc0e880(plVar14,&stack0x00000a78);
        puVar13 = (undefined8 *)FUN_1e5dcdada60(uVar17,&stack0x00000a80,(longlong)iVar32);
        FUN_1e5dcdae2d0(plVar14,&stack0x00000a88,*puVar13);
        iVar38 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8);
        if (iVar32 < iVar38) {
          uVar17 = FUN_1e5dcc4f1e0(&DAT_1e5dd76c9d8,&stack0x00001390);
          plVar26 = (longlong *)FUN_1e5dcc4efe0(uVar17,&stack0x00001380,(longlong)iVar32);
          in_stack_00000060 = (uint *)*plVar26;
          in_stack_00000068 = plVar26[1];
          FUN_1e5dcc4ea90(&DAT_1e5dd76c9d8,&stack0x00001360,&stack0x00000060);
        }
      }
      puVar13 = (undefined8 *)FUN_1e5dcc0e870(&stack0x000000a0,&stack0x00000a90);
      uVar17 = *puVar13;
      puVar13 = (undefined8 *)FUN_1e5dcc0e880(&stack0x000000a0,&stack0x00000a98);
      FUN_1e5dcf18d00(*puVar13,uVar17);
      lVar12 = FUN_1e5dcc0eab0(plVar14);
      lVar19 = FUN_1e5dcc0eaa0(plVar14);
      for (; lVar12 != lVar19; lVar12 = lVar12 + 0x1a0) {
        uVar9 = FUN_1e5dcf187b0(&stack0x00000118,*(undefined4 *)(lVar12 + 0x14c));
        *(undefined4 *)(lVar12 + 0x14c) = uVar9;
        uVar9 = FUN_1e5dcf187b0(&stack0x00000118,*(undefined4 *)(lVar12 + 0x110));
        *(undefined4 *)(lVar12 + 0x110) = uVar9;
        uVar9 = FUN_1e5dcf187b0(&stack0x00000118,*(undefined4 *)(lVar12 + 0x114));
        *(undefined4 *)(lVar12 + 0x114) = uVar9;
      }
      puVar27 = (undefined4 *)FUN_1e5dcc0eab0(&stack0x00000188);
      puVar28 = (undefined4 *)FUN_1e5dcc0eaa0(&stack0x00000188);
      while ((iVar32 = -1, puVar27 != puVar28 &&
             ((iVar32 = FUN_1e5dcf187b0(&stack0x00000118,*puVar27), iVar32 < 0 ||
              (iVar38 = FUN_1e5dcccf4d0(plVar14), iVar38 <= iVar32))))) {
        puVar27 = puVar27 + 1;
      }
      if (iVar32 < 0) {
        cVar3 = FUN_1e5dcc29ba0(plVar14);
        if (cVar3 == '\0') {
          iVar32 = FUN_1e5dcccf4d0(plVar14);
          iVar32 = iVar32 + -1;
          goto LAB_1e5dcf13915;
        }
        DAT_1e5dd3c1d50 = -1;
LAB_1e5dcf1395c:
        cVar3 = FUN_1e5dcc29ba0(plVar14);
        if (cVar3 != '\0') {
          FUN_1e5dce446e0();
        }
      }
      else {
LAB_1e5dcf13915:
        DAT_1e5dd3c1d50 = iVar32;
        if (iVar32 < 0) goto LAB_1e5dcf1395c;
        lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)iVar32);
        puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000aa0,*(undefined4 *)(lVar12 + 0x19c));
        FUN_1e5dce445d0(*puVar13);
      }
      FUN_1e5dcda19e0();
      FUN_1e5dcc2e490(&stack0x00000188);
    }
    FUN_1e5dcc2e490(&stack0x000000a0);
  }
  for (; uVar39 < (ulonglong)((plVar14[1] - *plVar14 >> 5) * 0x4ec4ec4ec4ec4ec5);
      uVar39 = uVar39 + 1) {
    lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
    puVar13 = (undefined8 *)FUN_1e5dcd0ac70(&stack0x00000aa8,*(undefined4 *)(lVar12 + 0x19c));
    FUN_1e5dce44570(&stack0x000001f8,*puVar13);
    lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
    *(undefined4 *)(lVar12 + 0x194) = uStack00000000000001f8;
    lVar12 = FUN_1e5dcccf4c0(plVar14,uVar39);
    *(undefined4 *)(lVar12 + 0x198) = uStack00000000000001fc;
  }
  if (DAT_1e5dd76c880 != '\0') {
    DAT_1e5dd76c880 = '\0';
    FUN_1e5dce44730();
  }
  FUN_1e5dce43f10();
  FUN_1e5dce43ef0(0);
  FUN_1e5dcdcdc50();
  uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
  if (unaff_XMM14_Da < fVar48) {
    FUN_1e5dcdc7770();
    FUN_1e5dcdd6870();
    uVar17 = FUN_1e5dcc3e330(&stack0x00000ab0,fVar48,fStack0000000000000084);
    FUN_1e5dcdcdbe0("automation_step_panel",uVar17,1,0x10000);
    uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
    if (-1 < DAT_1e5dd3c1d50) {
      iVar32 = FUN_1e5dcccf4d0(plVar14);
      uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
      if (DAT_1e5dd3c1d50 < iVar32) {
        FUN_1e5dce08800("Step options");
        FUN_1e5dce08800("Step %d (0-based)",DAT_1e5dd3c1d50);
        FUN_1e5dce0d050();
        uVar17 = FUN_1e5dcc3e330(&stack0x00000ab8,DAT_1e5dd2faa50 * 70.0,
                                 CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da));
        cVar3 = FUN_1e5dce095d0("Remove",uVar17);
        iVar32 = DAT_1e5dd3c1d50;
        uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
        if (cVar3 != '\0') {
          lVar12 = (longlong)DAT_1e5dd3c1d50;
          iVar38 = FUN_1e5dcccf4d0(plVar14);
          FUN_1e5dcc29bd0(&stack0x000001a0);
          if ((iVar32 + 1 < iVar38) && (iVar11 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8), iVar32 < iVar11)
             ) {
            uVar17 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x00001350,lVar12);
            cVar3 = FUN_1e5dcc4ac90(uVar17);
            if (cVar3 != '\0') {
              iStack000000000000015c = iVar32 + 1;
              FUN_1e5dcc2e210(&stack0x000001a0,(longlong)&stack0x00000158 + 4);
            }
          }
          if (0 < iVar32) {
            iVar11 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8);
            if (iVar32 + -1 < iVar11) {
              uVar17 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x00001340,(longlong)(iVar32 + -1));
              cVar3 = FUN_1e5dcc4ac90(uVar17);
              if (cVar3 != '\0') {
                in_stack_00000160 = iVar32 + -1;
                FUN_1e5dcc2e210(&stack0x000001a0,&stack0x00000160);
              }
            }
          }
          lVar19 = FUN_1e5dcccf4c0(plVar14,lVar12);
          iVar11 = *(int *)(lVar19 + 0x110);
          if (((-1 < iVar11) && (iVar11 < iVar38)) && (iVar11 != iVar32)) {
            FUN_1e5dcc2e210(&stack0x000001a0);
          }
          iVar11 = *(int *)(lVar19 + 0x114);
          if (((-1 < iVar11) && (iVar11 < iVar38)) && (iVar11 != iVar32)) {
            FUN_1e5dcc2e210(&stack0x000001a0);
          }
          iVar11 = *(int *)(lVar19 + 0x14c);
          if (((-1 < iVar11) && (iVar11 < iVar38)) && (iVar11 != iVar32)) {
            FUN_1e5dcc2e210(&stack0x000001a0);
          }
          while (iStack000000000000008c = (int)uVar36, iStack000000000000008c < iVar38) {
            if ((iStack000000000000008c != iVar32) &&
               (((lVar19 = FUN_1e5dcccf4c0(plVar14,(longlong)iStack000000000000008c),
                 *(int *)(lVar19 + 0x110) == iVar32 ||
                 (lVar19 = FUN_1e5dcccf4c0(plVar14,(longlong)iStack000000000000008c),
                 *(int *)(lVar19 + 0x14c) == iVar32)) ||
                (lVar19 = FUN_1e5dcccf4c0(plVar14,(longlong)iStack000000000000008c),
                *(int *)(lVar19 + 0x114) == iVar32)))) {
              FUN_1e5dcc2e210(&stack0x000001a0,(longlong)&stack0x00000088 + 4);
            }
            uVar36 = (ulonglong)(iStack000000000000008c + 1);
          }
          uVar17 = FUN_1e5dcc0e880(plVar14,&stack0x00000ac0);
          puVar13 = (undefined8 *)FUN_1e5dcdada60(uVar17,&stack0x00000ac8,lVar12);
          FUN_1e5dcdae2d0(plVar14,&stack0x00000ad0,*puVar13);
          iVar38 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8);
          if (iVar32 < iVar38) {
            uVar17 = FUN_1e5dcc4f1e0(&DAT_1e5dd76c9d8,&stack0x00001330);
            plVar26 = (longlong *)FUN_1e5dcc4efe0(uVar17,&stack0x00001320,lVar12);
            in_stack_00000060 = (uint *)*plVar26;
            in_stack_00000068 = plVar26[1];
            FUN_1e5dcc4ea90(&DAT_1e5dd76c9d8,&stack0x00001310,&stack0x00000060);
          }
          lVar12 = FUN_1e5dcc0eab0(plVar14);
          lVar19 = FUN_1e5dcc0eaa0(plVar14);
          for (; lVar12 != lVar19; lVar12 = lVar12 + 0x1a0) {
            iVar38 = *(int *)(lVar12 + 0x14c);
            if (iVar38 == iVar32) {
              *(undefined4 *)(lVar12 + 0x14c) = 0xffffffff;
            }
            else if (iVar32 < iVar38) {
              *(int *)(lVar12 + 0x14c) = iVar38 + -1;
            }
            iVar38 = *(int *)(lVar12 + 0x110);
            if (iVar38 == iVar32) {
              *(undefined4 *)(lVar12 + 0x110) = 0xffffffff;
            }
            else if (iVar32 < iVar38) {
              *(int *)(lVar12 + 0x110) = iVar38 + -1;
            }
            iVar38 = *(int *)(lVar12 + 0x114);
            if (iVar38 == iVar32) {
              *(undefined4 *)(lVar12 + 0x114) = 0xffffffff;
            }
            else if (iVar32 < iVar38) {
              *(int *)(lVar12 + 0x114) = iVar38 + -1;
            }
          }
          piVar24 = (int *)FUN_1e5dcc0eab0(&stack0x000001a0);
          piVar25 = (int *)FUN_1e5dcc0eaa0(&stack0x000001a0);
          plVar14 = in_stack_000000f8;
          uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
          for (; piVar24 != piVar25; piVar24 = piVar24 + 1) {
            iVar38 = *piVar24;
            if (iVar32 < iVar38) {
              iVar38 = iVar38 + -1;
            }
            if (-1 < iVar38) {
              iVar11 = FUN_1e5dcccf4d0(plVar14);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
              if (iVar38 < iVar11) {
                plVar14 = in_stack_000000f8;
                if (-1 < iVar38) goto LAB_1e5dcf13e81;
                break;
              }
            }
            uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
          }
          plVar14 = in_stack_000000f8;
          cVar3 = FUN_1e5dcc29ba0(in_stack_000000f8);
          if (cVar3 == '\0') {
            iVar38 = FUN_1e5dcccf4d0(plVar14);
            iVar38 = iVar38 + -1;
LAB_1e5dcf13e81:
            DAT_1e5dd3c1d50 = iVar38;
            if ((iVar38 < 0) || (DAT_1e5dd76b9b0 == 0)) goto LAB_1e5dcf13ee8;
            FUN_1e5dce43ef0();
            lVar12 = FUN_1e5dcccf4c0(plVar14,(longlong)DAT_1e5dd3c1d50);
            puVar13 = (undefined8 *)
                      FUN_1e5dcd0ac70(&stack0x00000ad8,*(undefined4 *)(lVar12 + 0x19c));
            FUN_1e5dce445d0(*puVar13);
            FUN_1e5dce43ef0(0);
          }
          else {
            DAT_1e5dd3c1d50 = -1;
LAB_1e5dcf13ee8:
            cVar3 = FUN_1e5dcc29ba0(plVar14);
            if ((cVar3 != '\0') && (DAT_1e5dd76b9b0 != 0)) {
              FUN_1e5dce43ef0();
              FUN_1e5dce446e0();
              FUN_1e5dce43ef0(0);
            }
          }
          FUN_1e5dcda19e0();
          thunk_FUN_1e5dcc2e490(&stack0x000001a0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20(
                         "remove this step. reorder by dragging out to another in, or move up/down here."
                         );
        }
        if (-1 < DAT_1e5dd3c1d50) {
          iVar32 = FUN_1e5dcccf4d0(plVar14);
          if (DAT_1e5dd3c1d50 < iVar32) {
            puVar29 = (uint *)FUN_1e5dcccf4c0(plVar14,(longlong)DAT_1e5dd3c1d50);
            if ((-1 < DAT_1e5dd3c1d50) &&
               (iVar32 = FUN_1e5dcccf4d0(plVar14), DAT_1e5dd3c1d50 < iVar32 + -1)) {
              iVar32 = FUN_1e5dcc50d80(&DAT_1e5dd76c9d8);
              if (DAT_1e5dd3c1d50 < iVar32) {
                piVar24 = (int *)FUN_1e5dcccf4c0(plVar14,(longlong)DAT_1e5dd3c1d50);
                iVar32 = *piVar24;
                if (((5 < iVar32 - 0xbU) && (4 < iVar32 - 0x11U)) &&
                   ((iVar32 == 0x1a || ((iVar32 < 0x16 || (0x1c < iVar32)))))) {
                  uVar16 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x00001430,
                                           (longlong)DAT_1e5dd3c1d50);
                  uVar6 = FUN_1e5dcc4ac90(uVar16);
                  in_stack_00000060 = (uint *)&stack0x00001930;
                  uVar16 = FUN_1e5dcccf550(&stack0x00001930,0);
                  cVar3 = FUN_1e5dce0a810("Link to next step",&stack0x0002cfb8,0,0,uVar16);
                  uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
                  if (cVar3 != '\0') {
                    uVar16 = FUN_1e5dcc8b620(&DAT_1e5dd76c9d8,&stack0x00001420,
                                             (longlong)DAT_1e5dd3c1d50);
                    FUN_1e5dcc50ed0(uVar16,uVar6);
                  }
                  cVar3 = FUN_1e5dcdca450(0);
                  if (cVar3 != '\0') {
                    FUN_1e5dcdd7d20(
                                   "connect this step\'s out to the next step\'s in. uncheck to leave a gap (e.g. for -> jump only)."
                                   );
                  }
                }
              }
            }
            uVar41 = puVar29[0x53];
            if ((-1 < (int)uVar41) && (iVar32 = FUN_1e5dcccf4d0(plVar14), (int)uVar41 < iVar32)) {
              FUN_1e5dce08980("Sub-step: runs while step %d is active",uVar41);
              uVar16 = FUN_1e5dcc3e330(&stack0x00000ae0);
              cVar3 = FUN_1e5dce095d0("Unlink from parent",uVar16);
              if (cVar3 != '\0') {
                puVar29[0x53] = 0xffffffff;
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20(
                               "make this a top-level step. or delete the link from the canvas (drag away)."
                               );
              }
            }
            FUN_1e5dce0ca10();
            uVar41 = *puVar29;
            if (uVar41 == 0) {
              pcVar21 = "%.0f";
              FUN_1e5dce11190(&DAT_1e5dd265c30,puVar29 + 1,0x40a00000,0xc7c35000,
                              CONCAT44(uVar10,0x47c35000));
              uVar16 = FUN_1e5dcc3e330(&stack0x00000ae8);
              cVar3 = FUN_1e5dce095d0("Set to crosshair",uVar16);
              if (cVar3 != '\0') {
                puVar13 = (undefined8 *)FUN_1e5dcd97700(&stack0x00000fa4);
                *(undefined8 *)(puVar29 + 1) = *puVar13;
                puVar29[3] = *(uint *)(puVar13 + 1);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("trace from main view (same as w2s) and set position to hit.");
              }
              FUN_1e5dcdd6870();
              uVar16 = FUN_1e5dcc3e330(&stack0x00000af0);
              cVar3 = FUN_1e5dce095d0("Set to my position",uVar16);
              if (cVar3 != '\0') {
                puVar13 = (undefined8 *)FUN_1e5dcd97ba0(&stack0x00000fb0);
                *(undefined8 *)(puVar29 + 1) = *puVar13;
                puVar29[3] = *(uint *)(puVar13 + 1);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("use current position.");
              }
              in_stack_00000060 = (uint *)&stack0x00001970;
              uVar16 = FUN_1e5dcccf550(&stack0x00001970,0);
              FUN_1e5dce0a810("Look at waypoint",(longlong)puVar29 + 0x12d,0,0,uVar16);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("look toward the current waypoint while moving (less suspicious).");
              }
              if (*(char *)((longlong)puVar29 + 0x12d) != '\0') {
                pcVar42 = "%.0f - instant";
                if ((float)puVar29[0x4c] != unaff_XMM14_Da) {
                  pcVar42 = "%.0f";
                }
                FUN_1e5dce11f30("Lerp (ms)",puVar29 + 0x4c,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                                0x43fa0000,pcVar42);
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20(
                                 "smoothly turn view toward waypoint over this many ms (0 = instant)."
                                 );
                }
              }
              in_stack_00000060 = (uint *)&stack0x000019b0;
              uVar16 = FUN_1e5dcccf550(&stack0x000019b0,0);
              FUN_1e5dce0a810(&DAT_1e5dd2743c4,puVar29 + 0x4d,0,0,uVar16);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("hold run/sprint (speed key) while moving to this position.");
              }
              pcVar42 = "%.0f - default";
              if ((float)puVar29[0x4e] != unaff_XMM14_Da) {
                pcVar42 = "%.0f";
              }
              FUN_1e5dce11f30("Destination radius",puVar29 + 0x4e,
                              CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),0x43480000,pcVar42);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20(
                               "consider arrived within this many units (0 = default 40). increase if target is inside a player or hard to reach."
                               );
              }
              if ((float)puVar29[0x51] == unaff_XMM14_Da) {
                pcVar21 = "0 - player hull";
              }
              FUN_1e5dce11f30("Node radius",puVar29 + 0x51,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              0x42c80000,pcVar21);
              uVar10 = (uint)((ulonglong)pcVar21 >> 0x20);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20(
                               "pathfinding node size in units (0 = use player collision box). larger = wider corridors, smaller = tighter paths."
                               );
              }
            }
            else if (uVar41 == 1) {
              fStack00000000000000bc = (float)puVar29[4] * 0.017453292;
              fStack00000000000000c0 = (float)puVar29[5] * 0.017453292;
              cVar3 = FUN_1e5dce11f80("pitch",(longlong)&stack0x000000b8 + 4,0xc2b20000,0x42b20000,
                                      "%.0f deg");
              if (cVar3 != '\0') {
                puVar29[4] = (uint)(fStack00000000000000bc * 57.295776);
              }
              cVar3 = FUN_1e5dce11f80(&DAT_1e5dd27bbd8,&stack0x000000c0,0xc3340000,0x43340000,
                                      "%.0f deg");
              if (cVar3 != '\0') {
                puVar29[5] = (uint)(fStack00000000000000c0 * 57.295776);
              }
              uVar16 = FUN_1e5dcc3e330(&stack0x00000af8);
              cVar3 = FUN_1e5dce095d0("Set to current view",uVar16);
              if (cVar3 != '\0') {
                puVar13 = (undefined8 *)FUN_1e5dcd97b80(&stack0x00000fbc);
                *(undefined8 *)(puVar29 + 4) = *puVar13;
                puVar29[6] = *(uint *)(puVar13 + 1);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("use your current view angles.");
              }
              in_stack_00000060 = (uint *)&stack0x00001470;
              uVar16 = FUN_1e5dcccf550(&stack0x00001470,0);
              FUN_1e5dce0a810("Smooth (lerp)",puVar29 + 0x49,0,0,uVar16);
              if ((char)puVar29[0x49] != '\0') {
                FUN_1e5dce11f30("lerp time (ms)",puVar29 + 0x4a,0x42480000,0x453b8000,
                                &DAT_1e5dd270044);
              }
              in_stack_00000060 = (uint *)&stack0x000014b0;
              uVar16 = FUN_1e5dcccf550(&stack0x000014b0,0);
              FUN_1e5dce0a810("Silent (server only)",puVar29 + 0x4b,0,0,uVar16);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
            }
            else if (uVar41 == 2) {
              FUN_1e5dcf01c90(puVar29 + 7);
              uVar10 = 0x1e5;
              FUN_1e5dce11f30("hold ms",puVar29 + 8,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              0x44fa0000,&DAT_1e5dd270044);
            }
            else if (uVar41 == 3) {
              pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0xc);
              strncpy(&DAT_1e5dd780fe0,pcVar21,0xff);
              DAT_1e5dd7810df = 0;
              uVar10 = 0;
              cVar3 = FUN_1e5dce12b70("command",&DAT_1e5dd780fe0,0x100,0,0);
              if (cVar3 != '\0') {
                FUN_1e5dcc2d530(puVar29 + 0xc,&DAT_1e5dd780fe0);
              }
            }
            else if (uVar41 == 4) {
              uStack0000000000000090 = puVar29[10];
              if (((int)uStack0000000000000090 < 0) || (2 < (int)uStack0000000000000090)) {
                uStack0000000000000090 = 0;
              }
              uVar39 = CONCAT44(uVar10,0xffffffff);
              cVar3 = FUN_1e5dce0fa10(&DAT_1e5dd280be4,&stack0x00000090,&stack0x000005e8,3,uVar39);
              if (cVar3 != '\0') {
                puVar29[10] = uStack0000000000000090;
              }
              fVar48 = (float)puVar29[9];
              if (uStack0000000000000090 != 0) {
                if (uStack0000000000000090 == 1) {
                  fVar48 = fVar48 / 1000.0;
                }
                else {
                  fVar48 = fVar48 / 60000.0;
                }
              }
              iStack0000000000000094 = (int)fVar48;
              uVar39 = uVar39 & 0xffffffff00000000;
              cVar3 = FUN_1e5dce12b20("duration",(longlong)&stack0x00000090 + 4,1,100,uVar39);
              uVar10 = (uint)(uVar39 >> 0x20);
              if (cVar3 != '\0') {
                if (iStack0000000000000094 < 0) {
                  iStack0000000000000094 = 0;
                }
                fVar48 = (float)iStack0000000000000094;
                if (uStack0000000000000090 == 0) {
                  puVar29[9] = (uint)fVar48;
                }
                else if (uStack0000000000000090 == 1) {
                  puVar29[9] = (uint)(fVar48 * 1000.0);
                }
                else {
                  puVar29[9] = (uint)(fVar48 * 60000.0);
                }
              }
            }
            else if (uVar41 == 5) {
              bVar4 = FUN_1e5dcc0f3a0(puVar29 + 0x1c);
              in_stack_00000098._4_4_ = bVar4 ^ 1;
              uVar39 = CONCAT44(uVar10,0xffffffff);
              cVar3 = FUN_1e5dce0fa10("source",(longlong)&stack0x00000098 + 4,&stack0x000005c8,2,
                                      uVar39);
              if (cVar3 != '\0') {
                if (in_stack_00000098._4_4_ == 0) {
                  FUN_1e5dcc29f50(puVar29 + 0x1c);
                }
                else {
                  FUN_1e5dcd9e7e0(&stack0x00000600);
                  cVar3 = FUN_1e5dcc29ba0(&stack0x00000600);
                  if (cVar3 == '\0') {
                    uVar16 = FUN_1e5dcc29b80(&stack0x00000600,0);
                    FUN_1e5dcc2a060(puVar29 + 0x1c,uVar16);
                  }
                  thunk_FUN_1e5dcc2a450(&stack0x00000600);
                }
              }
              if (in_stack_00000098._4_4_ == 0) {
                pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x14);
                strncpy(&DAT_1e5dd7806d0,pcVar21,0x7ff);
                DAT_1e5dd780ecf = 0;
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b00,DAT_1e5dd2faa50 * 200.0,
                                         DAT_1e5dd2faa50 * 60.0);
                cVar3 = FUN_1e5dce12bc0("lua code",&DAT_1e5dd7806d0,0x800,uVar16,
                                        uVar39 & 0xffffffff00000000);
                if (cVar3 != '\0') {
                  FUN_1e5dcc2d530(puVar29 + 0x14,&DAT_1e5dd7806d0);
                }
              }
              else {
                FUN_1e5dcd9e7e0(&stack0x000002c8);
                cVar3 = FUN_1e5dcc29ba0(&stack0x000002c8);
                if (cVar3 == '\0') {
                  cVar3 = FUN_1e5dcc0f3a0(puVar29 + 0x1c);
                  if (cVar3 == '\0') {
                    pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x1c);
                  }
                  else {
                    pcVar21 = "(select)";
                  }
                  cVar3 = FUN_1e5dce0d0f0("lua file",pcVar21,0);
                  iVar32 = 0;
                  if (cVar3 != '\0') {
                    for (; iVar38 = FUN_1e5dcc29b90(&stack0x000002c8), iVar32 < iVar38;
                        iVar32 = iVar32 + 1) {
                      lVar12 = (longlong)iVar32;
                      uVar16 = FUN_1e5dcc29b80(&stack0x000002c8,lVar12);
                      cVar3 = FUN_1e5dcc120e0(puVar29 + 0x1c,uVar16);
                      uVar16 = FUN_1e5dcc3e330(&stack0x00000b08);
                      uVar17 = FUN_1e5dcc29b80(&stack0x000002c8,lVar12);
                      uVar17 = FUN_1e5dcc0f3c0(uVar17);
                      cVar5 = FUN_1e5dce1d3c0(uVar17,cVar3,0,uVar16);
                      if (cVar5 != '\0') {
                        uVar16 = FUN_1e5dcc29b80(&stack0x000002c8,lVar12);
                        FUN_1e5dcc2a060(puVar29 + 0x1c,uVar16);
                      }
                      if (cVar3 != '\0') {
                        FUN_1e5dcdd3960();
                      }
                    }
                    FUN_1e5dcdd8650();
                    plVar14 = in_stack_000000f8;
                  }
                }
                thunk_FUN_1e5dcc2a450(&stack0x000002c8);
              }
              in_stack_00000060 = (uint *)&stack0x000014f0;
              uVar16 = FUN_1e5dcccf550(&stack0x000014f0,0);
              FUN_1e5dce0a810("run in menu",puVar29 + 0x24,0,0,uVar16);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
            }
            else if (uVar41 == 6) {
              uVar16 = FUN_1e5dcc05d70(puVar29 + 0x25,&stack0x00000fc8,puVar29 + 0x28);
              FUN_1e5dcc05d40(uVar16,&stack0x00000220,0x3f000000);
              cVar3 = FUN_1e5dce11190("box center",&stack0x00000220,0x40a00000);
              if (cVar3 != '\0') {
                FUN_1e5dcc05d00(puVar29 + 0x28,&stack0x000004f0,puVar29 + 0x25);
                uVar16 = FUN_1e5dcc05d40(&stack0x000004f0,&stack0x0000110c,0x3f000000);
                puVar13 = (undefined8 *)FUN_1e5dcc05d00(&stack0x00000220,&stack0x00001118,uVar16);
                *(undefined8 *)(puVar29 + 0x25) = *puVar13;
                puVar29[0x27] = *(uint *)(puVar13 + 1);
                uVar16 = FUN_1e5dcc05d40(&stack0x000004f0,&stack0x00001124,0x3f000000);
                puVar13 = (undefined8 *)FUN_1e5dcc05d70(&stack0x00000220,&stack0x00000fd4,uVar16);
                *(undefined8 *)(puVar29 + 0x28) = *puVar13;
                puVar29[0x2a] = *(uint *)(puVar13 + 1);
              }
              uVar16 = FUN_1e5dcc3e330(&stack0x00000b10);
              cVar3 = FUN_1e5dce095d0("Set to crosshair",uVar16);
              if (cVar3 != '\0') {
                FUN_1e5dcd97700(&stack0x00000230);
                cVar3 = FUN_1e5dcc05db0(&stack0x00000230);
                if (cVar3 == '\0') {
                  FUN_1e5dcc05bf0(&stack0x00000500,0x42480000,0x42480000,0x42c80000);
                  puVar13 = (undefined8 *)
                            FUN_1e5dcc05d00(&stack0x00000230,&stack0x00000fe0,&stack0x00000500);
                  *(undefined8 *)(puVar29 + 0x25) = *puVar13;
                  puVar29[0x27] = *(uint *)(puVar13 + 1);
                  puVar13 = (undefined8 *)
                            FUN_1e5dcc05d70(&stack0x00000230,&stack0x00000fec,&stack0x00000500);
                  *(undefined8 *)(puVar29 + 0x28) = *puVar13;
                  puVar29[0x2a] = *(uint *)(puVar13 + 1);
                }
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("center box on crosshair trace.");
              }
              FUN_1e5dcdd6870();
              uVar16 = FUN_1e5dcc3e330(&stack0x00000b18);
              cVar3 = FUN_1e5dce095d0("Set to my position",uVar16);
              if (cVar3 != '\0') {
                FUN_1e5dcd97ba0(&stack0x00000240);
                cVar3 = FUN_1e5dcc05db0(&stack0x00000240);
                if (cVar3 == '\0') {
                  FUN_1e5dcc05bf0(&stack0x00000510,0x42480000,0x42480000,0x42c80000);
                  puVar13 = (undefined8 *)
                            FUN_1e5dcc05d00(&stack0x00000240,&stack0x00000ff8,&stack0x00000510);
                  *(undefined8 *)(puVar29 + 0x25) = *puVar13;
                  puVar29[0x27] = *(uint *)(puVar13 + 1);
                  puVar13 = (undefined8 *)
                            FUN_1e5dcc05d70(&stack0x00000240,&stack0x000010e8,&stack0x00000510);
                  *(undefined8 *)(puVar29 + 0x28) = *puVar13;
                  puVar29[0x2a] = *(uint *)(puVar13 + 1);
                }
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("center box on current position.");
              }
              FUN_1e5dce11190("box min",puVar29 + 0x25,0x40a00000);
              FUN_1e5dce11190("box max",puVar29 + 0x28,0x40a00000);
            }
            else if (uVar41 == 7) {
              uVar10 = 0x1e5;
              FUN_1e5dce11f30("stuck ms",puVar29 + 0x2b,0x42c80000,0x461c4000,&DAT_1e5dd270044);
            }
            else if (uVar41 == 8) {
              FUN_1e5dce11f30("forward",puVar29 + 0x2c,0xc3e10000,0x43e10000,&DAT_1e5dd270044);
              uVar10 = 0x1e5;
              FUN_1e5dce11f30(&DAT_1e5dd264148,puVar29 + 0x2d,0xc3e10000,0x43e10000,&DAT_1e5dd270044
                             );
            }
            else if (uVar41 == 9) {
              uVar39 = (ulonglong)uVar10 << 0x20;
              FUN_1e5dce12b20("mouse dx",puVar29 + 0x2e,1,100,uVar39);
              uVar39 = uVar39 & 0xffffffff00000000;
              FUN_1e5dce12b20("mouse dy",(longlong)puVar29 + 0xba,1,100,uVar39);
              uVar10 = (uint)(uVar39 >> 0x20);
            }
            else if (uVar41 == 10) {
              in_stack_00000060 = (uint *)&stack0x00001530;
              uVar16 = FUN_1e5dcccf550(&stack0x00001530,0);
              FUN_1e5dce0a810("override viewangles",puVar29 + 0x2f,0,0,uVar16);
              if ((char)puVar29[0x2f] != '\0') {
                fStack00000000000000c4 = (float)puVar29[0x30] * 0.017453292;
                fStack00000000000000c8 = (float)puVar29[0x31] * 0.017453292;
                cVar3 = FUN_1e5dce11f80("pitch",(longlong)&stack0x000000c0 + 4,0xc2b20000,0x42b20000
                                        ,"%.0f deg");
                if (cVar3 != '\0') {
                  puVar29[0x30] = (uint)(fStack00000000000000c4 * 57.295776);
                }
                cVar3 = FUN_1e5dce11f80(&DAT_1e5dd27bbd8,&stack0x000000c8,0xc3340000,0x43340000,
                                        "%.0f deg");
                if (cVar3 != '\0') {
                  puVar29[0x31] = (uint)(fStack00000000000000c8 * 57.295776);
                }
              }
              in_stack_00000060 = (uint *)&stack0x00001570;
              uVar16 = FUN_1e5dcccf550(&stack0x00001570,0);
              FUN_1e5dce0a810("override move",puVar29 + 0x33,0,0,uVar16);
              if ((char)puVar29[0x33] != '\0') {
                FUN_1e5dce11190(&DAT_1e5dd265d40,puVar29 + 0x34,0x3f800000);
              }
              in_stack_00000060 = (uint *)&stack0x000015b0;
              uVar16 = FUN_1e5dcccf550(&stack0x000015b0,0);
              FUN_1e5dce0a810("override buttons",puVar29 + 0x37,0,0,uVar16);
              if ((char)puVar29[0x37] != '\0') {
                FUN_1e5dce08800("buttons");
                FUN_1e5dcf01c90(puVar29 + 0x38);
              }
              in_stack_00000060 = (uint *)&stack0x000015f0;
              uVar16 = FUN_1e5dcccf550(&stack0x000015f0,0);
              FUN_1e5dce0a810("apply world_clicking",puVar29 + 0x3f,0,0,uVar16);
              if ((char)puVar29[0x3f] != '\0') {
                cVar3 = FUN_1e5dcc05db0(puVar29 + 0x40);
                if (cVar3 == '\0') {
                  puVar13 = (undefined8 *)FUN_1e5dcd91840(puVar29 + 0x40,&stack0x00001070);
                }
                else {
                  puVar13 = (undefined8 *)FUN_1e5dcc05bf0(&stack0x00001004);
                }
                in_stack_00000060 = (uint *)*puVar13;
                in_stack_00000068 = CONCAT44(in_stack_00000068._4_4_,*(undefined4 *)(puVar13 + 1));
                uVar9 = (undefined4)((ulonglong)in_stack_00000060 >> 0x20);
                FUN_1e5dcc05bf0(&stack0x00000120,(int)in_stack_00000060,CONCAT44(uVar9,uVar9));
                fStack00000000000000cc = fStack0000000000000120 * 0.017453292;
                fStack0000000000000100 = fStack0000000000000124 * 0.017453292;
                cVar3 = FUN_1e5dce11f80("pitch",(longlong)&stack0x000000c8 + 4,0xc2b20000,0x42b20000
                                        ,"%.0f deg");
                if (cVar3 != '\0') {
                  fStack0000000000000120 = fStack00000000000000cc * 57.295776;
                  FUN_1e5dcc05f00(&stack0x00000120,puVar29 + 0x40);
                }
                cVar3 = FUN_1e5dce11f80(&DAT_1e5dd27bbd8,&stack0x00000100,0xc3340000,0x43340000,
                                        "%.0f deg");
                if (cVar3 != '\0') {
                  fStack0000000000000124 = fStack0000000000000100 * 57.295776;
                  FUN_1e5dcc05f00(&stack0x00000120,puVar29 + 0x40);
                }
              }
              in_stack_00000060 = (uint *)&stack0x00001630;
              uVar39 = FUN_1e5dcccf550(&stack0x00001630,0);
              FUN_1e5dce0a810("apply impulse",puVar29 + 0x39,0,0,uVar39);
              if ((char)puVar29[0x39] != '\0') {
                _uStack00000000000000ec = (int)*(char *)((longlong)puVar29 + 0xe5);
                FUN_1e5dce12b20("impulse",(longlong)&stack0x000000e8 + 4,0,0,
                                uVar39 & 0xffffffff00000000);
                *(undefined1 *)((longlong)puVar29 + 0xe5) = uStack00000000000000ec;
              }
              in_stack_00000060 = (uint *)&stack0x00001670;
              uVar39 = FUN_1e5dcccf550(&stack0x00001670,0);
              FUN_1e5dce0a810("apply weaponselect",(longlong)puVar29 + 0xe6,0,0,uVar39);
              if (*(char *)((longlong)puVar29 + 0xe6) != '\0') {
                FUN_1e5dce12b20("weaponselect",puVar29 + 0x3a,0,0,uVar39 & 0xffffffff00000000);
              }
              in_stack_00000060 = (uint *)&stack0x000016b0;
              uVar39 = FUN_1e5dcccf550(&stack0x000016b0,0);
              FUN_1e5dce0a810("apply weaponsubtype",puVar29 + 0x3b,0,0,uVar39);
              if ((char)puVar29[0x3b] != '\0') {
                FUN_1e5dce12b20("weaponsubtype",puVar29 + 0x3c,0,0,uVar39 & 0xffffffff00000000);
              }
              in_stack_00000060 = (uint *)&stack0x000016f0;
              uVar39 = FUN_1e5dcccf550(&stack0x000016f0,0);
              FUN_1e5dce0a810("apply mouse",puVar29 + 0x3d,0,0,uVar39);
              if ((char)puVar29[0x3d] != '\0') {
                uVar39 = uVar39 & 0xffffffff00000000;
                FUN_1e5dce12b20("mousex",(longlong)puVar29 + 0xf6,0,0,uVar39);
                FUN_1e5dce12b20("mousey",puVar29 + 0x3e,0,0,uVar39 & 0xffffffff00000000);
              }
              in_stack_00000060 = (uint *)&stack0x00001730;
              uVar39 = FUN_1e5dcccf550(&stack0x00001730,0);
              FUN_1e5dce0a810("apply scroll",(longlong)puVar29 + 0xfa,0,0,uVar39);
              if (*(char *)((longlong)puVar29 + 0xfa) != '\0') {
                _uStack0000000000000104 = (int)*(char *)((longlong)puVar29 + 0xfb);
                FUN_1e5dce12b20("scroll",(longlong)&stack0x00000100 + 4,0,0,
                                uVar39 & 0xffffffff00000000);
                *(undefined1 *)((longlong)puVar29 + 0xfb) = uStack0000000000000104;
              }
              pcVar21 = "%.0f - default";
              if ((float)puVar29[8] != unaff_XMM14_Da) {
                pcVar21 = "%.0f";
              }
              FUN_1e5dce11f30("hold time ms (0=until next step)",puVar29 + 8,
                              CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),0x46ea6000,pcVar21);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("how long to apply this cmd before advancing. 0 = until next step.")
                ;
              }
              uVar39 = (ulonglong)pcVar21 & 0xffffffff00000000;
              FUN_1e5dce12b20("jump to step",puVar29 + 0x44,1,1,uVar39);
              uVar10 = (uint)(uVar39 >> 0x20);
            }
            else if ((((uVar41 - 0xb < 6) || (uVar41 - 0x11 < 4)) || (uVar41 - 0x15 < 5)) ||
                    ((uVar41 == 0x1b || (uVar41 == 0x1c)))) {
              uVar39 = (ulonglong)uVar10 << 0x20;
              FUN_1e5dce12b20("jump to step",puVar29 + 0x44,1,1,uVar39);
              uVar10 = *puVar29;
              if (((uVar10 < 0x1c) && ((0xa00e800U >> (uVar10 & 0x1f) & 1) != 0)) ||
                 (((uVar10 - 0x11 < 4 || (uVar10 == 0x1c)) || (uVar10 - 0x15 < 4)))) {
                uVar39 = uVar39 & 0xffffffff00000000;
                FUN_1e5dce12b20("else step",puVar29 + 0x45,1,1,uVar39);
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20(
                                 "when condition is false, jump here. -1 = ignore else (keep waiting)."
                                 );
                }
              }
              uVar9 = (undefined4)(uVar39 >> 0x20);
              if (*puVar29 == 0xd) {
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b30);
                cVar3 = FUN_1e5dce095d0("Set to crosshair",uVar16);
                if (cVar3 != '\0') {
                  FUN_1e5dcd97700(&stack0x00000250);
                  cVar3 = FUN_1e5dcc05db0(&stack0x00000250);
                  if (cVar3 == '\0') {
                    FUN_1e5dcc05bf0(&stack0x00000520,0x42480000,0x42480000,0x42c80000);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d00(&stack0x00000250,&stack0x0000107c,&stack0x00000520);
                    *(undefined8 *)(puVar29 + 0x25) = *puVar13;
                    puVar29[0x27] = *(uint *)(puVar13 + 1);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d70(&stack0x00000250,&stack0x00001088,&stack0x00000520);
                    *(undefined8 *)(puVar29 + 0x28) = *puVar13;
                    puVar29[0x2a] = *(uint *)(puVar13 + 1);
                  }
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("center box on crosshair trace.");
                }
                FUN_1e5dcdd6870();
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b38);
                cVar3 = FUN_1e5dce095d0("Set to my position",uVar16);
                if (cVar3 != '\0') {
                  FUN_1e5dcd97ba0(&stack0x00000260);
                  cVar3 = FUN_1e5dcc05db0(&stack0x00000260);
                  if (cVar3 == '\0') {
                    FUN_1e5dcc05bf0(&stack0x00000530,0x42480000,0x42480000,0x42c80000);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d00(&stack0x00000260,&stack0x00001094,&stack0x00000530);
                    *(undefined8 *)(puVar29 + 0x25) = *puVar13;
                    puVar29[0x27] = *(uint *)(puVar13 + 1);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d70(&stack0x00000260,&stack0x000010a0,&stack0x00000530);
                    *(undefined8 *)(puVar29 + 0x28) = *puVar13;
                    puVar29[0x2a] = *(uint *)(puVar13 + 1);
                  }
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("center box on current position.");
                }
                FUN_1e5dce11190("box min",puVar29 + 0x25,0x40a00000);
                uVar39 = CONCAT44(uVar9,unaff_XMM14_Da);
                FUN_1e5dce11190("box max",puVar29 + 0x28,0x40a00000);
              }
              if (*puVar29 == 0x19) {
                pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x54);
                strncpy(&DAT_1e5dd781260,pcVar21,0x7f);
                DAT_1e5dd7812df = 0;
                uVar39 = 0;
                cVar3 = FUN_1e5dce12b70("Signal name",&DAT_1e5dd781260,0x80,0,0);
                if (cVar3 != '\0') {
                  FUN_1e5dcc2d530(puVar29 + 0x54,&DAT_1e5dd781260);
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20(
                                 "from Lua call interstellar.pathfinder_signal(\"name\") to advance. empty = any signal."
                                 );
                }
              }
              if (*puVar29 == 0x1b) {
                FUN_1e5dce12b20("Entity index",puVar29 + 100,1,1,uVar39 & 0xffffffff00000000);
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("when >= 0 check this entity only; else use class below.");
                }
                pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x5c);
                strncpy(&DAT_1e5dd780f60,pcVar21,0x7f);
                DAT_1e5dd780fdf = 0;
                uVar9 = 0;
                cVar3 = FUN_1e5dce12b70("Entity class",&DAT_1e5dd780f60,0x80,0,0);
                if (cVar3 != '\0') {
                  FUN_1e5dcc2d530(puVar29 + 0x5c,&DAT_1e5dd780f60);
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20(
                                 "network class name, e.g. player or npc_antlion. prefix match supported. empty = any. used when entity index < 0"
                                 );
                }
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b40);
                cVar3 = FUN_1e5dce095d0("Set to crosshair entity",uVar16);
                if (cVar3 != '\0') {
                  uStack00000000000000d8 = 0xffffffff;
                  FUN_1e5dcc0f4c0(&stack0x000006d0);
                  cVar3 = FUN_1e5dcd97920(&stack0x000000d8,&stack0x000006d0);
                  if (cVar3 != '\0') {
                    puVar29[100] = uStack00000000000000d8;
                    FUN_1e5dcc2a060(puVar29 + 0x5c,&stack0x000006d0);
                    pcVar21 = (char *)FUN_1e5dcc0f3c0(&stack0x000006d0);
                    strncpy(&DAT_1e5dd780f60,pcVar21,0x7f);
                    DAT_1e5dd780fdf = 0;
                  }
                  thunk_FUN_1e5dcc10ce0(&stack0x000006d0);
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("set entity index and class from entity under crosshair.");
                }
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b48);
                cVar3 = FUN_1e5dce095d0("Set to crosshair",uVar16);
                if (cVar3 != '\0') {
                  FUN_1e5dcd97700(&stack0x00000270);
                  cVar3 = FUN_1e5dcc05db0(&stack0x00000270);
                  if (cVar3 == '\0') {
                    FUN_1e5dcc05bf0(&stack0x00000540,0x42480000,0x42480000,0x42c80000);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d00(&stack0x00000270,&stack0x00001100,&stack0x00000540);
                    *(undefined8 *)(puVar29 + 0x25) = *puVar13;
                    puVar29[0x27] = *(uint *)(puVar13 + 1);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d70(&stack0x00000270,&stack0x000010ac,&stack0x00000540);
                    *(undefined8 *)(puVar29 + 0x28) = *puVar13;
                    puVar29[0x2a] = *(uint *)(puVar13 + 1);
                  }
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("center box on crosshair trace.");
                }
                FUN_1e5dcdd6870();
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b50);
                cVar3 = FUN_1e5dce095d0("Set to my position",uVar16);
                if (cVar3 != '\0') {
                  FUN_1e5dcd97ba0(&stack0x00000280);
                  cVar3 = FUN_1e5dcc05db0(&stack0x00000280);
                  if (cVar3 == '\0') {
                    FUN_1e5dcc05bf0(&stack0x00000550,0x42480000,0x42480000,0x42c80000);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d00(&stack0x00000280,&stack0x000010b8,&stack0x00000550);
                    *(undefined8 *)(puVar29 + 0x25) = *puVar13;
                    puVar29[0x27] = *(uint *)(puVar13 + 1);
                    puVar13 = (undefined8 *)
                              FUN_1e5dcc05d70(&stack0x00000280,&stack0x000010c4,&stack0x00000550);
                    *(undefined8 *)(puVar29 + 0x28) = *puVar13;
                    puVar29[0x2a] = *(uint *)(puVar13 + 1);
                  }
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("center box on current position.");
                }
                FUN_1e5dce11190("box min",puVar29 + 0x25,0x40a00000);
                uVar39 = CONCAT44(uVar9,unaff_XMM14_Da);
                FUN_1e5dce11190("box max",puVar29 + 0x28,0x40a00000);
              }
              uVar10 = (uint)(uVar39 >> 0x20);
              if (*puVar29 == 0x1c) {
                FUN_1e5dce12b20("Entity index",puVar29 + 100,1,1,uVar39 & 0xffffffff00000000);
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20(
                                 "client entity index. when >= 0 use this entity only; else use class name below."
                                 );
                }
                pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x5c);
                strncpy(&DAT_1e5dd781170,pcVar21,0x7f);
                DAT_1e5dd7811ef = 0;
                cVar3 = FUN_1e5dce12b70("Entity class",&DAT_1e5dd781170,0x80,0,0);
                if (cVar3 != '\0') {
                  FUN_1e5dcc2d530(puVar29 + 0x5c,&DAT_1e5dd781170);
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("network class name. prefix match supported. empty = any");
                }
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b58);
                cVar3 = FUN_1e5dce095d0("Set to crosshair entity",uVar16);
                if (cVar3 != '\0') {
                  uStack00000000000000dc = 0xffffffff;
                  FUN_1e5dcc0f4c0(&stack0x000006f0);
                  cVar3 = FUN_1e5dcd97920((longlong)&stack0x000000d8 + 4,&stack0x000006f0);
                  if (cVar3 != '\0') {
                    puVar29[100] = uStack00000000000000dc;
                    FUN_1e5dcc2a060(puVar29 + 0x5c,&stack0x000006f0);
                    pcVar21 = (char *)FUN_1e5dcc0f3c0(&stack0x000006f0);
                    strncpy(&DAT_1e5dd781170,pcVar21,0x7f);
                    DAT_1e5dd7811ef = 0;
                  }
                  thunk_FUN_1e5dcc10ce0(&stack0x000006f0);
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("set entity index and class from entity under crosshair.");
                }
                uVar10 = 0x1e5;
                FUN_1e5dce11f30("radius",puVar29 + 0x47,0x3f800000,0x447a0000,&DAT_1e5dd270044);
              }
              if (*puVar29 == 0xc) {
                pcVar21 = "%d";
                if (puVar29[0x46] == 0) {
                  pcVar21 = "unlimited";
                }
                FUN_1e5dce12010("repeat times",puVar29 + 0x46,0,100,pcVar21);
                uVar10 = (uint)((ulonglong)pcVar21 >> 0x20);
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("0 = repeat forever; 1+ = repeat this many times then continue.");
                }
              }
              if (*puVar29 == 0x10) {
                uVar10 = 0x1e5;
                FUN_1e5dce11f30("wait ms",puVar29 + 9,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                                0x461c4000,&DAT_1e5dd270044);
              }
              if (*puVar29 == 0x11) {
                FUN_1e5dce11190("position",puVar29 + 1,0x40a00000);
                uVar10 = 0x1e5;
                FUN_1e5dce11f30("radius",puVar29 + 0x47,0x3f800000,0x43fa0000,&DAT_1e5dd270044);
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b60);
                cVar3 = FUN_1e5dce095d0("Set to crosshair",uVar16);
                if (cVar3 != '\0') {
                  puVar13 = (undefined8 *)FUN_1e5dcd97700(&stack0x000010d0);
                  *(undefined8 *)(puVar29 + 1) = *puVar13;
                  puVar29[3] = *(uint *)(puVar13 + 1);
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("trace from main view (same as w2s) and set position.");
                }
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b68);
                cVar3 = FUN_1e5dce095d0("Set to my position",uVar16);
                if (cVar3 != '\0') {
                  puVar13 = (undefined8 *)FUN_1e5dcd97ba0(&stack0x000010dc);
                  *(undefined8 *)(puVar29 + 1) = *puVar13;
                  puVar29[3] = *(uint *)(puVar13 + 1);
                }
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20("use current position.");
                }
              }
              if ((*puVar29 == 0x12) || (*puVar29 == 0x15)) {
                uVar10 = 0x1e5;
                FUN_1e5dce11f30(&DAT_1e5dd281060,puVar29 + 0x48,
                                CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),0x42c80000,&DAT_1e5dd270044)
                ;
              }
              if (*puVar29 == 0x13) {
                fStack00000000000000e0 = (float)puVar29[4] * 0.017453292;
                fStack00000000000000e4 = (float)puVar29[5] * 0.017453292;
                cVar3 = FUN_1e5dce11f80("pitch",&stack0x000000e0,0xc2b20000,0x42b20000,"%.0f deg");
                if (cVar3 != '\0') {
                  puVar29[4] = (uint)(fStack00000000000000e0 * 57.295776);
                }
                uVar10 = 0x1e5;
                cVar3 = FUN_1e5dce11f80(&DAT_1e5dd27bbd8,(longlong)&stack0x000000e0 + 4,0xc3340000,
                                        0x43340000,"%.0f deg");
                if (cVar3 != '\0') {
                  puVar29[5] = (uint)(fStack00000000000000e4 * 57.295776);
                }
                uVar16 = FUN_1e5dcc3e330(&stack0x00000b70);
                cVar3 = FUN_1e5dce095d0("Set to current view",uVar16);
                if (cVar3 != '\0') {
                  puVar13 = (undefined8 *)FUN_1e5dcd97b80(&stack0x000010f4);
                  *(undefined8 *)(puVar29 + 4) = *puVar13;
                  puVar29[6] = *(uint *)(puVar13 + 1);
                }
              }
              if (*puVar29 == 0x14) {
                FUN_1e5dce08800("button mask");
                FUN_1e5dcf01c90(puVar29 + 7);
              }
              if (*puVar29 == 0x18) {
                uVar10 = 0x1e5;
                FUN_1e5dce11f30("speed",puVar29 + 0x48,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                                0x43fa0000,&DAT_1e5dd270044);
              }
            }
            else if (uVar41 == 0x1a) {
              FUN_1e5dce08980("Stops the routine. No next step.");
            }
            else if (uVar41 == 0x1d) {
              FUN_1e5dce12b20("Entity index",puVar29 + 100,1,1,(ulonglong)uVar10 << 0x20);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20(
                               "client entity index. when >= 0 use this entity; else use class name below."
                               );
              }
              pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x5c);
              strncpy(&DAT_1e5dd780ed0,pcVar21,0x7f);
              DAT_1e5dd780f4f = 0;
              cVar3 = FUN_1e5dce12b70("Entity class",&DAT_1e5dd780ed0,0x80,0,0);
              if (cVar3 != '\0') {
                FUN_1e5dcc2d530(puVar29 + 0x5c,&DAT_1e5dd780ed0);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("e.g. player, npc_antlion. Prefix match. First match is followed.");
              }
              uVar16 = FUN_1e5dcc3e330(&stack0x00000b20);
              cVar3 = FUN_1e5dce095d0("Set to crosshair entity",uVar16);
              if (cVar3 != '\0') {
                uStack00000000000000d0 = 0xffffffff;
                FUN_1e5dcc0f4c0(&stack0x00000690);
                cVar3 = FUN_1e5dcd97920(&stack0x000000d0,&stack0x00000690);
                if (cVar3 != '\0') {
                  puVar29[100] = uStack00000000000000d0;
                  FUN_1e5dcc2a060(puVar29 + 0x5c,&stack0x00000690);
                  pcVar21 = (char *)FUN_1e5dcc0f3c0(&stack0x00000690);
                  strncpy(&DAT_1e5dd780ed0,pcVar21,0x7f);
                  DAT_1e5dd780f4f = 0;
                }
                thunk_FUN_1e5dcc10ce0(&stack0x00000690);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("set entity index and class from entity under crosshair.");
              }
              in_stack_00000060 = (uint *)&stack0x00001770;
              uVar16 = FUN_1e5dcccf550(&stack0x00001770,0);
              FUN_1e5dce0a810("Allow dormant",puVar29 + 0x52,0,0,uVar16);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20(
                               "when entity is dormant (out of PVS), keep moving to last known position instead of failing."
                               );
              }
              in_stack_00000060 = (uint *)&stack0x000017b0;
              uVar16 = FUN_1e5dcccf550(&stack0x000017b0,0);
              FUN_1e5dce0a810("Look at waypoint",(longlong)puVar29 + 0x12d,0,0,uVar16);
              if (*(char *)((longlong)puVar29 + 0x12d) != '\0') {
                if ((float)puVar29[0x4c] == unaff_XMM14_Da) {
                  pcVar21 = "%.0f - instant";
                }
                else {
                  pcVar21 = "%.0f";
                }
                FUN_1e5dce11f30("Lerp (ms)",puVar29 + 0x4c,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                                0x43fa0000,pcVar21);
              }
              pcVar42 = "%.0f";
              in_stack_00000060 = (uint *)&stack0x000017f0;
              uVar16 = FUN_1e5dcccf550(&stack0x000017f0,0);
              FUN_1e5dce0a810(&DAT_1e5dd2743c4,puVar29 + 0x4d,0,0,uVar16);
              pcVar21 = "%.0f - default";
              if ((float)puVar29[0x4e] != unaff_XMM14_Da) {
                pcVar21 = "%.0f";
              }
              FUN_1e5dce11f30("Destination radius",puVar29 + 0x4e,
                              CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),0x43480000,pcVar21);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("consider arrived within this many units. goal updates every tick.")
                ;
              }
              in_stack_00000060 = (uint *)&stack0x00001830;
              uVar16 = FUN_1e5dcccf550(&stack0x00001830,0);
              FUN_1e5dce0a810("Rescan when reached",puVar29 + 0x50,0,0,uVar16);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20(
                               "when on: stay when reached, re-scan and follow when entity moves. when off: go once and advance."
                               );
              }
              if ((char)puVar29[0x50] != '\0') {
                pcVar21 = "%.0f - default 500";
                if ((float)puVar29[0x4f] != unaff_XMM14_Da) {
                  pcVar21 = "%.0f";
                }
                FUN_1e5dce11f30("Repath when entity moves",puVar29 + 0x4f,
                                CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),0x459c4000,pcVar21);
                cVar3 = FUN_1e5dcdca450(0);
                if (cVar3 != '\0') {
                  FUN_1e5dcdd7d20(
                                 "repath and unfreeze destination when entity moves this many units (0 = 500)."
                                 );
                }
              }
              if ((float)puVar29[0x51] == unaff_XMM14_Da) {
                pcVar42 = "0 - player hull";
              }
              FUN_1e5dce11f30("Node radius",puVar29 + 0x51,CONCAT44(unaff_XMM14_Db,unaff_XMM14_Da),
                              0x42c80000,pcVar42);
              uVar10 = (uint)((ulonglong)pcVar42 >> 0x20);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("pathfinding node size in units (0 = use player collision box).");
              }
            }
            else if (uVar41 == 0x1e) {
              FUN_1e5dce12b20("Entity index",puVar29 + 100,1,1,(ulonglong)uVar10 << 0x20);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20(
                               "client entity index. when >= 0 use this entity; else use class name below."
                               );
              }
              pcVar21 = (char *)FUN_1e5dcc0f3c0(puVar29 + 0x5c);
              strncpy(&DAT_1e5dd7810f0,pcVar21,0x7f);
              DAT_1e5dd78116f = 0;
              cVar3 = FUN_1e5dce12b70("Entity class",&DAT_1e5dd7810f0,0x80,0,0);
              if (cVar3 != '\0') {
                FUN_1e5dcc2d530(puVar29 + 0x5c,&DAT_1e5dd7810f0);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("e.g. player, npc_antlion. Prefix match. First match is tracked.");
              }
              uVar16 = FUN_1e5dcc3e330(&stack0x00000b28);
              cVar3 = FUN_1e5dce095d0("Set to crosshair entity",uVar16);
              if (cVar3 != '\0') {
                uStack00000000000000d4 = 0xffffffff;
                FUN_1e5dcc0f4c0(&stack0x000006b0);
                cVar3 = FUN_1e5dcd97920((longlong)&stack0x000000d0 + 4,&stack0x000006b0);
                if (cVar3 != '\0') {
                  puVar29[100] = uStack00000000000000d4;
                  FUN_1e5dcc2a060(puVar29 + 0x5c,&stack0x000006b0);
                  pcVar21 = (char *)FUN_1e5dcc0f3c0(&stack0x000006b0);
                  strncpy(&DAT_1e5dd7810f0,pcVar21,0x7f);
                  DAT_1e5dd78116f = 0;
                }
                thunk_FUN_1e5dcc10ce0(&stack0x000006b0);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("set entity index and class from entity under crosshair.");
              }
              in_stack_00000060 = (uint *)&stack0x00001870;
              uVar16 = FUN_1e5dcccf550(&stack0x00001870,0);
              FUN_1e5dce0a810("Allow dormant",puVar29 + 0x52,0,0,uVar16);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("keep tracking last known position when entity goes dormant.");
              }
              in_stack_00000060 = (uint *)&stack0x000018b0;
              uVar16 = FUN_1e5dcccf550(&stack0x000018b0,0);
              FUN_1e5dce0a810("Smooth (lerp)",puVar29 + 0x49,0,0,uVar16);
              if ((char)puVar29[0x49] != '\0') {
                FUN_1e5dce11f30("lerp time (ms)",puVar29 + 0x4a,0x42480000,0x453b8000,
                                &DAT_1e5dd270044);
              }
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("smoothly turn toward entity each tick (per-frame lerp).");
              }
              in_stack_00000060 = (uint *)&stack0x000018f0;
              uVar16 = FUN_1e5dcccf550(&stack0x000018f0,0);
              FUN_1e5dce0a810("Silent (server only)",puVar29 + 0x4b,0,0,uVar16);
              uVar10 = (uint)((ulonglong)uVar16 >> 0x20);
              cVar3 = FUN_1e5dcdca450(0);
              if (cVar3 != '\0') {
                FUN_1e5dcdd7d20("only set server view angles; client view stays unchanged.");
              }
            }
          }
        }
        FUN_1e5dcdcdc50();
      }
    }
  }
  uVar16 = FUN_1e5dcc3e330(&stack0x00000b78,0x41200000,0x41200000);
  FUN_1e5dcdc7ac0(2,uVar16);
  cVar3 = FUN_1e5dcdd84e0("automation_background_context",0);
  if (cVar3 != '\0') {
    FUN_1e5dcd0ac70(&stack0x00000050,plVar14);
    cVar3 = FUN_1e5dce1e640("Add step ->",1,0);
    if (cVar3 != '\0') {
      cVar3 = FUN_1e5dcdca450(0);
      if (cVar3 != '\0') {
        FUN_1e5dcdd7d20(
                       "append a new step. steps run in order; use out/in links or -> for jumps. enable automation in misc, then start."
                       );
      }
      cVar3 = FUN_1e5dce1e640("Movement ->",1,0);
      if (cVar3 != '\0') {
        uVar16 = FUN_1e5dcc3e330(&stack0x00000b80);
        cVar3 = FUN_1e5dce1d3c0(&DAT_1e5dd266298,0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000029f0);
          FUN_1e5dcd97700(&stack0x00000f38);
          in_stack_00000060 = (uint *)&stack0x00008430;
          uVar16 = FUN_1e5dccd59f0(&stack0x00008430,&stack0x000029f0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000029f0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("walk to a position. set to crosshair or my position in step options.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000b88);
        cVar3 = FUN_1e5dce1d3c0("Goto entity",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00002b90);
          FUN_1e5dcc2d530(&stack0x00002d00,"player");
          in_stack_00000060 = (uint *)&stack0x00005370;
          uVar16 = FUN_1e5dccd59f0(&stack0x00005370,&stack0x00002b90);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00002b90);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("move toward entity. goal updates every tick (follow moving player/NPC).")
          ;
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000b90);
        cVar3 = FUN_1e5dce1d3c0("Look at",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00004a70);
          in_stack_00000060 = (uint *)&stack0x00005510;
          uVar16 = FUN_1e5dccd59f0(&stack0x00005510,&stack0x00004a70);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00004a70);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("set view angles (pitch/yaw). lerp and silent in step options.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000b98);
        cVar3 = FUN_1e5dce1d3c0("Look at entity",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00002d30);
          FUN_1e5dcc2d530(&stack0x00002ea0,"player");
          in_stack_00000060 = (uint *)&stack0x000056b0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000056b0,&stack0x00002d30);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00002d30);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20(
                         "continuously look at entity. activates then advances; runs until routine stops."
                         );
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000ba0);
        cVar3 = FUN_1e5dce1d3c0("Set move",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003890);
          in_stack_00000060 = (uint *)&stack0x00005850;
          uVar16 = FUN_1e5dccd59f0(&stack0x00005850,&stack0x00003890);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003890);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000ba8);
        cVar3 = FUN_1e5dce1d3c0("Set mouse",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00004c10);
          in_stack_00000060 = (uint *)&stack0x000059f0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000059f0,&stack0x00004c10);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00004c10);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bb0);
        cVar3 = FUN_1e5dce1d3c0("Set cmd",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00004db0);
          in_stack_00000060 = (uint *)&stack0x00005b90;
          uVar16 = FUN_1e5dccd59f0(&stack0x00005b90,&stack0x00004db0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00004db0);
        }
        FUN_1e5dce1e650();
      }
      cVar3 = FUN_1e5dce1e640("Wait ->",1,0);
      if (cVar3 != '\0') {
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bb8);
        cVar3 = FUN_1e5dce1d3c0(&DAT_1e5dd2662cc,0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003a30);
          in_stack_00000060 = (uint *)&stack0x00005d30;
          uVar16 = FUN_1e5dccd59f0(&stack0x00005d30,&stack0x00003a30);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003a30);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("pause for n ms before continuing.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bc0);
        cVar3 = FUN_1e5dce1d3c0("Wait in box",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000021d0);
          FUN_1e5dcc05bf0(&stack0x00000f44);
          FUN_1e5dcc05bf0(&stack0x00000f50,0x42c80000,0x42c80000,0x43480000);
          in_stack_00000060 = (uint *)&stack0x00005ed0;
          uVar16 = FUN_1e5dccd59f0(&stack0x00005ed0,&stack0x000021d0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000021d0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("wait until player is inside the 3D box, then continue.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bc8);
        cVar3 = FUN_1e5dce1d3c0("Wait until stuck",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003bd0);
          in_stack_00000060 = (uint *)&stack0x00006070;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006070,&stack0x00003bd0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003bd0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("continue once player hasn\'t moved for n ms.");
        }
        FUN_1e5dce1e650();
      }
      cVar3 = FUN_1e5dce1e640("Actions ->",1,0);
      if (cVar3 != '\0') {
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bd0);
        cVar3 = FUN_1e5dce1d3c0("Press key",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003d70);
          in_stack_00000060 = (uint *)&stack0x00006210;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006210,&stack0x00003d70);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003d70);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("hold a button for n ms (e.g. IN_USE, IN_ATTACK).");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bd8);
        cVar3 = FUN_1e5dce1d3c0("Command",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003f10);
          FUN_1e5dcc2d530(&stack0x00003f40,"say hi");
          in_stack_00000060 = (uint *)&stack0x000063b0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000063b0,&stack0x00003f10);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003f10);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("run a console command when this step runs.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000be0);
        cVar3 = FUN_1e5dce1d3c0("Execute Lua",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00002ed0);
          FUN_1e5dcc2d530(&stack0x00002f20,"print(\"hello\")");
          in_stack_00000060 = (uint *)&stack0x00006550;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006550,&stack0x00002ed0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00002ed0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("run Lua code. menu vs client state in step options.");
        }
        FUN_1e5dce1e650();
      }
      cVar3 = FUN_1e5dce1e640("Conditions ->",1,0);
      if (cVar3 != '\0') {
        uVar16 = FUN_1e5dcc3e330(&stack0x00000be8);
        cVar3 = FUN_1e5dce1d3c0("If in box",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00001e90);
          FUN_1e5dcc05bf0(&stack0x00000f5c);
          FUN_1e5dcc05bf0(&stack0x00000f68,0x42c80000,0x42c80000,0x43480000);
          in_stack_00000060 = (uint *)&stack0x000066f0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000066f0,&stack0x00001e90);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00001e90);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bf0);
        cVar3 = FUN_1e5dce1d3c0("If entity in box",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00002030);
          FUN_1e5dcc05bf0(&stack0x00000f74);
          FUN_1e5dcc05bf0(&stack0x00000f80,0x42c80000,0x42c80000,0x43480000);
          in_stack_00000060 = (uint *)&stack0x00006890;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006890,&stack0x00002030);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00002030);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20(
                         "if any entity (or matching class) is inside the box, jump to step; else advance or else step."
                         );
        }
        FUN_1e5dce1e650();
      }
      cVar3 = FUN_1e5dce1e640("When / Triggers ->",1,0);
      if (cVar3 != '\0') {
        uVar16 = FUN_1e5dcc3e330(&stack0x00000bf8);
        cVar3 = FUN_1e5dce1d3c0("When path found",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000040b0);
          in_stack_00000060 = (uint *)&stack0x00006a30;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006a30,&stack0x000040b0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000040b0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("when pathfinder finds a path, jump to step.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c00);
        cVar3 = FUN_1e5dce1d3c0("On arrived",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00004250);
          in_stack_00000060 = (uint *)&stack0x00006bd0;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006bd0,&stack0x00004250);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00004250);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("when current goto destination is reached, jump to step.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c08);
        cVar3 = FUN_1e5dce1d3c0("When timer",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003070);
          in_stack_00000060 = (uint *)&stack0x00006d70;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006d70,&stack0x00003070);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003070);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c10);
        cVar3 = FUN_1e5dce1d3c0("When near position",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00002370);
          FUN_1e5dcd97700(&stack0x00000f8c);
          in_stack_00000060 = (uint *)&stack0x00006f10;
          uVar16 = FUN_1e5dccd59f0(&stack0x00006f10,&stack0x00002370);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00002370);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c18);
        cVar3 = FUN_1e5dce1d3c0("When near entity",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003210);
          in_stack_00000060 = (uint *)&stack0x000070b0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000070b0,&stack0x00003210);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003210);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20(
                         "when any entity (or matching class) is within radius of player, jump to step."
                         );
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c20);
        cVar3 = FUN_1e5dce1d3c0("When health below",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000033b0);
          in_stack_00000060 = (uint *)&stack0x00007250;
          uVar16 = FUN_1e5dccd59f0(&stack0x00007250,&stack0x000033b0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000033b0);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c28);
        cVar3 = FUN_1e5dce1d3c0("When health above",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00003550);
          in_stack_00000060 = (uint *)&stack0x000073f0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000073f0,&stack0x00003550);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00003550);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c30);
        cVar3 = FUN_1e5dce1d3c0("When looking at",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00002510);
          FUN_1e5dcd97b80(&stack0x00000f98);
          in_stack_00000060 = (uint *)&stack0x00007590;
          uVar16 = FUN_1e5dccd59f0(&stack0x00007590,&stack0x00002510);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00002510);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c38);
        cVar3 = FUN_1e5dce1d3c0("When button held",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00002850);
          in_stack_00000060 = (uint *)&stack0x00007730;
          uVar16 = FUN_1e5dccd59f0(&stack0x00007730,&stack0x00002850);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00002850);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("when any of the selected buttons are held, jump to step.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c40);
        cVar3 = FUN_1e5dce1d3c0("When on ground",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000043f0);
          in_stack_00000060 = (uint *)&stack0x000078d0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000078d0,&stack0x000043f0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000043f0);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c48);
        cVar3 = FUN_1e5dce1d3c0("When in air",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00004590);
          in_stack_00000060 = (uint *)&stack0x00007a70;
          uVar16 = FUN_1e5dccd59f0(&stack0x00007a70,&stack0x00004590);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00004590);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c50);
        cVar3 = FUN_1e5dce1d3c0("When velocity below",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000026b0);
          in_stack_00000060 = (uint *)&stack0x00007c10;
          uVar16 = FUN_1e5dccd59f0(&stack0x00007c10,&stack0x000026b0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000026b0);
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c58);
        cVar3 = FUN_1e5dce1d3c0("Wait for Lua signal",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00004730);
          in_stack_00000060 = (uint *)&stack0x00007db0;
          uVar16 = FUN_1e5dccd59f0(&stack0x00007db0,&stack0x00004730);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00004730);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20(
                         "wait until Lua calls interstellar.pathfinder_signal(name). empty name = any signal."
                         );
        }
        FUN_1e5dce1e650();
      }
      cVar3 = FUN_1e5dce1e640("Control ->",1,0);
      if (cVar3 != '\0') {
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c60);
        cVar3 = FUN_1e5dce1d3c0("On stuck",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000048d0);
          in_stack_00000060 = (uint *)&stack0x00007f50;
          uVar16 = FUN_1e5dccd59f0(&stack0x00007f50,&stack0x000048d0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000048d0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("when pathfinder reports stuck, jump to step.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c68);
        cVar3 = FUN_1e5dce1d3c0("Repeat",0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x000036f0);
          in_stack_00000060 = (uint *)&stack0x000080f0;
          uVar16 = FUN_1e5dccd59f0(&stack0x000080f0,&stack0x000036f0);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x000036f0);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("jump back to a step (loop). set target step in step options.");
        }
        uVar16 = FUN_1e5dcc3e330(&stack0x00000c70);
        cVar3 = FUN_1e5dce1d3c0(&DAT_1e5dd2663cc,0,0,uVar16);
        if (cVar3 != '\0') {
          FUN_1e5dccc1130(&stack0x00004f50);
          in_stack_00000060 = (uint *)&stack0x00008290;
          uVar16 = FUN_1e5dccd59f0(&stack0x00008290,&stack0x00004f50);
          FUN_1e5dcf18820(&stack0x00000050,uVar16);
          FUN_1e5dccc1570(&stack0x00004f50);
        }
        cVar3 = FUN_1e5dcdca450(0);
        if (cVar3 != '\0') {
          FUN_1e5dcdd7d20("stop the routine. no next step.");
        }
        FUN_1e5dce1e650();
      }
      FUN_1e5dce1e650();
    }
    FUN_1e5dcdd8650();
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(3);
  goto LAB_1e5dcf0e39a;
}

