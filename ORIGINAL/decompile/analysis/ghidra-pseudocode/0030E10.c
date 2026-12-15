/* Ghidra decompilation of payload RVA 0x30E10.
   Recorded boundary 16833 bytes; Ghidra body 16833 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00030e10(longlong param_1)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  code *pcVar4;
  undefined1 (*pauVar5) [16];
  undefined1 auVar6 [16];
  bool bVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char cVar18;
  char cVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined4 uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  undefined4 uVar29;
  longlong lVar30;
  longlong lVar31;
  longlong *plVar32;
  longlong *plVar33;
  int *piVar34;
  longlong *plVar35;
  undefined8 *puVar36;
  float *pfVar37;
  float *pfVar38;
  undefined8 uVar39;
  undefined1 *puVar40;
  char *pcVar41;
  undefined8 uVar42;
  longlong lVar43;
  undefined8 uVar44;
  ulonglong uVar45;
  longlong *plVar46;
  undefined8 *puVar47;
  ulonglong uVar48;
  longlong lVar49;
  longlong lVar50;
  ulonglong uVar51;
  int *piVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  double dVar56;
  undefined1 auVar57 [16];
  float fVar58;
  float fVar59;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined4 unaff_XMM8_Da;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined8 unaff_XMM9_Qa;
  undefined8 unaff_XMM9_Qb;
  undefined4 unaff_XMM10_Da;
  undefined4 unaff_XMM10_Db;
  undefined4 unaff_XMM10_Dc;
  undefined4 unaff_XMM10_Dd;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  undefined8 unaff_XMM12_Qa;
  undefined8 unaff_XMM12_Qb;
  undefined8 unaff_XMM13_Qa;
  undefined8 unaff_XMM13_Qb;
  undefined8 unaff_XMM14_Qa;
  undefined8 unaff_XMM14_Qb;
  undefined8 unaff_XMM15_Qa;
  undefined8 unaff_XMM15_Qb;
  longlong alStackX_8 [2];
  int iStackX_18;
  undefined4 uStackX_1c;
  undefined4 uStackX_20;
  undefined4 uStackX_24;
  undefined8 uStack_40;
  
  uStack_40 = 0x30e2a;
  alStackX_8[0] = param_1;
  lVar30 = FUN_0049cc80();
  lVar30 = -lVar30;
  *(undefined8 *)(&stack0x000043d8 + lVar30) = unaff_XMM6_Qa;
  *(undefined8 *)(&stack0x000043e0 + lVar30) = unaff_XMM6_Qb;
  *(undefined4 *)(&stack0x000043c8 + lVar30) = unaff_XMM7_Da;
  *(undefined4 *)(&stack0x000043cc + lVar30) = unaff_XMM7_Db;
  *(undefined4 *)(&stack0x000043d0 + lVar30) = unaff_XMM7_Dc;
  *(undefined4 *)(&stack0x000043d4 + lVar30) = unaff_XMM7_Dd;
  *(undefined4 *)(&stack0x000043b8 + lVar30) = unaff_XMM8_Da;
  *(undefined4 *)(&stack0x000043bc + lVar30) = unaff_XMM8_Db;
  *(undefined4 *)(&stack0x000043c0 + lVar30) = unaff_XMM8_Dc;
  *(undefined4 *)(&stack0x000043c4 + lVar30) = unaff_XMM8_Dd;
  *(undefined8 *)(&stack0x000043a8 + lVar30) = unaff_XMM9_Qa;
  *(undefined8 *)(&stack0x000043b0 + lVar30) = unaff_XMM9_Qb;
  *(undefined4 *)(&stack0x00004398 + lVar30) = unaff_XMM10_Da;
  *(undefined4 *)(&stack0x0000439c + lVar30) = unaff_XMM10_Db;
  *(undefined4 *)(&stack0x000043a0 + lVar30) = unaff_XMM10_Dc;
  *(undefined4 *)(&stack0x000043a4 + lVar30) = unaff_XMM10_Dd;
  *(undefined4 *)(&stack0x00004388 + lVar30) = unaff_XMM11_Da;
  *(undefined4 *)(&stack0x0000438c + lVar30) = unaff_XMM11_Db;
  *(undefined4 *)(&stack0x00004390 + lVar30) = unaff_XMM11_Dc;
  *(undefined4 *)(&stack0x00004394 + lVar30) = unaff_XMM11_Dd;
  *(undefined8 *)(&stack0x00004378 + lVar30) = unaff_XMM12_Qa;
  *(undefined8 *)(&stack0x00004380 + lVar30) = unaff_XMM12_Qb;
  *(undefined8 *)(&stack0x00004368 + lVar30) = unaff_XMM13_Qa;
  *(undefined8 *)(&stack0x00004370 + lVar30) = unaff_XMM13_Qb;
  *(undefined8 *)(&stack0x00004358 + lVar30) = unaff_XMM14_Qa;
  *(undefined8 *)(&stack0x00004360 + lVar30) = unaff_XMM14_Qb;
  *(undefined8 *)(&stack0x00004348 + lVar30) = unaff_XMM15_Qa;
  *(undefined8 *)(&stack0x00004350 + lVar30) = unaff_XMM15_Qb;
  uVar28 = 0;
  *(undefined4 *)(&stack0x00004430 + lVar30) = 0;
  *(undefined4 *)(&stack0x00004440 + lVar30) = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30ea0;
  cVar18 = FUN_00029310();
  if (cVar18 != '\0') {
    return;
  }
  pcVar3 = *(code **)(*_DAT_007ea8c0 + 0x30);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30ebb;
  lVar31 = (*pcVar3)(_DAT_007ea8c0,0);
  *(longlong *)(param_1 + 0x10) = lVar31;
  if (lVar31 == 0) {
    return;
  }
  pcVar3 = *(code **)(*_DAT_007ea8c0 + 0x30);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30edb;
  lVar31 = (*pcVar3)(_DAT_007ea8c0,2);
  *(longlong *)(param_1 + 0x18) = lVar31;
  if (lVar31 == 0) {
    return;
  }
  pcVar3 = *(code **)(*_DAT_007ea8a8 + 0x60);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30ef8;
  uVar24 = (*pcVar3)();
  pcVar3 = *(code **)(*_DAT_007ea8a0 + 0x18);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30f0b;
  plVar32 = (longlong *)(*pcVar3)(_DAT_007ea8a0,uVar24);
  *(longlong **)(&stack0x00000038 + lVar30) = plVar32;
  if (plVar32 == (longlong *)0x0) {
    _DAT_007ea0f8 = (longlong *)0x0;
    return;
  }
  if (DAT_007e8fad == '\0') {
    _DAT_007ea0f8 = (longlong *)0x0;
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30f3d;
    FUN_00022960(param_1 + 0x20);
  }
  *(undefined8 *)(&stack0x00000260 + lVar30) = 0;
  *(undefined8 *)(&stack0x00000268 + lVar30) = 0;
  auVar6._8_8_ = uRam0000000000683988;
  auVar6._0_8_ = _DAT_00683980;
  *(undefined1 (*) [16])(&stack0x00000270 + lVar30) = auVar6;
  *(undefined8 *)(&stack0x00000260 + lVar30) = _DAT_0065fa00;
  *(undefined4 *)(&stack0x00000268 + lVar30) = _DAT_0065fa08;
  *(undefined2 *)(&stack0x0000026c + lVar30) = _DAT_0065fa0c;
  (&stack0x0000026e)[lVar30] = DAT_0065fa0e;
  (&stack0x0000026f)[lVar30] = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30fb8;
  plVar33 = (longlong *)FUN_00010600(0xb6e200,&stack0x00000bf8 + lVar30,&stack0x00000260 + lVar30);
  cVar18 = *(char *)(*plVar33 + 0x30);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30fcc;
  uVar53 = FUN_00010ce0(&stack0x00000260 + lVar30);
  if (cVar18 != '\0') {
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x30fe1;
    FUN_0002e110(uVar53,&stack0x000007a0 + lVar30);
    uVar39 = uRam0000000000683a08;
    uVar53 = _DAT_00683a00;
    piVar52 = *(int **)(&stack0x000007a0 + lVar30);
    piVar34 = *(int **)(&stack0x000007a8 + lVar30);
    *(int **)(&stack0x00000040 + lVar30) = piVar34;
    for (; *(int **)(&stack0x00004440 + lVar30) = piVar52, piVar52 != piVar34; piVar52 = piVar52 + 1
        ) {
      iVar27 = *piVar52;
      pcVar3 = *(code **)(*_DAT_007ea8a0 + 0x18);
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31026;
      plVar33 = (longlong *)(*pcVar3)(_DAT_007ea8a0,iVar27);
      if (plVar33 != (longlong *)0x0) {
        if (0x3fff < (ulonglong)(longlong)iVar27) {
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34f84;
          FUN_00015010();
          goto LAB_00034f85;
        }
        param_1 = (longlong)iVar27 * 0xc0 + 0x2b060 + param_1;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31067;
        FUN_00036940(param_1 + 0xa8);
        cVar18 = '\0';
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31077;
        FUN_00057020(&stack0x00000500 + lVar30);
        lVar49 = *(longlong *)(&stack0x00000508 + lVar30);
        for (lVar31 = *(longlong *)(&stack0x00000500 + lVar30); lVar31 != lVar49;
            lVar31 = lVar31 + 0x28) {
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x310a9;
          FUN_0000f400(&stack0x00000ba8 + lVar30,lVar31);
          uVar54 = *(undefined8 *)(lVar31 + 0x20);
          *(undefined8 *)(&stack0x00000bc8 + lVar30) = uVar54;
          *(undefined8 *)(&stack0x000006e8 + lVar30) = 0;
          *(undefined8 *)(&stack0x000006f0 + lVar30) = 0;
          *(undefined8 *)(&stack0x000006f8 + lVar30) = 0;
          *(undefined8 *)(&stack0x00000700 + lVar30) = 0;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x310ed;
          FUN_0000ca90(&stack0x000006e8 + lVar30,0x65fd60,0x12);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31104;
          cVar19 = FUN_0014cb00(_DAT_00b6b160,uVar54,&stack0x000006e8 + lVar30);
          pcVar3 = _DAT_007ea590;
          if (cVar19 != '\0') {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3111b;
            FUN_00007330(plVar33);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31129;
            (*pcVar3)(uVar54);
            *(undefined8 *)(&stack0x00000518 + lVar30) = 0;
            *(undefined8 *)(&stack0x00000520 + lVar30) = 0;
            *(undefined8 *)(&stack0x00000528 + lVar30) = 0;
            *(undefined8 *)(&stack0x00000530 + lVar30) = 0;
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31160;
            FUN_0000ca90(&stack0x00000518 + lVar30,0x65fd60,0x12);
            *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31185;
            FUN_0014d410(_DAT_00b6b160,uVar54,&stack0x00000518 + lVar30);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31192;
            cVar19 = FUN_00055c00(uVar54,0xffffffff);
            if (cVar19 != '\0') {
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x311a3;
              cVar18 = FUN_00052dc0(uVar54,0xffffffff);
            }
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x311b4;
            FUN_00055e80(uVar54,1);
          }
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x311c2;
          FUN_00010ce0(&stack0x00000ba8 + lVar30);
        }
        if (cVar18 == '\0') {
          pcVar3 = *(code **)(*plVar33 + 0x18);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x311e0;
          plVar32 = (longlong *)(*pcVar3)(plVar33);
          if (plVar32 == (longlong *)0x0) goto LAB_00031523;
          pcVar3 = *(code **)(*plVar33 + 0x560);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x311fb;
          uVar20 = (*pcVar3)(plVar33);
          *(undefined1 *)(param_1 + 0x89) = uVar20;
          pcVar3 = *(code **)(*plVar33 + 0x20);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3120d;
          plVar35 = (longlong *)(*pcVar3)(plVar33);
          pcVar3 = *(code **)(*plVar35 + 0x40);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31219;
          uVar20 = (*pcVar3)(plVar35);
          *(undefined1 *)(param_1 + 0x8a) = uVar20;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31227;
          lVar31 = FUN_0032de20(plVar33);
          lVar49 = -1;
          do {
            lVar49 = lVar49 + 1;
          } while (*(char *)(lVar31 + lVar49) != '\0');
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31245;
          FUN_0002a700(param_1,lVar31);
          pcVar3 = *(code **)(*plVar33 + 0x48);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31251;
          puVar36 = (undefined8 *)(*pcVar3)(plVar33);
          *(undefined8 *)(param_1 + 0x24) = *puVar36;
          *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(puVar36 + 1);
          pcVar3 = *(code **)(*plVar33 + 0x50);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3126c;
          puVar36 = (undefined8 *)(*pcVar3)(plVar33);
          *(undefined8 *)(param_1 + 0x48) = *puVar36;
          *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(puVar36 + 1);
          *(undefined8 *)(&stack0x00000538 + lVar30) = 0;
          *(undefined8 *)(&stack0x00000540 + lVar30) = 0;
          *(undefined8 *)(&stack0x00000548 + lVar30) = 0;
          *(undefined8 *)(&stack0x00000550 + lVar30) = 0;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3129c;
          puVar36 = (undefined8 *)FUN_000108e0(0x20);
          uVar54 = uRam000000000065f9f0;
          *(undefined8 **)(&stack0x00000538 + lVar30) = puVar36;
          *(undefined8 *)(&stack0x00000548 + lVar30) = uVar53;
          *(undefined8 *)(&stack0x00000550 + lVar30) = uVar39;
          *puVar36 = _DAT_0065f9e8;
          puVar36[1] = uVar54;
          *(undefined4 *)(puVar36 + 2) = _DAT_0065f9f8;
          *(undefined2 *)((longlong)puVar36 + 0x14) = _DAT_0065f9fc;
          *(undefined1 *)((longlong)puVar36 + 0x16) = DAT_0065f9fe;
          *(undefined1 *)((longlong)puVar36 + 0x17) = 0;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x312f8;
          plVar35 = (longlong *)
                    FUN_00010600(0xb6e200,&stack0x00000c08 + lVar30,&stack0x00000538 + lVar30);
          cVar18 = *(char *)(*plVar35 + 0x30);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3130c;
          FUN_00010ce0(&stack0x00000538 + lVar30);
          if (cVar18 == '\0') {
            pcVar3 = *(code **)(*plVar32 + 0x20);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31348;
            puVar36 = (undefined8 *)(*pcVar3)(plVar32);
            *(undefined8 *)(param_1 + 0x3c) = *puVar36;
            *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(puVar36 + 1);
            pcVar3 = *(code **)(*plVar32 + 0x18);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31363;
            puVar36 = (undefined8 *)(*pcVar3)(plVar32);
            *(undefined8 *)(param_1 + 0x30) = *puVar36;
            *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(puVar36 + 1);
          }
          else {
            *(undefined4 *)(param_1 + 0x30) = 0xc1400000;
            *(undefined4 *)(param_1 + 0x34) = 0xc1400000;
            *(undefined4 *)(param_1 + 0x38) = 0;
            *(undefined4 *)(param_1 + 0x3c) = 0x41400000;
            *(undefined4 *)(param_1 + 0x40) = 0x41400000;
            *(undefined4 *)(param_1 + 0x44) = 0x41400000;
          }
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31381;
          lVar31 = FUN_00006cb0(plVar33,0x643830);
          puVar36 = (undefined8 *)(lVar31 + -0x4c + (longlong)plVar33);
          uVar54 = puVar36[1];
          *(undefined8 *)(param_1 + 0x54) = *puVar36;
          *(undefined8 *)(param_1 + 0x5c) = uVar54;
          puVar36 = (undefined8 *)(lVar31 + -0x3c + (longlong)plVar33);
          uVar54 = puVar36[1];
          *(undefined8 *)(param_1 + 100) = *puVar36;
          *(undefined8 *)(param_1 + 0x6c) = uVar54;
          puVar36 = (undefined8 *)(lVar31 + -0x2c + (longlong)plVar33);
          uVar54 = puVar36[1];
          *(undefined8 *)(param_1 + 0x74) = *puVar36;
          *(undefined8 *)(param_1 + 0x7c) = uVar54;
          plVar32 = *(longlong **)(&stack0x00000038 + lVar30);
          pcVar3 = *(code **)(*plVar32 + 0x48);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x313ae;
          pfVar37 = (float *)(*pcVar3)(plVar32);
          pcVar3 = *(code **)(*plVar33 + 0x48);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x313bd;
          pfVar38 = (float *)(*pcVar3)(plVar33);
          fVar58 = (*pfVar37 - *pfVar38) * (*pfVar37 - *pfVar38) +
                   (pfVar37[1] - pfVar38[1]) * (pfVar37[1] - pfVar38[1]) +
                   (pfVar37[2] - pfVar38[2]) * (pfVar37[2] - pfVar38[2]);
          if (fVar58 < 0.0) {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31406;
            fVar58 = (float)FUN_005695e0();
          }
          else {
            fVar58 = SQRT(fVar58);
          }
          *(float *)(param_1 + 0x84) = fVar58;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31416;
          uVar24 = FUN_00007330(plVar33);
          *(undefined4 *)(param_1 + 0x9c) = uVar24;
          *(undefined8 *)(&stack0x00000558 + lVar30) = 0;
          *(undefined8 *)(&stack0x00000560 + lVar30) = 0;
          *(undefined1 (*) [16])(&stack0x00000568 + lVar30) = ZEXT816(0);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3143d;
          puVar36 = (undefined8 *)FUN_000108e0(0x20);
          uVar54 = uRam000000000065f9f0;
          *(undefined8 **)(&stack0x00000558 + lVar30) = puVar36;
          *(undefined8 *)(&stack0x00000568 + lVar30) = uVar53;
          *(undefined8 *)(&stack0x00000570 + lVar30) = uVar39;
          *puVar36 = _DAT_0065f9e8;
          puVar36[1] = uVar54;
          *(undefined4 *)(puVar36 + 2) = _DAT_0065f9f8;
          *(undefined2 *)((longlong)puVar36 + 0x14) = _DAT_0065f9fc;
          *(undefined1 *)((longlong)puVar36 + 0x16) = DAT_0065f9fe;
          *(undefined1 *)((longlong)puVar36 + 0x17) = 0;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31499;
          plVar35 = (longlong *)
                    FUN_00010600(0xb6e200,&stack0x00000c18 + lVar30,&stack0x00000558 + lVar30);
          lVar31 = *plVar35;
          (&stack0x00000000)[lVar30] = 1;
          (&stack0xfffffffffffffff8)[lVar30] = *(undefined1 *)(lVar31 + 0x30);
          (&stack0xfffffffffffffff0)[lVar30] = 1;
          *(longlong *)(&stack0xffffffffffffffe8 + lVar30) = param_1 + 0x98;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x314d7;
          cVar18 = FUN_00007eb0(plVar33,param_1 + 0x8c,param_1 + 0x90);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x314e7;
          uVar54 = FUN_00010ce0(&stack0x00000558 + lVar30);
          if (cVar18 == '\0') {
            *(undefined1 *)(param_1 + 0x8b) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0x8b) = 1;
            if (_DAT_00b6b160 != 0) {
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3150b;
              FUN_0003d520(uVar54,param_1,param_1 + 0xa8);
            }
          }
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31521;
          FUN_0000eac0(&stack0x00000500 + lVar30);
        }
        else {
LAB_00031523:
          *(undefined1 *)(param_1 + 0x8b) = 0;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31537;
          FUN_0000eac0(&stack0x00000500 + lVar30);
          plVar32 = *(longlong **)(&stack0x00000038 + lVar30);
        }
        param_1 = *(longlong *)(&stack0x00004428 + lVar30);
        piVar52 = *(int **)(&stack0x00004440 + lVar30);
      }
      piVar34 = *(int **)(&stack0x00000040 + lVar30);
    }
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31567;
    FUN_0002e490(&stack0x000007a0 + lVar30);
    uVar28 = *(uint *)(&stack0x00004430 + lVar30);
  }
  *(undefined8 *)(&stack0x00000aa8 + lVar30) = 0;
  *(undefined8 *)(&stack0x00000ab0 + lVar30) = 0;
  *(undefined8 *)(&stack0x00000ab8 + lVar30) = 0;
  *(undefined4 *)(&stack0x00000ad4 + lVar30) = 0;
  (&stack0x00000ad0)[lVar30] = 0;
  *(undefined2 *)(&stack0x00000aec + lVar30) = 1;
  (&stack0x00000a8c)[lVar30] = 0;
  (&stack0x00000ad8)[lVar30] = 0;
  (&stack0x00000aee)[lVar30] = 0;
  *(undefined4 *)(&stack0x00000a84 + lVar30) = 0;
  pcVar3 = *(code **)(*_DAT_007ea810 + 0x1d8);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x315e3;
  cVar18 = (*pcVar3)(_DAT_007ea810,&stack0x00000a68 + lVar30);
  if (cVar18 != '\0') {
    _DAT_007d4a44 = *(float *)(&stack0x00000aa8 + lVar30);
    _DAT_007d4a48 = *(float *)(&stack0x00000aac + lVar30);
    _DAT_007d4a4c = *(float *)(&stack0x00000ab0 + lVar30);
    _DAT_007d4a50 = *(undefined8 *)(&stack0x00000ab4 + lVar30);
    _DAT_007d4a58 = *(undefined4 *)(&stack0x00000abc + lVar30);
  }
  *(undefined8 *)(&stack0x00000578 + lVar30) = 0;
  *(undefined8 *)(&stack0x00000580 + lVar30) = 0;
  *(undefined8 *)(&stack0x00000588 + lVar30) = 0;
  *(undefined8 *)(&stack0x00000590 + lVar30) = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3166d;
  FUN_0000ca90(&stack0x00000578 + lVar30,0x65fda0,0x1a);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3167c;
  cVar18 = FUN_000065e0(&stack0x00000578 + lVar30,1);
  if ((cVar18 != '\0') && (DAT_00b6bcb0 == '\0')) {
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x316a1;
    FUN_00009710(&stack0x00000f38 + lVar30);
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x316ae;
    FUN_000096f0(&stack0x00000f88 + lVar30);
    *(undefined8 *)(&stack0x00000838 + lVar30) = 0x643970;
    *(undefined4 *)(&stack0x00000850 + lVar30) = 0;
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x316d0;
    cVar19 = FUN_00005db0(&DAT_007d4a44);
    if (cVar19 == '\0') {
      *(undefined8 *)(&stack0x00000028 + lVar30) = 0;
      *(undefined4 *)(&stack0x00000030 + lVar30) = 0;
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x316fa;
      FUN_00005f00(&DAT_007d4a50,&stack0x00000028 + lVar30);
      *(longlong **)(&stack0x00000840 + lVar30) = plVar32;
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3171c;
      uVar53 = FUN_00005d40(&stack0x00000028 + lVar30,&stack0x00000b38 + lVar30);
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31733;
      puVar36 = (undefined8 *)FUN_00005d70(&DAT_007d4a44,&stack0x00000b44 + lVar30,uVar53);
      *(undefined8 *)(&stack0x00000078 + lVar30) = *puVar36;
      *(undefined4 *)(&stack0x00000080 + lVar30) = *(undefined4 *)(puVar36 + 1);
      *(ulonglong *)(&stack0x00000028 + lVar30) = CONCAT44(_DAT_007d4a48,_DAT_007d4a44);
      *(float *)(&stack0x00000030 + lVar30) = _DAT_007d4a4c;
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3177c;
      FUN_000076d0(&stack0x00000f38 + lVar30,&stack0x00000028 + lVar30,&stack0x00000078 + lVar30);
      *(undefined1 **)(&stack0xffffffffffffffe8 + lVar30) = &stack0x00000f88 + lVar30;
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x317a4;
      FUN_00007770(&stack0x00000f88 + lVar30,&stack0x00000f38 + lVar30,0x200400b,
                   &stack0x00000838 + lVar30);
      plVar33 = *(longlong **)(&stack0x00000fe0 + lVar30);
      if ((plVar33 == (longlong *)0x0) || (plVar33 == plVar32)) {
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31b56;
        FUN_002826e0(0x65fd80,2);
      }
      else {
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x317c6;
        cVar19 = FUN_000130e0(plVar33);
        if (cVar19 == '\0') {
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3193f;
          lVar31 = FUN_0032de20(plVar33);
          *(longlong *)(&stack0x00004440 + lVar30) = lVar31;
          if (lVar31 != 0) {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31963;
            FUN_0000ca20(&stack0x000002e0 + lVar30,lVar31);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3197f;
            FUN_00036210(&DAT_00b69e70,&stack0x00004430 + lVar30,&stack0x000002e0 + lVar30);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3198c;
            FUN_00010ce0(&stack0x000002e0 + lVar30);
            if (*(longlong *)(&stack0x00004430 + lVar30) != _DAT_00b69e70) {
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x319c4;
              uVar53 = FUN_00035ec0(&stack0x00004430 + lVar30,_DAT_00b6ba28,_DAT_00b6ba30,
                                    &stack0x00004440 + lVar30);
              if (*(longlong *)(&stack0x00004430 + lVar30) == _DAT_00b6ba30) {
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a84;
                FUN_0000ca20(&stack0x00000a28 + lVar30,lVar31);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a99;
                FUN_000384d0(&DAT_00b6ba28,&stack0x00000a28 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31aa7;
                FUN_00010ce0(&stack0x00000a28 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31ab7;
                uVar53 = FUN_0000ca20(&stack0x00000a48 + lVar30,lVar31);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31ac5;
                puVar40 = (undefined1 *)FUN_000362b0(uVar53,&stack0x00000a48 + lVar30);
                *puVar40 = 1;
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31ad5;
                FUN_00010ce0(&stack0x00000a48 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31ae5;
                uVar53 = FUN_0000ca20(&stack0x00000cb8 + lVar30,lVar31);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31afd;
                FUN_00035a60(&stack0x00000908 + lVar30,uVar53,0x65fde0);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31b0b;
                FUN_00010ce0(&stack0x00000cb8 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31b18;
                uVar53 = FUN_0000f3c0(&stack0x00000908 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31b22;
                FUN_002826e0(uVar53,0);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31b30;
                FUN_00010ce0(&stack0x00000908 + lVar30);
              }
              else {
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x319e6;
                FUN_00036a50(uVar53,&stack0x00004430 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x319f6;
                uVar53 = FUN_0000ca20(&stack0x000009e8 + lVar30,lVar31);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a04;
                puVar40 = (undefined1 *)FUN_000362b0(uVar53,&stack0x000009e8 + lVar30);
                *puVar40 = 0;
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a14;
                FUN_00010ce0(&stack0x000009e8 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a24;
                uVar53 = FUN_0000ca20(&stack0x00000c98 + lVar30,lVar31);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a3c;
                FUN_00035a60(&stack0x00000a08 + lVar30,uVar53,0x65fe00);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a4a;
                FUN_00010ce0(&stack0x00000c98 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a57;
                uVar53 = FUN_0000f3c0(&stack0x00000a08 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a61;
                FUN_002826e0(uVar53,0);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31a6f;
                FUN_00010ce0(&stack0x00000a08 + lVar30);
              }
              goto LAB_00031b69;
            }
          }
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31b43;
          FUN_002826e0(0x65fe40,2);
        }
        else {
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x317d6;
          uVar25 = FUN_00007330();
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x317ee;
          uVar53 = FUN_0056b110(&stack0x000011e8 + lVar30,0,0x144);
          if (uVar25 < 0x100) {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31809;
            cVar19 = FUN_00006c40(uVar53,uVar25,&stack0x000011e8 + lVar30);
            if (cVar19 != '\0') {
              *(ulonglong *)(&stack0x00004430 + lVar30) =
                   (ulonglong)*(uint *)(&stack0x00001290 + lVar30) + 0x110000100000000;
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3183a;
              uVar53 = FUN_002a6b40(&stack0x00004430 + lVar30);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3184c;
              lVar31 = FUN_000368f0(param_1 + 0x1b060,(longlong)(int)uVar25);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31863;
              FUN_002a6a00(&stack0x00004430 + lVar30,lVar31 + 0xd8);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31877;
              FUN_002a6b00(&stack0x00004430 + lVar30,lVar31 + 0xd9);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3188c;
              uVar39 = FUN_0000ca20(&stack0x00000c78 + lVar30,&stack0x000011e8 + lVar30);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x318a4;
              uVar39 = FUN_00035a60(&stack0x00000c58 + lVar30,uVar39,0x65fdd0);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x318b8;
              uVar53 = FUN_00035a60(&stack0x00000c38 + lVar30,uVar39,uVar53);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x318d0;
              FUN_00035a60(&stack0x000009c8 + lVar30,uVar53,0x65f8d8);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x318de;
              FUN_00010ce0(&stack0x00000c38 + lVar30);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x318ec;
              FUN_00010ce0(&stack0x00000c58 + lVar30);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x318fa;
              FUN_00010ce0(&stack0x00000c78 + lVar30);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31907;
              uVar53 = FUN_0000f3c0(&stack0x000009c8 + lVar30);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31911;
              FUN_002826e0(uVar53,0);
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3191f;
              FUN_00010ce0(&stack0x000009c8 + lVar30);
              goto LAB_00031b69;
            }
          }
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31935;
          FUN_002826e0(0x65fdc0,2);
        }
      }
    }
  }
LAB_00031b69:
  DAT_00b6bcb0 = cVar18;
  if (_DAT_007ea8a0 == (longlong *)0x0) {
LAB_00034dab:
    fVar58 = _DAT_007d4a44;
    if (DAT_00b693d8 != '\0') {
      if (((_DAT_007d4a44 != 0.0) || (_DAT_007d4a48 != 0.0)) || (_DAT_007d4a4c != 0.0)) {
        *(undefined8 *)(&stack0x00000060 + lVar30) = 0;
        *(undefined4 *)(&stack0x00000068 + lVar30) = 0;
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34e14;
        FUN_00005f00(&DAT_007d4a50,&stack0x00000060 + lVar30);
        *(undefined8 *)(&stack0x00000728 + lVar30) = 0;
        *(undefined4 *)(&stack0x00000730 + lVar30) = 0;
        *(undefined8 *)(&stack0x00000738 + lVar30) = 0;
        *(undefined4 *)(&stack0x00000740 + lVar30) = 0;
        *(undefined8 *)(&stack0x000008b8 + lVar30) = 0x643970;
        *(undefined4 *)(&stack0x000008d0 + lVar30) = 0;
        *(ulonglong *)(&stack0x00000708 + lVar30) = CONCAT44(_DAT_007d4a48,fVar58);
        *(float *)(&stack0x00000710 + lVar30) = _DAT_007d4a4c;
        *(float *)(&stack0x00000718 + lVar30) =
             (*(float *)(&stack0x00000060 + lVar30) * _DAT_00683708 + fVar58) - fVar58;
        *(float *)(&stack0x0000071c + lVar30) =
             (*(float *)(&stack0x00000064 + lVar30) * _DAT_00683708 + _DAT_007d4a48) - _DAT_007d4a48
        ;
        *(float *)(&stack0x00000720 + lVar30) =
             (*(float *)(&stack0x00000068 + lVar30) * _DAT_00683708 + _DAT_007d4a4c) - _DAT_007d4a4c
        ;
        *(undefined2 *)(&stack0x00000750 + lVar30) = 0x101;
        *(undefined8 *)(&stack0x000008c0 + lVar30) = *(undefined8 *)(&stack0x00000038 + lVar30);
        pcVar3 = *(code **)(*_DAT_007ea898 + 0x20);
        *(undefined8 *)(&stack0xffffffffffffffe8 + lVar30) = 0xb69370;
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34f29;
        (*pcVar3)(_DAT_007ea898,&stack0x00000708 + lVar30,0x200400b,&stack0x000008b8 + lVar30);
      }
      DAT_00b693d8 = '\0';
    }
    return;
  }
  pcVar3 = *(code **)(*_DAT_007ea8a8 + 0xd0);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31b91;
  cVar18 = (*pcVar3)();
  if (cVar18 == '\0') goto LAB_00034dab;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31ba6;
  FUN_0000efc0(&stack0x00000b68 + lVar30);
  _DAT_007ea0f8 = (longlong *)0x0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31bc6;
  FUN_0000ca20(&stack0x00000948 + lVar30,&DAT_0065f910);
  uVar25 = uVar28 | 1;
  *(uint *)(&stack0x00004430 + lVar30) = uVar25;
  *(uint *)(&stack0x00004440 + lVar30) = uVar25;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31bef;
  pcVar41 = (char *)FUN_0000f340(0xb6e200);
  if (*pcVar41 == '\0') {
LAB_00031c3a:
    bVar7 = false;
  }
  else {
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31c08;
    FUN_0000ca20(&stack0x00000928 + lVar30,&DAT_0065f990);
    uVar25 = uVar28 | 3;
    *(uint *)(&stack0x00004430 + lVar30) = uVar25;
    *(uint *)(&stack0x00004440 + lVar30) = uVar25;
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31c31;
    pcVar41 = (char *)FUN_0000f340(0xb6e200);
    if (*pcVar41 == '\0') goto LAB_00031c3a;
    bVar7 = true;
  }
  if ((uVar25 & 2) != 0) {
    uVar25 = uVar25 & 0xfffffffd;
    *(uint *)(&stack0x00004430 + lVar30) = uVar25;
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31c5b;
    FUN_00010ce0(&stack0x00000928 + lVar30);
  }
  if ((uVar25 & 1) != 0) {
    *(uint *)(&stack0x00004430 + lVar30) = uVar25 & 0xfffffffe;
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31c7b;
    FUN_00010ce0(&stack0x00000948 + lVar30);
  }
  plVar32 = _DAT_007ea0f8;
  if (bVar7) {
    iVar27 = 0;
    while( true ) {
      pcVar3 = *(code **)(*_DAT_007ea8a0 + 0x30);
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31ca0;
      iVar26 = (*pcVar3)();
      plVar32 = _DAT_007ea0f8;
      if (iVar26 + 1 < iVar27) break;
      pcVar3 = *(code **)(*_DAT_007ea8a0 + 0x18);
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31cb9;
      plVar32 = (longlong *)(*pcVar3)(_DAT_007ea8a0,iVar27);
      if (plVar32 != (longlong *)0x0) {
        pcVar3 = *(code **)(*plVar32 + 0x20);
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31cd1;
        lVar31 = (*pcVar3)(plVar32);
        if (lVar31 != 0) {
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31ce2;
          lVar31 = FUN_00006ca0(lVar31);
          if ((lVar31 != 0) && (*(int *)(lVar31 + 0x28) == 0x6f)) break;
        }
      }
      iVar27 = iVar27 + 1;
    }
  }
  _DAT_007ea0f8 = plVar32;
  uVar17 = uRam0000000000683a28;
  uVar16 = _DAT_00683a20;
  uVar15 = uRam0000000000683a18;
  uVar14 = _DAT_00683a10;
  uVar13 = uRam0000000000683998;
  uVar12 = _DAT_00683990;
  uVar11 = uRam0000000000683928;
  uVar10 = _DAT_00683920;
  uVar9 = uRam0000000000683898;
  uVar54 = _DAT_00683890;
  uVar39 = uRam0000000000683878;
  uVar53 = _DAT_00683870;
  fVar8 = _DAT_00683360;
  fVar58 = _DAT_006832a4;
  iVar27 = 0;
LAB_00031d53:
  *(int *)((longlong)&iStackX_18 + lVar30) = iVar27;
  if ((int)_DAT_007ea8b8[7] < iVar27) goto LAB_00034c99;
  pcVar3 = *(code **)(*_DAT_007ea8a0 + 0x18);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31d78;
  plVar32 = (longlong *)(*pcVar3)();
  if (plVar32 != (longlong *)0x0) {
    pcVar3 = *(code **)(*plVar32 + 0x420);
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31d93;
    cVar18 = (*pcVar3)(plVar32);
    if (cVar18 != '\0') {
      plVar33 = *(longlong **)(&stack0x00000038 + lVar30);
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31daf;
      iVar27 = FUN_00007330(plVar32);
      if (-1 < iVar27) {
        pcVar3 = *(code **)(*_DAT_007ea8a8 + 0x40);
        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31dd5;
        cVar18 = (*pcVar3)(_DAT_007ea8a8,iVar27,&stack0x00001098 + lVar30);
        if (cVar18 != '\0') {
          if (plVar32 != plVar33) {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31dfa;
            FUN_0000ca20(&stack0x00000988 + lVar30,&DAT_0065fa30);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31e0f;
            pcVar41 = (char *)FUN_0000f340(0xb6e200,&stack0x00000988 + lVar30);
            cVar18 = *pcVar41;
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x31e1f;
            FUN_00010ce0(&stack0x00000988 + lVar30);
            if (cVar18 != '\0') {
              *(ulonglong *)(&stack0x00004440 + lVar30) =
                   (ulonglong)*(uint *)(&stack0x00001140 + lVar30) + 0x110000100000000;
              if (_DAT_00b6bc98 == (code *)0x0) {
                *(undefined8 *)(&stack0x00000308 + lVar30) = 0x88acb6c972daaab3;
                *(undefined8 *)(&stack0x00000310 + lVar30) = 0x2808978e51ff6cc0;
                *(undefined8 *)(&stack0x00000318 + lVar30) = 0xecc9f904fa376f19;
                *(undefined8 *)(&stack0x00000320 + lVar30) = 0x38408c1518c3e6fa;
                *(undefined8 *)(&stack0x00000328 + lVar30) = 0x97c02abeba21302b;
                *(undefined8 *)(&stack0x00000330 + lVar30) = 0x4246c40eb585e14;
                *(undefined8 *)(&stack0x00000338 + lVar30) = 0x89f41fe0b9014f2d;
                *(undefined8 *)(&stack0x00000340 + lVar30) = 0x6b4b37e18f1f11ae;
                *(undefined8 *)(&stack0x00000688 + lVar30) = 0xb09896fa47fa9a87;
                *(undefined8 *)(&stack0x00000690 + lVar30) = 0x1a28d4cb71cc54e0;
                *(undefined8 *)(&stack0x00000698 + lVar30) = 0xccf0ca24c2034f29;
                *(undefined8 *)(&stack0x000006a0 + lVar30) = 0x760b33527e3a2ca;
                *(undefined8 *)(&stack0x000006a8 + lVar30) = 0xd5f80a868e010f0b;
                *(undefined8 *)(&stack0x000006b0 + lVar30) = 0x37045977cb611a34;
                *(undefined8 *)(&stack0x000006b8 + lVar30) = 0x89f41fe0b9014f1d;
                *(undefined8 *)(&stack0x000006c0 + lVar30) = 0x6b4b37e18f1f11ae;
                *(uint *)(&stack0x00000308 + lVar30) =
                     *(uint *)(&stack0x00000308 + lVar30) ^ *(uint *)(&stack0x00000688 + lVar30);
                *(uint *)(&stack0x0000030c + lVar30) =
                     *(uint *)(&stack0x0000030c + lVar30) ^ *(uint *)(&stack0x0000068c + lVar30);
                *(uint *)(&stack0x00000310 + lVar30) =
                     *(uint *)(&stack0x00000310 + lVar30) ^ *(uint *)(&stack0x00000690 + lVar30);
                *(uint *)(&stack0x00000314 + lVar30) =
                     *(uint *)(&stack0x00000314 + lVar30) ^ *(uint *)(&stack0x00000694 + lVar30);
                *(uint *)(&stack0x00000318 + lVar30) =
                     *(uint *)(&stack0x00000318 + lVar30) ^ *(uint *)(&stack0x00000698 + lVar30);
                *(uint *)(&stack0x0000031c + lVar30) =
                     *(uint *)(&stack0x0000031c + lVar30) ^ *(uint *)(&stack0x0000069c + lVar30);
                *(uint *)(&stack0x00000320 + lVar30) =
                     *(uint *)(&stack0x00000320 + lVar30) ^ *(uint *)(&stack0x000006a0 + lVar30);
                *(uint *)(&stack0x00000324 + lVar30) =
                     *(uint *)(&stack0x00000324 + lVar30) ^ *(uint *)(&stack0x000006a4 + lVar30);
                *(uint *)(&stack0x00000328 + lVar30) =
                     *(uint *)(&stack0x00000328 + lVar30) ^ *(uint *)(&stack0x000006a8 + lVar30);
                *(uint *)(&stack0x0000032c + lVar30) =
                     *(uint *)(&stack0x0000032c + lVar30) ^ *(uint *)(&stack0x000006ac + lVar30);
                *(uint *)(&stack0x00000330 + lVar30) =
                     *(uint *)(&stack0x00000330 + lVar30) ^ *(uint *)(&stack0x000006b0 + lVar30);
                *(uint *)(&stack0x00000334 + lVar30) =
                     *(uint *)(&stack0x00000334 + lVar30) ^ *(uint *)(&stack0x000006b4 + lVar30);
                auVar57._0_4_ =
                     *(uint *)(&stack0x00000338 + lVar30) ^ *(uint *)(&stack0x000006b8 + lVar30);
                auVar57._4_4_ =
                     *(uint *)(&stack0x0000033c + lVar30) ^ *(uint *)(&stack0x000006bc + lVar30);
                auVar57._8_4_ =
                     *(uint *)(&stack0x00000340 + lVar30) ^ *(uint *)(&stack0x000006c0 + lVar30);
                auVar57._12_4_ =
                     *(uint *)(&stack0x00000344 + lVar30) ^ *(uint *)(&stack0x000006c4 + lVar30);
                *(undefined1 (*) [16])(&stack0x00000338 + lVar30) = auVar57;
                *(undefined8 *)(&stack0x000001d8 + lVar30) = 0xd4b6e2942293f6e4;
                *(undefined8 *)(&stack0x000001e0 + lVar30) = 0x1a28d4cb71cc388c;
                *(undefined8 *)(&stack0x000005d8 + lVar30) = 0xb09896fa47fa9a87;
                *(undefined8 *)(&stack0x000005e0 + lVar30) = 0x1a28d4cb71cc54e0;
                *(uint *)(&stack0x000001d8 + lVar30) =
                     *(uint *)(&stack0x000001d8 + lVar30) ^ *(uint *)(&stack0x000005d8 + lVar30);
                *(uint *)(&stack0x000001dc + lVar30) =
                     *(uint *)(&stack0x000001dc + lVar30) ^ *(uint *)(&stack0x000005dc + lVar30);
                *(uint *)(&stack0x000001e0 + lVar30) =
                     *(uint *)(&stack0x000001e0 + lVar30) ^ *(uint *)(&stack0x000005e0 + lVar30);
                *(uint *)(&stack0x000001e4 + lVar30) =
                     *(uint *)(&stack0x000001e4 + lVar30) ^ *(uint *)(&stack0x000005e4 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32020;
                _DAT_00b6bc98 =
                     (code *)FUN_00321e20(&stack0x000001d8 + lVar30,&stack0x00000308 + lVar30);
                if (_DAT_00b6bc98 == (code *)0x0) {
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3203f;
                  (*_DAT_0058f618)(0xc00000fd,0,0,0);
                }
              }
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3204b;
              plVar35 = (longlong *)(*_DAT_00b6bc98)(plVar32);
              if (plVar35 == plVar33) {
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32069;
                uVar42 = FUN_0000ca20(&stack0x00000cd8 + lVar30,&stack0x00001098 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32083;
                FUN_00036ae0(uVar42,&stack0x000007b8 + lVar30,0,0xe);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32091;
                FUN_00010ce0(&stack0x00000cd8 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x320ae;
                FUN_000361f0(&stack0x00000b68 + lVar30,&stack0x00000ea8 + lVar30,
                             &stack0x00004440 + lVar30);
                uVar42 = *(undefined8 *)(&stack0x00004440 + lVar30);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x320d4;
                lVar49 = _DAT_007d5f20;
                FUN_00035f70(&stack0x00000408 + lVar30,_DAT_007d5f18,_DAT_007d5f20,uVar42);
                lVar31 = *(longlong *)(&stack0x00000408 + lVar30);
                if (lVar31 == lVar49) {
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x320f6;
                  uVar55 = FUN_0000f400(&stack0x00000808 + lVar30);
                  *(undefined8 *)(&stack0x00000828 + lVar30) = uVar42;
                  *(undefined4 *)(&stack0x00000830 + lVar30) = 0;
                  (&stack0x00000834)[lVar30] = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3211e;
                  FUN_00036450(uVar55,&stack0x00000808 + lVar30);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3212c;
                  FUN_00010ce0(&stack0x00000808 + lVar30);
                }
                else {
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3213d;
                  cVar18 = FUN_000120e0(lVar31,&stack0x000007b8 + lVar30);
                  if (cVar18 == '\0') {
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32151;
                    FUN_0002a060(lVar31,&stack0x000007b8 + lVar30);
                  }
                }
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3215f;
                FUN_00010ce0(&stack0x000007b8 + lVar30);
              }
            }
          }
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32178;
          lVar31 = FUN_000368f0(*(longlong *)(&stack0x00004428 + lVar30) + 0x1b060,
                                (longlong)*(int *)((longlong)&iStackX_18 + lVar30));
          *(ulonglong *)(lVar31 + 0xdc) =
               (ulonglong)*(uint *)(&stack0x00001140 + lVar30) + 0x110000100000000;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3219f;
          FUN_002a6a00(lVar31 + 0xdc,lVar31 + 0xd8);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x321b2;
          FUN_002a6b00(lVar31 + 0xdc,lVar31 + 0xd9);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x321c2;
          FUN_0002d530(lVar31,&stack0x00001098 + lVar30);
          iVar26 = *(int *)(lVar31 + 0xec);
          if ((iVar26 < 0x78) && (*(longlong *)(lVar31 + 0x50) != 0)) {
            lVar49 = *(longlong *)(&stack0x00004428 + lVar30);
          }
          else {
            lVar49 = *(longlong *)(&stack0x00004428 + lVar30);
            uVar42 = *(undefined8 *)(lVar49 + 0x10);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x321f1;
            uVar42 = FUN_0002fa00(plVar32,&stack0x00000cf8 + lVar30,uVar42);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x321fd;
            FUN_0001eb30(lVar31 + 0x40,uVar42);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3220a;
            FUN_00010ce0(&stack0x00000cf8 + lVar30);
            iVar26 = 0;
          }
          *(int *)(lVar31 + 0xec) = iVar26 + 1;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32226;
          uVar24 = FUN_00007330(plVar32);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32240;
          FUN_000300a0(_DAT_00b6b160,0x65fe20,uVar24,lVar31 + 0x40);
          iVar26 = *(int *)(lVar31 + 0xe8);
          if ((0x77 < iVar26) || (*(longlong *)(lVar31 + 0x30) == 0)) {
            uVar42 = *(undefined8 *)(lVar49 + 0x10);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32267;
            uVar42 = FUN_0002b8f0(plVar32,&stack0x00000d18 + lVar30,uVar42);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32273;
            FUN_0001eb30(lVar31 + 0x20,uVar42);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32280;
            FUN_00010ce0(&stack0x00000d18 + lVar30);
            iVar26 = 0;
          }
          *(int *)(lVar31 + 0xe8) = iVar26 + 1;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32292;
          uVar24 = FUN_00007330(plVar32);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x322ac;
          FUN_000300a0(_DAT_00b6b160,0x65fe68,uVar24,lVar31 + 0x20);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x322b4;
          uVar28 = FUN_00007400(plVar32);
          uVar45 = (ulonglong)uVar28;
          *(uint *)(&stack0x00004438 + lVar30) = uVar28;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x322d8;
          plVar35 = (longlong *)
                    FUN_0001e8e0(lVar49 + 0x20,&stack0x000007f8 + lVar30,&stack0x00004438 + lVar30);
          if (*plVar35 == *(longlong *)(lVar49 + 0x28)) {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x322f5;
            uVar42 = FUN_00035480(lVar49,&stack0x00000ff8 + lVar30,uVar45 & 0xffffffff);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3230a;
            uVar55 = FUN_0001e980(lVar49 + 0x20,&stack0x00004438 + lVar30);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32315;
            FUN_000193a0(uVar55,uVar42);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32323;
            FUN_00019380(&stack0x00000ff8 + lVar30);
          }
          else if (499 < *(int *)(lVar31 + 0xe4)) {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32344;
            uVar42 = FUN_00035480(lVar49,&stack0x00001048 + lVar30,uVar45 & 0xffffffff);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32359;
            uVar55 = FUN_0001e980(lVar49 + 0x20,&stack0x00004438 + lVar30);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32364;
            FUN_000193a0(uVar55,uVar42);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32372;
            FUN_00019380(&stack0x00001048 + lVar30);
            *(undefined4 *)(lVar31 + 0xe4) = 0;
          }
          *(int *)(lVar31 + 0xe4) = *(int *)(lVar31 + 0xe4) + 1;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32391;
          lVar43 = FUN_000190e0(lVar49,*(undefined4 *)(&stack0x00004438 + lVar30));
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x323a3;
          FUN_0002a060(lVar31 + 0x80,lVar43);
          *(undefined4 *)(lVar31 + 0xc4) = *(undefined4 *)(&stack0x00004438 + lVar30);
          *(undefined4 *)(lVar31 + 0xc0) = *(undefined4 *)(lVar43 + 0x20);
          *(undefined1 *)(lVar31 + 200) = 0;
          uVar24 = *(undefined4 *)(&stack0x00004438 + lVar30);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x323cf;
          uVar29 = FUN_00007330(plVar32);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x323e9;
          FUN_000302f0(&stack0x00000770 + lVar30,_DAT_00b6b160,uVar29,uVar24);
          if ((&stack0x00000770)[lVar30] != '\0') {
            if (*(longlong *)(&stack0x00000788 + lVar30) != 0) {
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32413;
              FUN_0002a060(lVar31 + 0x80,&stack0x00000778 + lVar30);
            }
            if (-1 < *(int *)(&stack0x00000774 + lVar30)) {
              *(int *)(lVar31 + 0xc4) = *(int *)(&stack0x00000774 + lVar30);
            }
            if ((&stack0x0000079c)[lVar30] != '\0') {
              *(undefined4 *)(lVar31 + 0xc0) = *(undefined4 *)(&stack0x00000798 + lVar30);
              *(undefined1 *)(lVar31 + 200) = 1;
            }
          }
          uVar24 = *(undefined4 *)(lVar31 + 0xc4);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3245d;
          uVar42 = FUN_0002fee0(&stack0x00000d38 + lVar30,lVar31 + 0x80,uVar24);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32469;
          FUN_0001eb30(lVar31 + 0x60,uVar42);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32476;
          FUN_00010ce0(&stack0x00000d38 + lVar30);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32487;
          FUN_0000f400(&stack0x000007d8 + lVar30,lVar31 + 0x60);
          uVar24 = *(undefined4 *)(lVar31 + 0xc4);
          *(int *)(lVar31 + 0xd4) = iVar27;
          *(bool *)(lVar31 + 0xdb) = plVar32 == plVar33;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x324a4;
          iVar27 = FUN_0002f9f0(plVar32);
          *(float *)(lVar31 + 0xcc) = (float)iVar27;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x324bb;
          iVar27 = FUN_000073d0(plVar32);
          if (iVar27 < 0) {
            iVar27 = 0;
          }
          else {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x324cb;
            iVar27 = FUN_000073d0(plVar32);
          }
          *(float *)(lVar31 + 0xd0) = (float)iVar27;
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x324eb;
          uVar42 = FUN_0000f400(&stack0x00000d58 + lVar30,lVar31 + 0x40);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x324f3;
          uVar20 = FUN_00030840(uVar42);
          *(undefined1 *)(lVar31 + 0xda) = uVar20;
          if ((*(char *)(lVar31 + 0xf8) == '\0') ||
             (*(int *)(lVar31 + 0xf4) != *(int *)(&stack0x00001140 + lVar30))) {
            *(float *)(lVar31 + 0xf0) = *_DAT_007ea8b8;
            *(undefined4 *)(lVar31 + 0xf4) = *(undefined4 *)(&stack0x00001140 + lVar30);
            *(undefined1 *)(lVar31 + 0xf8) = 1;
          }
          else if (*_DAT_007ea8b8 + fVar8 < *(float *)(lVar31 + 0xf0)) {
            *(float *)(lVar31 + 0xf0) = *_DAT_007ea8b8;
          }
          uVar42 = *(undefined8 *)(lVar49 + 0x32b070);
          uVar55 = *(undefined8 *)(lVar49 + 0x32b078);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3257e;
          FUN_00035f90(&stack0x00000098 + lVar30,uVar42,uVar55,uVar24);
          if (*(longlong *)(&stack0x00000098 + lVar30) == *(longlong *)(lVar49 + 0x32b078)) {
            *(undefined4 *)(&stack0x000008d8 + lVar30) = uVar24;
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x325ac;
            FUN_0000f400(&stack0x000008e0 + lVar30);
            (&stack0x00000900)[lVar30] = 0;
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x325c9;
            FUN_000367a0(lVar49 + 0x32b070,&stack0x000008d8 + lVar30);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x325d7;
            FUN_00010ce0(&stack0x000008e0 + lVar30);
          }
          else {
            lVar31 = *(longlong *)(&stack0x00000098 + lVar30) + 8;
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x325e5;
            cVar18 = FUN_000120e0(lVar31,&stack0x000007d8 + lVar30);
            if (cVar18 == '\0') {
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x325f9;
              FUN_0002a060(lVar31,&stack0x000007d8 + lVar30);
            }
          }
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32607;
          FUN_00010ce0(&stack0x000007d8 + lVar30);
          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32615;
          FUN_00010ce0(&stack0x00000778 + lVar30);
          if (plVar32 != *(longlong **)(&stack0x00000038 + lVar30)) {
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32634;
            FUN_0000ca20(&stack0x00000968 + lVar30,&DAT_0065f910);
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32649;
            pcVar41 = (char *)FUN_0000f340(0xb6e200,&stack0x00000968 + lVar30);
            cVar18 = *pcVar41;
            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32659;
            FUN_00010ce0(&stack0x00000968 + lVar30);
            if (cVar18 != '\0') {
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32670;
              lVar31 = FUN_00036910(lVar49 + 0x60,(longlong)*(int *)((longlong)&iStackX_18 + lVar30)
                                   );
              *(longlong *)((longlong)alStackX_8 + lVar30 + 8) = lVar31;
              *(undefined4 *)(lVar31 + 0xac) = 0;
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3268e;
              FUN_00036940(lVar31 + 0x198);
              *(undefined1 *)(lVar31 + 0x88) = 0;
              *(undefined1 *)(lVar31 + 0x8d) = 0;
              cVar18 = '\0';
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x326ac;
              FUN_00057020(&stack0x00000048 + lVar30);
              lVar49 = *(longlong *)(&stack0x00000050 + lVar30);
              for (lVar31 = *(longlong *)(&stack0x00000048 + lVar30); lVar31 != lVar49;
                  lVar31 = lVar31 + 0x28) {
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x326d9;
                FUN_0000f400(&stack0x00000bd0 + lVar30,lVar31);
                uVar42 = *(undefined8 *)(lVar31 + 0x20);
                *(undefined8 *)(&stack0x00000bf0 + lVar30) = uVar42;
                *(undefined8 *)(&stack0x00000598 + lVar30) = 0;
                *(undefined8 *)(&stack0x000005a0 + lVar30) = 0;
                *(undefined8 *)(&stack0x000005a8 + lVar30) = 0;
                *(undefined8 *)(&stack0x000005b0 + lVar30) = 0;
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3271a;
                FUN_0000ca90(&stack0x00000598 + lVar30,0x65fe50,0x12);
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32731;
                cVar19 = FUN_0014cb00(_DAT_00b6b160,uVar42,&stack0x00000598 + lVar30);
                pcVar3 = _DAT_007ea590;
                if (cVar19 != '\0') {
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32748;
                  FUN_00007330(plVar32);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32755;
                  (*pcVar3)(uVar42);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32769;
                  uVar55 = FUN_0000ca20(&stack0x00000d78 + lVar30,0x65fe50);
                  *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32789;
                  FUN_0014d410(_DAT_00b6b160,uVar42,uVar55,1);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32796;
                  cVar19 = FUN_00055c00(uVar42,0xffffffff);
                  if (cVar19 != '\0') {
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x327a7;
                    cVar18 = FUN_00052dc0(uVar42,0xffffffff);
                  }
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x327b8;
                  FUN_00055e80(uVar42,1);
                }
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x327c6;
                FUN_00010ce0(&stack0x00000bd0 + lVar30);
              }
              if (cVar18 == '\0') {
                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32801;
                plVar33 = (longlong *)FUN_000070e0(plVar32);
                if (plVar33 != (longlong *)0x0) {
                  lVar31 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                  *(ulonglong *)(lVar31 + 0x18c) =
                       (ulonglong)*(uint *)(&stack0x00001140 + lVar30) + 0x110000100000000;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32842;
                  lVar49 = FUN_000368f0(*(longlong *)(&stack0x00004428 + lVar30) + 0x1b060,
                                        (longlong)*(int *)((longlong)&iStackX_18 + lVar30));
                  *(longlong *)(&stack0x00000040 + lVar30) = lVar49;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32852;
                  uVar24 = FUN_00007330(plVar32);
                  *(undefined4 *)(lVar31 + 0xa8) = uVar24;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32860;
                  uVar20 = FUN_00007630(plVar32);
                  *(undefined1 *)(lVar31 + 0x92) = uVar20;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3287a;
                  FUN_0000ca20(&stack0x000009a8 + lVar30,0x65fa60);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3288f;
                  pcVar41 = (char *)FUN_0000f340(0xb6e200,&stack0x000009a8 + lVar30);
                  cVar18 = *pcVar41;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3289f;
                  FUN_00010ce0(&stack0x000009a8 + lVar30);
                  if (cVar18 == '\0') {
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x328b9;
                    FUN_0002a060(lVar31,lVar49 + 0x20);
                  }
                  else {
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x328ae;
                    FUN_0002a060(lVar31,lVar49);
                  }
                  lVar49 = *(longlong *)(&stack0x00000050 + lVar30);
                  uVar42 = *(undefined8 *)((longlong)alStackX_8 + lVar30 + 8);
                  for (lVar31 = *(longlong *)(&stack0x00000048 + lVar30); lVar31 != lVar49;
                      lVar31 = lVar31 + 0x28) {
                    uVar55 = *(undefined8 *)(lVar31 + 0x20);
                    *(undefined8 *)(&stack0x000005b8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000005c0 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000005c8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000005d0 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32914;
                    FUN_0000ca90(&stack0x000005b8 + lVar30,&DAT_0065f928,0xf);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3292b;
                    cVar18 = FUN_0014cb00(_DAT_00b6b160,uVar55,&stack0x000005b8 + lVar30);
                    pcVar3 = _DAT_007ea590;
                    if (cVar18 != '\0') {
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32942;
                      FUN_00007330(plVar32);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3294f;
                      (*pcVar3)(uVar55);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32963;
                      uVar44 = FUN_0000ca20(&stack0x00000d98 + lVar30,&DAT_0065f928);
                      *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32983;
                      FUN_0014d410(_DAT_00b6b160,uVar55,uVar44,1);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32994;
                      iVar27 = (*_DAT_007ea118)(uVar55,0xffffffff);
                      if (iVar27 != 0) {
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x329ae;
                        FUN_00052d50(&stack0x00000858 + lVar30,uVar55,0xffffffff);
                        if (*(longlong *)(&stack0x00000868 + lVar30) != 0) {
                          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x329ca;
                          FUN_0002a060(uVar42,&stack0x00000858 + lVar30);
                        }
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x329d8;
                        FUN_00010ce0(&stack0x00000858 + lVar30);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x329e5;
                      FUN_00055e80(uVar55,1);
                    }
                  }
                  lVar31 = *(longlong *)(&stack0x00000040 + lVar30);
                  puVar47 = (undefined8 *)(lVar31 + 0x40);
                  lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                  puVar36 = (undefined8 *)(lVar49 + 0x20);
                  if (puVar36 != puVar47) {
                    uVar42 = *(undefined8 *)(lVar31 + 0x50);
                    if (0xf < *(ulonglong *)(lVar31 + 0x58)) {
                      puVar47 = (undefined8 *)*puVar47;
                    }
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32a18;
                    FUN_0002a700(puVar36,puVar47,uVar42);
                  }
                  lVar43 = *(longlong *)(&stack0x00000050 + lVar30);
                  for (lVar31 = *(longlong *)(&stack0x00000048 + lVar30); lVar31 != lVar43;
                      lVar31 = lVar31 + 0x28) {
                    uVar42 = *(undefined8 *)(lVar31 + 0x20);
                    *(undefined8 *)(&stack0x000005e8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000005f0 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000005f8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000600 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32a74;
                    FUN_0000ca90(&stack0x000005e8 + lVar30,&DAT_0065f960,0x14);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32a8b;
                    cVar18 = FUN_0014cb00(_DAT_00b6b160,uVar42,&stack0x000005e8 + lVar30);
                    pcVar3 = _DAT_007ea590;
                    if (cVar18 != '\0') {
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32aa2;
                      FUN_00007330(plVar32);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32aaf;
                      (*pcVar3)(uVar42);
                      *(undefined8 *)(&stack0x00000608 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000610 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000618 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000620 + lVar30) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32ae6;
                      FUN_0000ca90(&stack0x00000608 + lVar30,&DAT_0065f960,0x14);
                      *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32b0b;
                      FUN_0014d410(_DAT_00b6b160,uVar42,&stack0x00000608 + lVar30,1);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32b1c;
                      iVar27 = (*_DAT_007ea118)(uVar42,0xffffffff);
                      if (iVar27 != 0) {
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32b36;
                        FUN_00052d50(&stack0x00000878 + lVar30,uVar42,0xffffffff);
                        if (*(longlong *)(&stack0x00000888 + lVar30) != 0) {
                          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32b53;
                          FUN_0002a060(lVar49 + 0x20,&stack0x00000878 + lVar30);
                        }
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32b61;
                        FUN_00010ce0(&stack0x00000878 + lVar30);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32b6e;
                      FUN_00055e80(uVar42,1);
                    }
                  }
                  lVar31 = *(longlong *)(&stack0x00000040 + lVar30);
                  lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                  *(undefined4 *)(lVar49 + 0x80) = *(undefined4 *)(lVar31 + 0xc0);
                  plVar35 = (longlong *)(lVar31 + 0x80);
                  if ((longlong *)(lVar49 + 0x40) != plVar35) {
                    uVar42 = *(undefined8 *)(lVar31 + 0x90);
                    if (0xf < *(ulonglong *)(lVar31 + 0x98)) {
                      plVar35 = (longlong *)*plVar35;
                    }
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32bb0;
                    FUN_0002a700(lVar49 + 0x40,plVar35,uVar42);
                  }
                  uVar45 = (ulonglong)*(uint *)(lVar31 + 0xc4);
                  if ((int)*(uint *)(lVar31 + 0xc4) < 0) {
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32bc9;
                    uVar45 = FUN_00006cb0(plVar32,0x643810);
                    if (uVar45 != 0) {
                      uVar45 = (ulonglong)*(uint *)(uVar45 + (longlong)plVar32);
                    }
                  }
                  *(int *)(lVar49 + 0x84) = (int)uVar45;
                  *(undefined8 *)(&stack0x00000178 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000180 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000188 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000190 + lVar30) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32bf9;
                  puVar36 = (undefined8 *)FUN_000108e0(0x20);
                  uVar42 = uRam000000000065fad0;
                  *(undefined8 **)(&stack0x00000178 + lVar30) = puVar36;
                  *(undefined8 *)(&stack0x00000188 + lVar30) = _DAT_00683a30;
                  *(undefined8 *)(&stack0x00000190 + lVar30) = uRam0000000000683a38;
                  *puVar36 = _DAT_0065fac8;
                  puVar36[1] = uVar42;
                  puVar36[2] = _DAT_0065fad8;
                  *(undefined2 *)(puVar36 + 3) = _DAT_0065fae0;
                  *(undefined1 *)((longlong)puVar36 + 0x1a) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32c54;
                  plVar35 = (longlong *)
                            FUN_00010600(0xb6e200,&stack0x00000c28 + lVar30,
                                         &stack0x00000178 + lVar30);
                  cVar18 = *(char *)(*plVar35 + 0x30);
                  if (0xf < *(ulonglong *)(&stack0x00000190 + lVar30)) {
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32c7e;
                    FUN_00011830(&stack0x00000178 + lVar30,
                                 *(undefined8 *)(&stack0x00000178 + lVar30));
                  }
                  *(undefined8 *)(&stack0x00000188 + lVar30) = uVar54;
                  *(undefined8 *)(&stack0x00000190 + lVar30) = uVar9;
                  (&stack0x00000178)[lVar30] = 0;
                  if (cVar18 != '\0') {
                    uVar24 = *(undefined4 *)(lVar49 + 0x84);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32ca6;
                    uVar42 = FUN_00017160(&stack0x00000db8 + lVar30,uVar24);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32cb2;
                    FUN_0001eb30(lVar49 + 0x40,uVar42);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32cbf;
                    FUN_00010ce0(&stack0x00000db8 + lVar30);
                  }
                  lVar43 = *(longlong *)(&stack0x00000050 + lVar30);
                  for (lVar31 = *(longlong *)(&stack0x00000048 + lVar30); lVar31 != lVar43;
                      lVar31 = lVar31 + 0x28) {
                    *(undefined8 *)((longlong)alStackX_8 + lVar30) = *(undefined8 *)(lVar31 + 0x20);
                    *(undefined8 *)(&stack0x00000450 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000458 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000460 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000468 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32d09;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065fea0;
                    *(undefined8 **)(&stack0x00000450 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x00000460 + lVar30) = 0x14;
                    *(undefined8 *)(&stack0x00000468 + lVar30) = 0x1f;
                    *puVar36 = _DAT_0065fe98;
                    puVar36[1] = uVar42;
                    *(undefined4 *)(puVar36 + 2) = _DAT_0065fea8;
                    *(undefined1 *)((longlong)puVar36 + 0x14) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32d59;
                    cVar18 = FUN_0014cb00(_DAT_00b6b160,
                                          *(undefined8 *)((longlong)alStackX_8 + lVar30),
                                          &stack0x00000450 + lVar30);
                    pcVar3 = _DAT_007ea590;
                    if (cVar18 != '\0') {
                      pcVar4 = *(code **)(*plVar32 + 0x20);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32d75;
                      plVar35 = (longlong *)(*pcVar4)(plVar32);
                      if (plVar35 == (longlong *)0x0) {
                        iVar27 = -1;
                      }
                      else {
                        pcVar4 = *(code **)(*plVar35 + 0x48);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32d8d;
                        iVar27 = (*pcVar4)(plVar35);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32d9c;
                      (*pcVar3)(*(undefined8 *)((longlong)alStackX_8 + lVar30),(double)iVar27);
                      *(undefined8 *)(&stack0x000003a8 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000003b0 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000003b8 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000003c0 + lVar30) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32dc1;
                      puVar36 = (undefined8 *)FUN_000108e0(0x20);
                      uVar42 = uRam000000000065fea0;
                      *(undefined8 **)(&stack0x000003a8 + lVar30) = puVar36;
                      *(undefined8 *)(&stack0x000003b8 + lVar30) = 0x14;
                      *(undefined8 *)(&stack0x000003c0 + lVar30) = 0x1f;
                      *puVar36 = _DAT_0065fe98;
                      puVar36[1] = uVar42;
                      *(undefined4 *)(puVar36 + 2) = _DAT_0065fea8;
                      *(undefined1 *)((longlong)puVar36 + 0x14) = 0;
                      *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32e1f;
                      FUN_0014d410(_DAT_00b6b160,*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                   &stack0x000003a8 + lVar30,1);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32e32;
                      iVar27 = (*_DAT_007ea118)(*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                                0xffffffff);
                      if (iVar27 != 0) {
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32e4e;
                        FUN_00052d50(&stack0x000004e0 + lVar30,
                                     *(undefined8 *)((longlong)alStackX_8 + lVar30),0xffffffff);
                        if ((*(longlong *)(&stack0x000004f0 + lVar30) != 0) &&
                           ((undefined1 *)(lVar49 + 0x40) != &stack0x000004e0 + lVar30)) {
                          puVar40 = &stack0x000004e0 + lVar30;
                          if (0xf < *(ulonglong *)(&stack0x000004f8 + lVar30)) {
                            puVar40 = *(undefined1 **)(&stack0x000004e0 + lVar30);
                          }
                          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32e8c;
                          FUN_0002a700((undefined1 *)(lVar49 + 0x40),puVar40);
                        }
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32e9a;
                        FUN_00010ce0(&stack0x000004e0 + lVar30);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32ea9;
                      FUN_00055e80(*(undefined8 *)((longlong)alStackX_8 + lVar30),1);
                    }
                    *(undefined8 *)(&stack0x00000470 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000478 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000480 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000488 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32ece;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065fe88;
                    *(undefined8 **)(&stack0x00000470 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x00000480 + lVar30) = 0x15;
                    *(undefined8 *)(&stack0x00000488 + lVar30) = 0x1f;
                    *puVar36 = _DAT_0065fe80;
                    puVar36[1] = uVar42;
                    *(undefined4 *)(puVar36 + 2) = _DAT_0065fe90;
                    *(undefined1 *)((longlong)puVar36 + 0x14) = DAT_0065fe94;
                    *(undefined1 *)((longlong)puVar36 + 0x15) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32f28;
                    cVar18 = FUN_0014cb00(_DAT_00b6b160,
                                          *(undefined8 *)((longlong)alStackX_8 + lVar30),
                                          &stack0x00000470 + lVar30);
                    pcVar3 = _DAT_007ea590;
                    if (cVar18 != '\0') {
                      pcVar4 = *(code **)(*plVar32 + 0x20);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32f44;
                      plVar35 = (longlong *)(*pcVar4)(plVar32);
                      if (plVar35 == (longlong *)0x0) {
                        iVar27 = -1;
                      }
                      else {
                        pcVar4 = *(code **)(*plVar35 + 0x48);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32f5c;
                        iVar27 = (*pcVar4)(plVar35);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32f6b;
                      (*pcVar3)(*(undefined8 *)((longlong)alStackX_8 + lVar30),(double)iVar27);
                      *(undefined8 *)(&stack0x00000430 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000438 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000440 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000448 + lVar30) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32f90;
                      puVar36 = (undefined8 *)FUN_000108e0(0x20);
                      uVar42 = uRam000000000065fe88;
                      *(undefined8 **)(&stack0x00000430 + lVar30) = puVar36;
                      *(undefined8 *)(&stack0x00000440 + lVar30) = 0x15;
                      *(undefined8 *)(&stack0x00000448 + lVar30) = 0x1f;
                      *puVar36 = _DAT_0065fe80;
                      puVar36[1] = uVar42;
                      *(undefined4 *)(puVar36 + 2) = _DAT_0065fe90;
                      *(undefined1 *)((longlong)puVar36 + 0x14) = DAT_0065fe94;
                      *(undefined1 *)((longlong)puVar36 + 0x15) = 0;
                      *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x32ff8;
                      FUN_0014d410(_DAT_00b6b160,*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                   &stack0x00000430 + lVar30,1);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33007;
                      cVar18 = FUN_00055ca0(*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                            0xffffffff);
                      if (cVar18 != '\0') {
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3301d;
                        uVar24 = (*_DAT_007ea140)(*(undefined8 *)((longlong)alStackX_8 + lVar30));
                        *(undefined4 *)(&stack0x00000088 + lVar30) = uVar24;
                        *(longlong *)(&stack0x00000100 + lVar30) = (longlong)alStackX_8 + lVar30;
                        *(undefined1 **)(&stack0x00000108 + lVar30) = &stack0x00000088 + lVar30;
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33055;
                        uVar20 = FUN_00034fe0(&stack0x00000100 + lVar30,0x65fb74);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3306b;
                        uVar21 = FUN_00034fe0(&stack0x00000100 + lVar30,0x65fb80);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33081;
                        uVar22 = FUN_00034fe0(&stack0x00000100 + lVar30,0x65faec);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33097;
                        uVar23 = FUN_00034fe0(&stack0x00000100 + lVar30,0x65fc4c);
                        *(undefined1 *)((longlong)&uStackX_1c + lVar30) = uVar20;
                        *(undefined1 *)((longlong)&uStackX_1c + lVar30 + 1) = uVar21;
                        *(undefined1 *)((longlong)&uStackX_1c + lVar30 + 2) = uVar22;
                        *(undefined1 *)((longlong)&uStackX_1c + lVar30 + 3) = uVar23;
                        lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                        *(undefined4 *)(lVar49 + 0x80) =
                             *(undefined4 *)((longlong)&uStackX_1c + lVar30);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x330c9;
                      FUN_00055e80(*(undefined8 *)((longlong)alStackX_8 + lVar30),1);
                    }
                    *(undefined8 *)(&stack0x00000410 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000418 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000420 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000428 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x330ee;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065fed8;
                    *(undefined8 **)(&stack0x00000410 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x00000420 + lVar30) = 0x15;
                    *(undefined8 *)(&stack0x00000428 + lVar30) = 0x1f;
                    *puVar36 = _DAT_0065fed0;
                    puVar36[1] = uVar42;
                    *(undefined4 *)(puVar36 + 2) = _DAT_0065fee0;
                    *(undefined1 *)((longlong)puVar36 + 0x14) = DAT_0065fee4;
                    *(undefined1 *)((longlong)puVar36 + 0x15) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33148;
                    cVar18 = FUN_0014cb00(_DAT_00b6b160,
                                          *(undefined8 *)((longlong)alStackX_8 + lVar30),
                                          &stack0x00000410 + lVar30);
                    pcVar3 = _DAT_007ea590;
                    if (cVar18 != '\0') {
                      pcVar4 = *(code **)(*plVar32 + 0x20);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33164;
                      plVar35 = (longlong *)(*pcVar4)(plVar32);
                      if (plVar35 == (longlong *)0x0) {
                        iVar27 = -1;
                      }
                      else {
                        pcVar4 = *(code **)(*plVar35 + 0x48);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3317c;
                        iVar27 = (*pcVar4)(plVar35);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3318b;
                      (*pcVar3)(*(undefined8 *)((longlong)alStackX_8 + lVar30),(double)iVar27);
                      *(undefined8 *)(&stack0x000004c0 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000004c8 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000004d0 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000004d8 + lVar30) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x331b0;
                      puVar36 = (undefined8 *)FUN_000108e0(0x20);
                      uVar42 = uRam000000000065fed8;
                      *(undefined8 **)(&stack0x000004c0 + lVar30) = puVar36;
                      *(undefined8 *)(&stack0x000004d0 + lVar30) = 0x15;
                      *(undefined8 *)(&stack0x000004d8 + lVar30) = 0x1f;
                      *puVar36 = _DAT_0065fed0;
                      puVar36[1] = uVar42;
                      *(undefined4 *)(puVar36 + 2) = _DAT_0065fee0;
                      *(undefined1 *)((longlong)puVar36 + 0x14) = DAT_0065fee4;
                      *(undefined1 *)((longlong)puVar36 + 0x15) = 0;
                      *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33218;
                      FUN_0014d410(_DAT_00b6b160,*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                   &stack0x000004c0 + lVar30,1);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33227;
                      cVar18 = FUN_00055ca0(*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                            0xffffffff);
                      if (cVar18 != '\0') {
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3323d;
                        uVar24 = (*_DAT_007ea140)(*(undefined8 *)((longlong)alStackX_8 + lVar30));
                        *(undefined4 *)(&stack0x0000008c + lVar30) = uVar24;
                        *(longlong *)(&stack0x00000120 + lVar30) = (longlong)alStackX_8 + lVar30;
                        *(undefined1 **)(&stack0x00000128 + lVar30) = &stack0x0000008c + lVar30;
                        *(undefined1 *)(lVar49 + 0x88) = 1;
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3327c;
                        uVar20 = FUN_00034fe0(&stack0x00000120 + lVar30,0x65fc4c);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33292;
                        uVar21 = FUN_00034fe0(&stack0x00000120 + lVar30,0x65faec);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x332a8;
                        uVar22 = FUN_00034fe0(&stack0x00000120 + lVar30,0x65fb80);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x332be;
                        uVar23 = FUN_00034fe0(&stack0x00000120 + lVar30,0x65fb74);
                        *(undefined1 *)((longlong)&uStackX_20 + lVar30) = uVar23;
                        *(undefined1 *)((longlong)&uStackX_20 + lVar30 + 1) = uVar22;
                        *(undefined1 *)((longlong)&uStackX_20 + lVar30 + 2) = uVar21;
                        *(undefined1 *)((longlong)&uStackX_20 + lVar30 + 3) = uVar20;
                        lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                        *(undefined4 *)(lVar49 + 0x89) =
                             *(undefined4 *)((longlong)&uStackX_20 + lVar30);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x332f0;
                      FUN_00055e80(*(undefined8 *)((longlong)alStackX_8 + lVar30),1);
                    }
                    *(undefined8 *)(&stack0x000003e8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000003f0 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000003f8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000400 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33315;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065feb8;
                    *(undefined8 **)(&stack0x000003e8 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x000003f8 + lVar30) = 0x1a;
                    *(undefined8 *)(&stack0x00000400 + lVar30) = 0x1f;
                    *puVar36 = _DAT_0065feb0;
                    puVar36[1] = uVar42;
                    puVar36[2] = _DAT_0065fec0;
                    *(undefined2 *)(puVar36 + 3) = _DAT_0065fec8;
                    *(undefined1 *)((longlong)puVar36 + 0x1a) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33374;
                    cVar18 = FUN_0014cb00(_DAT_00b6b160,
                                          *(undefined8 *)((longlong)alStackX_8 + lVar30),
                                          &stack0x000003e8 + lVar30);
                    pcVar3 = _DAT_007ea590;
                    if (cVar18 != '\0') {
                      pcVar4 = *(code **)(*plVar32 + 0x20);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33390;
                      plVar35 = (longlong *)(*pcVar4)(plVar32);
                      if (plVar35 == (longlong *)0x0) {
                        iVar27 = -1;
                      }
                      else {
                        pcVar4 = *(code **)(*plVar35 + 0x48);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x333a8;
                        iVar27 = (*pcVar4)(plVar35);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x333b7;
                      (*pcVar3)(*(undefined8 *)((longlong)alStackX_8 + lVar30),(double)iVar27);
                      *(undefined8 *)(&stack0x000003c8 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000003d0 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000003d8 + lVar30) = 0;
                      *(undefined8 *)(&stack0x000003e0 + lVar30) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x333dc;
                      puVar36 = (undefined8 *)FUN_000108e0(0x20);
                      uVar42 = uRam000000000065feb8;
                      *(undefined8 **)(&stack0x000003c8 + lVar30) = puVar36;
                      *(undefined8 *)(&stack0x000003d8 + lVar30) = 0x1a;
                      *(undefined8 *)(&stack0x000003e0 + lVar30) = 0x1f;
                      *puVar36 = _DAT_0065feb0;
                      puVar36[1] = uVar42;
                      puVar36[2] = _DAT_0065fec0;
                      *(undefined2 *)(puVar36 + 3) = _DAT_0065fec8;
                      *(undefined1 *)((longlong)puVar36 + 0x1a) = 0;
                      *(undefined4 *)(&stack0xffffffffffffffe8 + lVar30) = 1;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33449;
                      FUN_0014d410(_DAT_00b6b160,*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                   &stack0x000003c8 + lVar30,1);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33458;
                      cVar18 = FUN_00055ca0(*(undefined8 *)((longlong)alStackX_8 + lVar30),
                                            0xffffffff);
                      if (cVar18 != '\0') {
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3346e;
                        uVar24 = (*_DAT_007ea140)(*(undefined8 *)((longlong)alStackX_8 + lVar30));
                        *(undefined4 *)(&stack0x00000090 + lVar30) = uVar24;
                        *(longlong *)(&stack0x00000110 + lVar30) = (longlong)alStackX_8 + lVar30;
                        *(undefined1 **)(&stack0x00000118 + lVar30) = &stack0x00000090 + lVar30;
                        *(undefined1 *)(lVar49 + 0x8d) = 1;
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x334ad;
                        uVar20 = FUN_00034fe0(&stack0x00000110 + lVar30,0x65fc4c);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x334c3;
                        uVar21 = FUN_00034fe0(&stack0x00000110 + lVar30,0x65faec);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x334d9;
                        uVar22 = FUN_00034fe0(&stack0x00000110 + lVar30,0x65fb80);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x334ef;
                        uVar23 = FUN_00034fe0(&stack0x00000110 + lVar30,0x65fb74);
                        *(undefined1 *)((longlong)&uStackX_24 + lVar30) = uVar23;
                        *(undefined1 *)((longlong)&uStackX_24 + lVar30 + 1) = uVar22;
                        *(undefined1 *)((longlong)&uStackX_24 + lVar30 + 2) = uVar21;
                        *(undefined1 *)((longlong)&uStackX_24 + lVar30 + 3) = uVar20;
                        lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                        *(undefined4 *)(lVar49 + 0x8e) =
                             *(undefined4 *)((longlong)&uStackX_24 + lVar30);
                      }
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3351f;
                      FUN_00055e80(*(undefined8 *)((longlong)alStackX_8 + lVar30),1);
                    }
                  }
                  pcVar3 = *(code **)(*plVar32 + 0x20);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33535;
                  plVar35 = (longlong *)(*pcVar3)(plVar32);
                  pcVar3 = *(code **)(*plVar35 + 0x40);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33541;
                  uVar20 = (*pcVar3)(plVar35);
                  *(undefined1 *)(lVar49 + 0x93) = uVar20;
                  pcVar3 = *(code **)(*plVar32 + 0x48);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33554;
                  puVar36 = (undefined8 *)(*pcVar3)(plVar32);
                  *(undefined8 *)(lVar49 + 0xe4) = *puVar36;
                  *(undefined4 *)(lVar49 + 0xec) = *(undefined4 *)(puVar36 + 1);
                  plVar35 = *(longlong **)(&stack0x00000038 + lVar30);
                  pcVar3 = *(code **)(*plVar35 + 0x48);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3357a;
                  pfVar37 = (float *)(*pcVar3)(plVar35);
                  pcVar3 = *(code **)(*plVar32 + 0x48);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3358a;
                  pfVar38 = (float *)(*pcVar3)(plVar32);
                  fVar59 = (*pfVar37 - *pfVar38) * (*pfVar37 - *pfVar38) +
                           (pfVar37[1] - pfVar38[1]) * (pfVar37[1] - pfVar38[1]) +
                           (pfVar37[2] - pfVar38[2]) * (pfVar37[2] - pfVar38[2]);
                  if (fVar59 < 0.0) {
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x335d3;
                    fVar59 = (float)FUN_005695e0();
                  }
                  else {
                    fVar59 = SQRT(fVar59);
                  }
                  *(float *)(lVar49 + 200) = fVar59;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x335ea;
                  lVar31 = FUN_00006cb0(plVar32,0x643a00);
                  if (lVar31 == 0) {
                    dVar56 = 0.0;
                  }
                  else {
                    dVar56 = *(double *)(lVar31 + (longlong)plVar32);
                  }
                  *(double *)(lVar49 + 0xd0) = dVar56 - *(double *)(_DAT_007ea8b8 + 4);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3361e;
                  lVar31 = FUN_00006cb0(plVar32,0x65fc18);
                  if (lVar31 == 0) {
                    uVar24 = 0;
                    uVar42 = 0;
                  }
                  else {
                    uVar42 = *(undefined8 *)(lVar31 + (longlong)plVar32);
                    uVar24 = *(undefined4 *)(lVar31 + 8 + (longlong)plVar32);
                  }
                  *(undefined8 *)(lVar49 + 0xf0) = uVar42;
                  *(undefined4 *)(lVar49 + 0xf8) = uVar24;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33657;
                  lVar31 = FUN_00006cb0(plVar32,0x647858);
                  if (lVar31 == 0) {
                    uVar24 = 0;
                    uVar42 = 0;
                  }
                  else {
                    uVar42 = *(undefined8 *)(lVar31 + (longlong)plVar32);
                    uVar24 = *(undefined4 *)(lVar31 + 8 + (longlong)plVar32);
                  }
                  *(undefined8 *)(lVar49 + 0x114) = uVar42;
                  *(undefined4 *)(lVar49 + 0x11c) = uVar24;
                  *(undefined8 *)(&stack0x000006c8 + lVar30) = 0;
                  *(undefined8 *)(&stack0x000006d0 + lVar30) = 0;
                  *(undefined8 *)(&stack0x000006d8 + lVar30) = 0;
                  *(undefined8 *)(&stack0x000006e0 + lVar30) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x336a2;
                  puVar36 = (undefined8 *)FUN_000108e0(0x20);
                  uVar42 = uRam000000000065ff00;
                  *(undefined8 **)(&stack0x000006c8 + lVar30) = puVar36;
                  *(undefined8 *)(&stack0x000006d8 + lVar30) = uVar16;
                  *(undefined8 *)(&stack0x000006e0 + lVar30) = uVar17;
                  *puVar36 = _DAT_0065fef8;
                  puVar36[1] = uVar42;
                  puVar36[2] = _DAT_0065ff08;
                  *(undefined1 *)(puVar36 + 3) = DAT_0065ff10;
                  *(undefined1 *)((longlong)puVar36 + 0x19) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x336f5;
                  plVar46 = (longlong *)
                            FUN_00010600(0xb6e200,&stack0x00000eb8 + lVar30,
                                         &stack0x000006c8 + lVar30);
                  cVar18 = *(char *)(*plVar46 + 0x30);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33709;
                  FUN_00010ce0(&stack0x000006c8 + lVar30);
                  if (cVar18 == '\0') {
                    pcVar3 = *(code **)(*plVar33 + 0x20);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33758;
                    puVar36 = (undefined8 *)(*pcVar3)(plVar33);
                    *(undefined8 *)(lVar49 + 0x108) = *puVar36;
                    *(undefined4 *)(lVar49 + 0x110) = *(undefined4 *)(puVar36 + 1);
                    pcVar3 = *(code **)(*plVar33 + 0x18);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3377a;
                    puVar36 = (undefined8 *)(*pcVar3)(plVar33);
                    *(undefined8 *)(lVar49 + 0xfc) = *puVar36;
                    *(undefined4 *)(lVar49 + 0x104) = *(undefined4 *)(puVar36 + 1);
                  }
                  else {
                    *(undefined4 *)(lVar49 + 0xfc) = 0xc1800000;
                    *(undefined4 *)(lVar49 + 0x100) = 0xc1800000;
                    *(undefined4 *)(lVar49 + 0x104) = 0;
                    *(undefined4 *)(lVar49 + 0x108) = 0x41800000;
                    *(undefined4 *)(lVar49 + 0x10c) = 0x41800000;
                    *(undefined4 *)(lVar49 + 0x110) = 0x42900000;
                  }
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3379e;
                  lVar31 = FUN_00006cb0(plVar32,0x643830);
                  puVar36 = (undefined8 *)(lVar31 + -0x4c + (longlong)plVar32);
                  uVar42 = puVar36[1];
                  *(undefined8 *)(lVar49 + 0x120) = *puVar36;
                  *(undefined8 *)(lVar49 + 0x128) = uVar42;
                  puVar36 = (undefined8 *)(lVar31 + -0x3c + (longlong)plVar32);
                  uVar42 = puVar36[1];
                  *(undefined8 *)(lVar49 + 0x130) = *puVar36;
                  *(undefined8 *)(lVar49 + 0x138) = uVar42;
                  puVar36 = (undefined8 *)(lVar31 + -0x2c + (longlong)plVar32);
                  uVar42 = puVar36[1];
                  *(undefined8 *)(lVar49 + 0x140) = *puVar36;
                  *(undefined8 *)(lVar49 + 0x148) = uVar42;
                  *(undefined1 *)(lVar49 + 0x96) = 0;
                  *(undefined8 *)(&stack0x00000628 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000630 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000638 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000640 + lVar30) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x337ed;
                  puVar36 = (undefined8 *)FUN_000108e0(0x20);
                  uVar42 = uRam000000000065ff00;
                  *(undefined8 **)(&stack0x00000628 + lVar30) = puVar36;
                  *(undefined8 *)(&stack0x00000638 + lVar30) = uVar16;
                  *(undefined8 *)(&stack0x00000640 + lVar30) = uVar17;
                  *puVar36 = _DAT_0065fef8;
                  puVar36[1] = uVar42;
                  puVar36[2] = _DAT_0065ff08;
                  *(undefined1 *)(puVar36 + 3) = DAT_0065ff10;
                  *(undefined1 *)((longlong)puVar36 + 0x19) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33840;
                  plVar33 = (longlong *)
                            FUN_00010600(0xb6e200,&stack0x00000e98 + lVar30,
                                         &stack0x00000628 + lVar30);
                  lVar31 = *plVar33;
                  (&stack0x00000000)[lVar30] = 0;
                  (&stack0xfffffffffffffff8)[lVar30] = *(undefined1 *)(lVar31 + 0x30);
                  (&stack0xfffffffffffffff0)[lVar30] = 1;
                  *(longlong *)(&stack0xffffffffffffffe8 + lVar30) = lVar49 + 0xa4;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3387e;
                  cVar18 = FUN_00007eb0(plVar32,lVar49 + 0x98,lVar49 + 0x9c,lVar49 + 0xa0);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3388e;
                  FUN_00010ce0(&stack0x00000628 + lVar30);
                  if (cVar18 == '\0') {
                    *(undefined1 *)(lVar49 + 0x94) = 0;
                    uVar28 = *(uint *)(&stack0x00004430 + lVar30);
                  }
                  else {
                    *(undefined1 *)(lVar49 + 0x94) = 1;
                    pcVar3 = *(code **)(*plVar32 + 0x8b8);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x338ad;
                    plVar33 = (longlong *)(*pcVar3)(plVar32);
                    if (plVar33 == (longlong *)0x0) {
                      lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33a9e;
                      FUN_0002a700(lVar49 + 0x60,&DAT_00643fa0,7);
                    }
                    else {
                      *(undefined8 *)(&stack0x00000648 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000650 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000658 + lVar30) = 0;
                      *(undefined8 *)(&stack0x00000660 + lVar30) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x338da;
                      puVar36 = (undefined8 *)FUN_000108e0(0x20);
                      uVar42 = uRam000000000065fa80;
                      *(undefined8 **)(&stack0x00000648 + lVar30) = puVar36;
                      *(undefined8 *)(&stack0x00000658 + lVar30) = _DAT_00683a50;
                      *(undefined8 *)(&stack0x00000660 + lVar30) = uRam0000000000683a58;
                      *puVar36 = _DAT_0065fa78;
                      puVar36[1] = uVar42;
                      puVar36[2] = _DAT_0065fa88;
                      *(undefined4 *)(puVar36 + 3) = _DAT_0065fa90;
                      *(undefined1 *)((longlong)puVar36 + 0x1c) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33933;
                      plVar46 = (longlong *)
                                FUN_00010600(0xb6e200,&stack0x00000e68 + lVar30,
                                             &stack0x00000648 + lVar30);
                      cVar18 = *(char *)(*plVar46 + 0x30);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33947;
                      FUN_00010ce0(&stack0x00000648 + lVar30);
                      if (cVar18 == '\0') {
                        uVar42 = *(undefined8 *)(*(longlong *)(&stack0x00004428 + lVar30) + 0x10);
                        pcVar3 = *(code **)(*plVar33 + 0xb18);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33999;
                        uVar45 = (*pcVar3)(plVar33);
                        pcVar3 = *(code **)(*plVar33 + 0xb10);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x339ab;
                        uVar48 = (*pcVar3)(plVar33);
                        if ((uVar45 < 0x10000) || (uVar48 < 0x10000)) {
                          *(undefined8 *)(&stack0x00000248 + lVar30) = uVar53;
                          *(undefined8 *)(&stack0x00000250 + lVar30) = uVar39;
                          *(undefined8 *)(&stack0x00000258 + lVar30) = 0xf;
                          *(undefined4 *)(&stack0x00000240 + lVar30) = _DAT_00643fa0;
                          *(undefined2 *)(&stack0x00000244 + lVar30) = _DAT_00643fa4;
                          (&stack0x00000246)[lVar30] = DAT_00643fa6;
                          (&stack0x00000247)[lVar30] = 0;
                        }
                        else {
                          *(undefined1 **)(&stack0x00004440 + lVar30) = &stack0x00000dd8 + lVar30;
                          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x339dc;
                          uVar55 = FUN_0000ca20(&stack0x00000dd8 + lVar30,uVar48);
                          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x339ef;
                          uVar44 = FUN_0000ca20(&stack0x00000df8 + lVar30,uVar45);
                          *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33a06;
                          FUN_0002f700(&stack0x00000240 + lVar30,uVar42,uVar44,uVar55);
                        }
                        *(uint *)(&stack0x00004430 + lVar30) =
                             *(uint *)(&stack0x00004430 + lVar30) | 0x40;
                        lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33a6f;
                        FUN_0001eb30(lVar49 + 0x60,&stack0x00000240 + lVar30);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33a7c;
                        FUN_00010ce0(&stack0x00000240 + lVar30);
                        plVar35 = *(longlong **)(&stack0x00000038 + lVar30);
                      }
                      else {
                        pcVar3 = *(code **)(*plVar33 + 0xb10);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3395a;
                        lVar31 = (*pcVar3)();
                        lVar49 = -1;
                        do {
                          lVar49 = lVar49 + 1;
                        } while (*(char *)(lVar31 + lVar49) != '\0');
                        lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3397c;
                        FUN_0002a700(lVar49 + 0x60,lVar31);
                      }
                    }
                    pcVar3 = *(code **)(*plVar32 + 0x370);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33aae;
                    iVar27 = (*pcVar3)(plVar32);
                    *(float *)(lVar49 + 0xb8) = (float)iVar27;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33acc;
                    lVar31 = FUN_00006cb0(plVar32,0x643800);
                    if ((lVar31 == 0) || (-1 < *(int *)(lVar31 + (longlong)plVar32))) {
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33aeb;
                      uVar45 = FUN_00006cb0(plVar32,0x643800);
                      if (uVar45 != 0) {
                        uVar45 = (ulonglong)*(uint *)(uVar45 + (longlong)plVar32);
                      }
                    }
                    else {
                      uVar45 = 0;
                    }
                    *(float *)(lVar49 + 0xbc) = (float)(int)uVar45;
                    *(undefined8 *)(&stack0x00000198 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000001a0 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000001a8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000001b0 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33b24;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065f998;
                    *(undefined8 **)(&stack0x00000198 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x000001a8 + lVar30) = uVar12;
                    *(undefined8 *)(&stack0x000001b0 + lVar30) = uVar13;
                    *puVar36 = _DAT_0065f990;
                    puVar36[1] = uVar42;
                    *(undefined1 *)(puVar36 + 2) = 0;
                    uVar28 = *(uint *)(&stack0x00004430 + lVar30);
                    uVar25 = uVar28 | 4;
                    *(uint *)(&stack0x00004430 + lVar30) = uVar25;
                    *(uint *)(&stack0x00004440 + lVar30) = uVar25;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33b78;
                    plVar33 = (longlong *)
                              FUN_00010600(0xb6e200,&stack0x00000e48 + lVar30,
                                           &stack0x00000198 + lVar30);
                    if ((*(char *)(*plVar33 + 0x30) == '\0') || (_DAT_007ea0f8 == (longlong *)0x0))
                    {
                      bVar7 = false;
                    }
                    else {
                      bVar7 = true;
                    }
                    uVar28 = uVar28 & 0xfffffffb;
                    *(uint *)(&stack0x00004430 + lVar30) = uVar28;
                    if (0xf < *(ulonglong *)(&stack0x000001b0 + lVar30)) {
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33bc4;
                      FUN_00011830(&stack0x00000198 + lVar30,
                                   *(undefined8 *)(&stack0x00000198 + lVar30));
                    }
                    *(undefined8 *)(&stack0x000001a8 + lVar30) = uVar54;
                    *(undefined8 *)(&stack0x000001b0 + lVar30) = uVar9;
                    (&stack0x00000198)[lVar30] = 0;
                    if (bVar7) {
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33bec;
                      uVar45 = FUN_00006cb0(plVar32,0x65fee8);
                      if (uVar45 != 0) {
                        uVar45 = (ulonglong)*(uint *)(uVar45 + (longlong)plVar32);
                      }
                      *(float *)(lVar49 + 0xc0) = (float)(int)uVar45;
                      pcVar3 = *(code **)(*plVar32 + 0x20);
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33c11;
                      plVar33 = (longlong *)(*pcVar3)(plVar32);
                      if (plVar33 == (longlong *)0x0) {
                        iVar27 = -1;
                      }
                      else {
                        pcVar3 = *(code **)(*plVar33 + 0x48);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33c29;
                        iVar27 = (*pcVar3)(plVar33);
                      }
                      plVar33 = _DAT_007ea0f8;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33c41;
                      lVar31 = FUN_00006cb0(_DAT_007ea0f8,0x65ff18);
                      if (lVar31 == 0) {
                        lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                        *(undefined4 *)(lVar49 + 0xc4) = 0;
                      }
                      else {
                        lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                        *(float *)(lVar49 + 0xc4) =
                             (float)*(int *)((longlong)plVar33 + lVar31 + iVar27 * 4);
                      }
                    }
                    else {
                      *(undefined4 *)(lVar49 + 0xc0) = 0x42c80000;
                      *(undefined4 *)(lVar49 + 0xc4) = 0;
                    }
                  }
                  if ((_DAT_006fa9c0 == plVar32) || (_DAT_006fa550 == plVar32)) {
                    uVar42 = *(undefined8 *)(lVar49 + 0x180);
                    fVar59 = *(float *)(lVar49 + 0x188);
                    *(float *)(&stack0x00000080 + lVar30) = fVar59;
                    *(undefined8 *)(&stack0x00000078 + lVar30) = uVar42;
                    if (((float)uVar42 != 0.0) ||
                       ((*(float *)(&stack0x0000007c + lVar30) != 0.0 || (fVar59 != 0.0)))) {
                      *(undefined8 *)(&stack0x000000a0 + lVar30) = 0;
                      *(undefined4 *)(&stack0x000000a8 + lVar30) = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33d38;
                      cVar18 = FUN_00007930(&stack0x00000078 + lVar30,&stack0x000000a0 + lVar30,1);
                      if (cVar18 != '\0') {
                        *(undefined8 *)(lVar49 + 0xd8) = *(undefined8 *)(&stack0x000000a0 + lVar30);
                        *(undefined4 *)(lVar49 + 0xe0) = *(undefined4 *)(&stack0x000000a8 + lVar30);
                      }
                    }
                  }
                  *(undefined8 *)(&stack0x00000200 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000208 + lVar30) = 0;
                  *(undefined1 (*) [16])(&stack0x00000210 + lVar30) = ZEXT816(0);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33d7b;
                  puVar36 = (undefined8 *)FUN_000108e0(0x20);
                  uVar42 = uRam000000000065faa0;
                  *(undefined8 **)(&stack0x00000200 + lVar30) = puVar36;
                  *(undefined8 *)(&stack0x00000210 + lVar30) = _DAT_00683a40;
                  *(undefined8 *)(&stack0x00000218 + lVar30) = uRam0000000000683a48;
                  *puVar36 = _DAT_0065fa98;
                  puVar36[1] = uVar42;
                  puVar36[2] = _DAT_0065faa8;
                  *(undefined2 *)(puVar36 + 3) = _DAT_0065fab0;
                  *(undefined1 *)((longlong)puVar36 + 0x1a) = DAT_0065fab2;
                  *(undefined1 *)((longlong)puVar36 + 0x1b) = 0;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33de3;
                  plVar33 = (longlong *)
                            FUN_00010600(0xb6e200,&stack0x00000e58 + lVar30,
                                         &stack0x00000200 + lVar30);
                  cVar18 = *(char *)(*plVar33 + 0x30);
                  if (0xf < *(ulonglong *)(&stack0x00000218 + lVar30)) {
                    if ((0xfff < *(ulonglong *)(&stack0x00000218 + lVar30) + 1) &&
                       (0x1f < (*(longlong *)(&stack0x00000200 + lVar30) -
                               *(longlong *)(*(longlong *)(&stack0x00000200 + lVar30) + -8)) - 8U))
                    goto LAB_00034fa4;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33e2d;
                    FUN_0049c290();
                  }
                  *(undefined8 *)(&stack0x00000210 + lVar30) = uVar54;
                  *(undefined8 *)(&stack0x00000218 + lVar30) = uVar9;
                  (&stack0x00000200)[lVar30] = 0;
                  if (cVar18 != '\0') {
                    *(undefined8 *)(&stack0x00000358 + lVar30) = 0;
                    *(undefined4 *)(&stack0x00000360 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000368 + lVar30) = 0;
                    *(undefined4 *)(&stack0x00000370 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000378 + lVar30) = 0;
                    *(undefined4 *)(&stack0x00000380 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000388 + lVar30) = 0;
                    *(undefined4 *)(&stack0x00000390 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000ec8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000ed0 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000ed8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000ee0 + lVar30) = 0;
                    *(undefined4 *)(&stack0x00000ee8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000898 + lVar30) = 0x643970;
                    *(undefined4 *)(&stack0x000008b0 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33eed;
                    puVar36 = (undefined8 *)FUN_00007470(plVar32,&stack0x00000b50 + lVar30);
                    *(undefined8 *)(&stack0x00000348 + lVar30) = *puVar36;
                    fVar59 = *(float *)(puVar36 + 1);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33f0d;
                    puVar36 = (undefined8 *)FUN_00007470(plVar35,&stack0x00000b5c + lVar30);
                    uVar42 = *puVar36;
                    *(undefined8 *)(&stack0x00000498 + lVar30) = uVar42;
                    fVar2 = *(float *)(puVar36 + 1);
                    *(undefined8 *)(&stack0x00000358 + lVar30) = uVar42;
                    *(float *)(&stack0x00000360 + lVar30) = fVar2;
                    *(float *)(&stack0x00000368 + lVar30) =
                         *(float *)(&stack0x00000348 + lVar30) -
                         *(float *)(&stack0x00000498 + lVar30);
                    *(float *)(&stack0x0000036c + lVar30) =
                         *(float *)(&stack0x0000034c + lVar30) -
                         *(float *)(&stack0x0000049c + lVar30);
                    *(float *)(&stack0x00000370 + lVar30) = fVar59 - fVar2;
                    *(undefined2 *)(&stack0x000003a0 + lVar30) = 0x101;
                    *(longlong **)(&stack0x000008a0 + lVar30) = plVar35;
                    pcVar3 = *(code **)(*_DAT_007ea898 + 0x20);
                    *(undefined1 **)(&stack0xffffffffffffffe8 + lVar30) = &stack0x00000ec8 + lVar30;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33fbe;
                    (*pcVar3)(_DAT_007ea898,&stack0x00000358 + lVar30,0x46004003,
                              &stack0x00000898 + lVar30);
                    if (((*(longlong **)(&stack0x00000f20 + lVar30) != (longlong *)0x0) &&
                        (*(longlong **)(&stack0x00000f20 + lVar30) == plVar32)) ||
                       (fVar58 <= *(float *)(&stack0x00000ef4 + lVar30))) {
                      *(undefined1 *)(lVar49 + 0x96) = 1;
                    }
                  }
                  pcVar3 = *(code **)(*plVar32 + 0x28);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33ff3;
                  plVar33 = (longlong *)(*pcVar3)(plVar32);
                  pcVar3 = *(code **)(*plVar33 + 0x48);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x33fff;
                  uVar42 = (*pcVar3)(plVar33);
                  pcVar3 = *(code **)(*_DAT_007ea880 + 0xe0);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34016;
                  lVar31 = (*pcVar3)(_DAT_007ea880,uVar42);
                  if (lVar31 == 0) {
LAB_000340da:
                    bVar7 = false;
                  }
                  else {
                    pcVar3 = *(code **)(*plVar32 + 0x20);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3402f;
                    plVar33 = (longlong *)(*pcVar3)(plVar32);
                    pcVar3 = *(code **)(*plVar33 + 0x40);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3403b;
                    cVar18 = (*pcVar3)(plVar33);
                    if (cVar18 != '\0') goto LAB_000340da;
                    *(undefined8 *)(&stack0x00000668 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000670 + lVar30) = 0;
                    *(undefined1 (*) [16])(&stack0x00000678 + lVar30) = ZEXT816(0);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34064;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065f9c0;
                    *(undefined8 **)(&stack0x00000668 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x00000678 + lVar30) = _DAT_006839c0;
                    *(undefined8 *)(&stack0x00000680 + lVar30) = uRam00000000006839c8;
                    *puVar36 = _DAT_0065f9b8;
                    puVar36[1] = uVar42;
                    *(undefined2 *)(puVar36 + 2) = _DAT_0065f9c8;
                    *(undefined1 *)((longlong)puVar36 + 0x12) = DAT_0065f9ca;
                    *(undefined1 *)((longlong)puVar36 + 0x13) = 0;
                    uVar28 = uVar28 | 8;
                    *(uint *)(&stack0x00004430 + lVar30) = uVar28;
                    *(uint *)(&stack0x00004440 + lVar30) = uVar28;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x340cd;
                    plVar33 = (longlong *)
                              FUN_00010600(0xb6e200,&stack0x00000e88 + lVar30,
                                           &stack0x00000668 + lVar30);
                    if (*(char *)(*plVar33 + 0x30) == '\0') goto LAB_000340da;
                    bVar7 = true;
                  }
                  if ((uVar28 & 8) != 0) {
                    uVar28 = uVar28 & 0xfffffff7;
                    *(uint *)(&stack0x00004430 + lVar30) = uVar28;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x340f9;
                    FUN_00010ce0(&stack0x00000668 + lVar30);
                  }
                  lVar43 = *(longlong *)(lVar49 + 0x150);
                  if (bVar7) {
                    if (lVar43 != *(longlong *)(lVar49 + 0x158)) {
                      *(longlong *)(lVar49 + 0x158) = lVar43;
                    }
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34128;
                    FUN_00007500(plVar32);
                    *(undefined8 *)(&stack0xffffffffffffffe8 + lVar30) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34145;
                    cVar18 = FUN_00007160(plVar32,&stack0x00001338 + lVar30);
                    if (cVar18 != '\0') {
                      for (iVar27 = 0; iVar27 < *(int *)(lVar31 + 0x9c); iVar27 = iVar27 + 1) {
                        lVar43 = (longlong)iVar27;
                        lVar50 = lVar43 * 0xd8 + *(int *)(lVar31 + 0xa0) + lVar31;
                        if (((lVar50 != 0) && ((*(uint *)(lVar50 + 0xa0) & 0x100) != 0)) &&
                           (*(int *)(lVar50 + 4) != -1)) {
                          fVar59 = *(float *)(&stack0x00001364 + lVar43 * 0x30 + lVar30);
                          fVar2 = *(float *)(&stack0x00001354 + lVar43 * 0x30 + lVar30);
                          fVar1 = *(float *)(&stack0x00001344 + lVar43 * 0x30 + lVar30);
                          lVar43 = (longlong)*(int *)(lVar50 + 4) * 0x30;
                          if ((((fVar1 != 0.0) || (fVar2 != 0.0)) || (fVar59 != 0.0)) &&
                             (((*(float *)(&stack0x00001344 + lVar43 + lVar30) != 0.0 ||
                               (*(float *)(&stack0x00001354 + lVar43 + lVar30) != 0.0)) ||
                              (*(float *)(&stack0x00001364 + lVar43 + lVar30) != 0.0)))) {
                            *(undefined8 *)(&stack0x000000b0 + lVar30) = 0;
                            *(undefined4 *)(&stack0x000000b8 + lVar30) = 0;
                            *(float *)(&stack0x00000130 + lVar30) = fVar1;
                            *(float *)(&stack0x00000134 + lVar30) = fVar2;
                            *(float *)(&stack0x00000138 + lVar30) = fVar59;
                            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3424f;
                            cVar18 = FUN_00007930(&stack0x00000130 + lVar30,
                                                  &stack0x000000b0 + lVar30,1);
                            if (cVar18 != '\0') {
                              *(undefined8 *)(&stack0x000000c0 + lVar30) = 0;
                              *(undefined4 *)(&stack0x000000c8 + lVar30) = 0;
                              lVar43 = (longlong)*(int *)(lVar50 + 4);
                              uVar24 = *(undefined4 *)(&stack0x00001364 + lVar43 * 0x30 + lVar30);
                              uVar29 = *(undefined4 *)(&stack0x00001354 + lVar43 * 0x30 + lVar30);
                              *(undefined4 *)(&stack0x0000013c + lVar30) =
                                   *(undefined4 *)(&stack0x00001344 + lVar43 * 0x30 + lVar30);
                              *(undefined4 *)(&stack0x00000140 + lVar30) = uVar29;
                              *(undefined4 *)(&stack0x00000144 + lVar30) = uVar24;
                              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x342c4;
                              cVar18 = FUN_00007930(&stack0x0000013c + lVar30,
                                                    &stack0x000000c0 + lVar30);
                              if (cVar18 != '\0') {
                                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x342d5;
                                FUN_00029bd0(&stack0x000004a8 + lVar30);
                                *(undefined8 *)(&stack0x000004a8 + lVar30) =
                                     *(undefined8 *)(&stack0x000000b0 + lVar30);
                                *(undefined4 *)(&stack0x000004b0 + lVar30) =
                                     *(undefined4 *)(&stack0x000000b8 + lVar30);
                                *(undefined8 *)(&stack0x000004b4 + lVar30) =
                                     *(undefined8 *)(&stack0x000000c0 + lVar30);
                                *(undefined4 *)(&stack0x000004bc + lVar30) =
                                     *(undefined4 *)(&stack0x000000c8 + lVar30);
                                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34329;
                                FUN_00036990(lVar49 + 0x150,&stack0x000004a8 + lVar30);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else if (lVar43 != *(longlong *)(lVar49 + 0x158)) {
                    *(longlong *)(lVar49 + 0x158) = lVar43;
                  }
                  pcVar3 = *(code **)(*plVar32 + 0x20);
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34349;
                  plVar33 = (longlong *)(*pcVar3)(plVar32);
                  if (plVar33 == (longlong *)0x0) {
                    iVar27 = -1;
                  }
                  else {
                    pcVar3 = *(code **)(*plVar33 + 0x48);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34361;
                    iVar27 = (*pcVar3)(plVar33);
                  }
                  uVar45 = (ulonglong)iVar27;
                  if (0x80 < uVar45) goto LAB_00034f85;
                  uVar25 = uVar28;
                  if (lVar31 == 0) {
LAB_000344b4:
                    bVar7 = false;
                  }
                  else {
                    pcVar3 = *(code **)(*plVar32 + 0x20);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34389;
                    plVar32 = (longlong *)(*pcVar3)(plVar32);
                    pcVar3 = *(code **)(*plVar32 + 0x40);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34395;
                    cVar18 = (*pcVar3)(plVar32);
                    if ((cVar18 != '\0') || (*(longlong *)(uVar45 * 0x28 + 0x7d4b10) == 0))
                    goto LAB_000344b4;
                    *(undefined8 *)(&stack0x00000220 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000228 + lVar30) = 0;
                    *(undefined1 (*) [16])(&stack0x00000230 + lVar30) = ZEXT816(0);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x343d1;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065f9d8;
                    *(undefined8 **)(&stack0x00000220 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x00000230 + lVar30) = _DAT_006839d0;
                    *(undefined8 *)(&stack0x00000238 + lVar30) = uRam00000000006839d8;
                    *puVar36 = _DAT_0065f9d0;
                    puVar36[1] = uVar42;
                    *(undefined4 *)(puVar36 + 2) = _DAT_0065f9e0;
                    *(undefined1 *)((longlong)puVar36 + 0x14) = 0;
                    uVar25 = uVar28 | 0x10;
                    *(uint *)(&stack0x00004430 + lVar30) = uVar25;
                    *(uint *)(&stack0x00004440 + lVar30) = uVar25;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3442e;
                    plVar32 = (longlong *)
                              FUN_00010600(0xb6e200,&stack0x00000e78 + lVar30,
                                           &stack0x00000220 + lVar30);
                    if (*(char *)(*plVar32 + 0x30) == '\0') goto LAB_000344b4;
                    *(undefined8 *)(&stack0x000001b8 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000001c0 + lVar30) = 0;
                    *(undefined8 *)(&stack0x000001c8 + lVar30) = uVar10;
                    *(undefined8 *)(&stack0x000001d0 + lVar30) = uVar11;
                    *(undefined8 *)(&stack0x000001b8 + lVar30) = _DAT_006439b8;
                    (&stack0x000001c0)[lVar30] = DAT_006439c0;
                    (&stack0x000001c1)[lVar30] = 0;
                    uVar25 = uVar28 | 0x30;
                    *(uint *)(&stack0x00004430 + lVar30) = uVar25;
                    *(uint *)(&stack0x00004440 + lVar30) = uVar25;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x344a0;
                    plVar32 = (longlong *)
                              FUN_00010600(0xb6e200,&stack0x00000e28 + lVar30,
                                           &stack0x000001b8 + lVar30);
                    if (*(char *)(*plVar32 + 0x30) == '\0') goto LAB_000344b4;
                    bVar7 = true;
                  }
                  if ((uVar25 & 0x20) != 0) {
                    uVar25 = uVar25 & 0xffffffdf;
                    *(uint *)(&stack0x00004430 + lVar30) = uVar25;
                    if (0xf < *(ulonglong *)(&stack0x000001d0 + lVar30)) {
                      if ((0xfff < *(ulonglong *)(&stack0x000001d0 + lVar30) + 1) &&
                         (0x1f < (*(longlong *)(&stack0x000001b8 + lVar30) -
                                 *(longlong *)(*(longlong *)(&stack0x000001b8 + lVar30) + -8)) - 8U)
                         ) goto LAB_00034f8b;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34509;
                      FUN_0049c290();
                    }
                    *(undefined8 *)(&stack0x000001c8 + lVar30) = uVar54;
                    *(undefined8 *)(&stack0x000001d0 + lVar30) = uVar9;
                    (&stack0x000001b8)[lVar30] = 0;
                  }
                  if ((uVar25 & 0x10) != 0) {
                    *(uint *)(&stack0x00004430 + lVar30) = uVar25 & 0xffffffef;
                    if (0xf < *(ulonglong *)(&stack0x00000238 + lVar30)) {
                      if ((0xfff < *(ulonglong *)(&stack0x00000238 + lVar30) + 1) &&
                         (0x1f < (*(longlong *)(&stack0x00000220 + lVar30) -
                                 *(longlong *)(*(longlong *)(&stack0x00000220 + lVar30) + -8)) - 8U)
                         ) goto LAB_00034fa4;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3456d;
                      FUN_0049c290();
                    }
                    *(undefined8 *)(&stack0x00000230 + lVar30) = uVar54;
                    *(undefined8 *)(&stack0x00000238 + lVar30) = uVar9;
                    (&stack0x00000220)[lVar30] = 0;
                  }
                  lVar43 = *(longlong *)(lVar49 + 0x168);
                  if (bVar7) {
                    if (lVar43 != *(longlong *)(lVar49 + 0x170)) {
                      *(longlong *)(lVar49 + 0x170) = lVar43;
                    }
                    *(undefined8 *)(&stack0x00000280 + lVar30) = 0;
                    *(undefined8 *)(&stack0x00000288 + lVar30) = 0;
                    *(undefined1 (*) [16])(&stack0x00000290 + lVar30) = ZEXT816(0);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x345c1;
                    puVar36 = (undefined8 *)FUN_000108e0(0x20);
                    uVar42 = uRam000000000065fa48;
                    *(undefined8 **)(&stack0x00000280 + lVar30) = puVar36;
                    *(undefined8 *)(&stack0x00000290 + lVar30) = uVar14;
                    *(undefined8 *)(&stack0x00000298 + lVar30) = uVar15;
                    *puVar36 = _DAT_0065fa40;
                    puVar36[1] = uVar42;
                    puVar36[2] = _DAT_0065fa50;
                    *(undefined1 *)(puVar36 + 3) = 0;
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3460a;
                    plVar32 = (longlong *)
                              FUN_00010600(0xb6e200,&stack0x00000e18 + lVar30,
                                           &stack0x00000280 + lVar30);
                    cVar18 = *(char *)(*plVar32 + 0x30);
                    if (0xf < *(ulonglong *)(&stack0x00000298 + lVar30)) {
                      if ((0xfff < *(ulonglong *)(&stack0x00000298 + lVar30) + 1) &&
                         (0x1f < (*(longlong *)(&stack0x00000280 + lVar30) -
                                 *(longlong *)(*(longlong *)(&stack0x00000280 + lVar30) + -8)) - 8U)
                         ) goto LAB_00034fa4;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34654;
                      FUN_0049c290();
                    }
                    *(undefined8 *)(&stack0x00000290 + lVar30) = uVar54;
                    *(undefined8 *)(&stack0x00000298 + lVar30) = uVar9;
                    (&stack0x00000280)[lVar30] = 0;
                    if (cVar18 == '\0') {
                      lVar49 = *(longlong *)
                                (*(longlong *)(uVar45 * 0x28 + 0x7d4af8) +
                                (*(longlong *)(uVar45 * 0x28 + 0x7d4b08) + -1 +
                                 *(longlong *)(uVar45 * 0x28 + 0x7d4b10) &
                                *(longlong *)(uVar45 * 0x28 + 0x7d4b00) - 1U) * 8);
                      for (iVar27 = 0; iVar27 < *(int *)(lVar31 + 0x9c); iVar27 = iVar27 + 1) {
                        lVar43 = (longlong)iVar27;
                        lVar50 = lVar43 * 0xd8 + *(int *)(lVar31 + 0xa0) + lVar31;
                        if (((lVar50 != 0) && ((*(uint *)(lVar50 + 0xa0) & 0x100) != 0)) &&
                           (*(int *)(lVar50 + 4) != -1)) {
                          fVar59 = *(float *)(lVar49 + 0x50 + lVar43 * 0x30);
                          fVar2 = *(float *)(lVar49 + 0x40 + lVar43 * 0x30);
                          fVar1 = *(float *)(lVar49 + 0x30 + lVar43 * 0x30);
                          lVar43 = (longlong)*(int *)(lVar50 + 4) * 0x30;
                          if ((((fVar1 != 0.0) || (fVar2 != 0.0)) || (fVar59 != 0.0)) &&
                             (((*(float *)(lVar43 + 0x30 + lVar49) != 0.0 ||
                               (*(float *)(lVar43 + 0x40 + lVar49) != 0.0)) ||
                              (*(float *)(lVar43 + 0x50 + lVar49) != 0.0)))) {
                            *(undefined8 *)(&stack0x000000f0 + lVar30) = 0;
                            *(undefined4 *)(&stack0x000000f8 + lVar30) = 0;
                            *(float *)(&stack0x00000160 + lVar30) = fVar1;
                            *(float *)(&stack0x00000164 + lVar30) = fVar2;
                            *(float *)(&stack0x00000168 + lVar30) = fVar59;
                            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x349ad;
                            cVar18 = FUN_00007930(&stack0x00000160 + lVar30,
                                                  &stack0x000000f0 + lVar30,1);
                            if (cVar18 != '\0') {
                              *(undefined8 *)(&stack0x00000028 + lVar30) = 0;
                              *(undefined4 *)(&stack0x00000030 + lVar30) = 0;
                              lVar43 = (longlong)*(int *)(lVar50 + 4);
                              uVar24 = *(undefined4 *)(lVar49 + 0x50 + lVar43 * 0x30);
                              uVar29 = *(undefined4 *)(lVar49 + 0x40 + lVar43 * 0x30);
                              *(undefined4 *)(&stack0x0000016c + lVar30) =
                                   *(undefined4 *)(lVar49 + 0x30 + lVar43 * 0x30);
                              *(undefined4 *)(&stack0x00000170 + lVar30) = uVar29;
                              *(undefined4 *)(&stack0x00000174 + lVar30) = uVar24;
                              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34a10;
                              cVar18 = FUN_00007930(&stack0x0000016c + lVar30,
                                                    &stack0x00000028 + lVar30);
                              if (cVar18 != '\0') {
                                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34a21;
                                FUN_00029bd0(&stack0x000002e0 + lVar30);
                                *(undefined8 *)(&stack0x000002e0 + lVar30) =
                                     *(undefined8 *)(&stack0x000000f0 + lVar30);
                                *(undefined4 *)(&stack0x000002e8 + lVar30) =
                                     *(undefined4 *)(&stack0x000000f8 + lVar30);
                                *(undefined8 *)(&stack0x000002ec + lVar30) =
                                     *(undefined8 *)(&stack0x00000028 + lVar30);
                                *(undefined4 *)(&stack0x000002f4 + lVar30) =
                                     *(undefined4 *)(&stack0x00000030 + lVar30);
                                lVar43 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                                *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34a74;
                                FUN_00036990(lVar43 + 0x168,&stack0x000002e0 + lVar30);
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      uVar48 = *(ulonglong *)(uVar45 * 0x28 + 0x7d4b08);
                      uVar51 = *(longlong *)(uVar45 * 0x28 + 0x7d4b10) + uVar48;
                      for (; uVar48 != uVar51; uVar48 = uVar48 + 1) {
                        lVar49 = *(longlong *)
                                  (*(longlong *)(uVar45 * 0x28 + 0x7d4af8) +
                                  (*(longlong *)(uVar45 * 0x28 + 0x7d4b00) - 1U & uVar48) * 8);
                        iVar27 = 0;
                        while (iVar27 < *(int *)(lVar31 + 0x9c)) {
                          lVar43 = (longlong)iVar27;
                          lVar50 = lVar43 * 0xd8 + *(int *)(lVar31 + 0xa0) + lVar31;
                          if (((lVar50 == 0) || ((*(uint *)(lVar50 + 0xa0) & 0x100) == 0)) ||
                             (*(int *)(lVar50 + 4) == -1)) {
LAB_00034889:
                            iVar27 = iVar27 + 1;
                          }
                          else {
                            fVar59 = *(float *)(lVar49 + 0x50 + lVar43 * 0x30);
                            fVar2 = *(float *)(lVar49 + 0x40 + lVar43 * 0x30);
                            fVar1 = *(float *)(lVar49 + 0x30 + lVar43 * 0x30);
                            lVar43 = (longlong)*(int *)(lVar50 + 4) * 0x30;
                            if ((((fVar1 == 0.0) && (fVar2 == 0.0)) && (fVar59 == 0.0)) ||
                               (((*(float *)(lVar43 + 0x30 + lVar49) == 0.0 &&
                                 (*(float *)(lVar43 + 0x40 + lVar49) == 0.0)) &&
                                (*(float *)(lVar43 + 0x50 + lVar49) == 0.0)))) goto LAB_00034889;
                            *(undefined8 *)(&stack0x000000d0 + lVar30) = 0;
                            *(undefined4 *)(&stack0x000000d8 + lVar30) = 0;
                            *(float *)(&stack0x00000148 + lVar30) = fVar1;
                            *(float *)(&stack0x0000014c + lVar30) = fVar2;
                            *(float *)(&stack0x00000150 + lVar30) = fVar59;
                            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x3478d;
                            cVar18 = FUN_00007930(&stack0x00000148 + lVar30,
                                                  &stack0x000000d0 + lVar30,1);
                            if (cVar18 == '\0') goto LAB_00034889;
                            *(undefined8 *)(&stack0x000000e0 + lVar30) = 0;
                            *(undefined4 *)(&stack0x000000e8 + lVar30) = 0;
                            lVar43 = (longlong)*(int *)(lVar50 + 4);
                            uVar24 = *(undefined4 *)(lVar49 + 0x50 + lVar43 * 0x30);
                            uVar29 = *(undefined4 *)(lVar49 + 0x40 + lVar43 * 0x30);
                            *(undefined4 *)(&stack0x00000154 + lVar30) =
                                 *(undefined4 *)(lVar49 + 0x30 + lVar43 * 0x30);
                            *(undefined4 *)(&stack0x00000158 + lVar30) = uVar29;
                            *(undefined4 *)(&stack0x0000015c + lVar30) = uVar24;
                            *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x347f9;
                            cVar18 = FUN_00007930(&stack0x00000154 + lVar30,
                                                  &stack0x000000e0 + lVar30);
                            if (cVar18 == '\0') goto LAB_00034889;
                            *(undefined8 *)(&stack0x000001e8 + lVar30) =
                                 *(undefined8 *)(&stack0x000000d0 + lVar30);
                            *(undefined4 *)(&stack0x000001f0 + lVar30) =
                                 *(undefined4 *)(&stack0x000000d8 + lVar30);
                            *(undefined8 *)(&stack0x000001f4 + lVar30) =
                                 *(undefined8 *)(&stack0x000000e0 + lVar30);
                            *(undefined4 *)(&stack0x000001fc + lVar30) =
                                 *(undefined4 *)(&stack0x000000e8 + lVar30);
                            lVar43 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                            pauVar5 = *(undefined1 (**) [16])(lVar43 + 0x170);
                            if (pauVar5 == *(undefined1 (**) [16])(lVar43 + 0x178)) {
                              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34889;
                              FUN_0003a230(lVar43 + 0x168,pauVar5,&stack0x000001e8 + lVar30);
                              goto LAB_00034889;
                            }
                            *pauVar5 = *(undefined1 (*) [16])(&stack0x000001e8 + lVar30);
                            *(undefined8 *)pauVar5[1] = *(undefined8 *)(&stack0x000001f8 + lVar30);
                            *(longlong *)(lVar43 + 0x170) = *(longlong *)(lVar43 + 0x170) + 0x18;
                            iVar27 = iVar27 + 1;
                          }
                        }
                      }
                    }
                    lVar49 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
                  }
                  else if (lVar43 != *(longlong *)(lVar49 + 0x170)) {
                    *(longlong *)(lVar49 + 0x170) = lVar43;
                  }
                  lVar31 = _DAT_00b6b160;
                  if ((*(char *)(lVar49 + 0x94) != '\0') && (_DAT_00b6b160 != 0)) {
                    uVar20 = *(undefined1 *)(*(longlong *)(&stack0x00000040 + lVar30) + 0xd9);
                    uVar21 = *(undefined1 *)(*(longlong *)(&stack0x00000040 + lVar30) + 0xd8);
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34acd;
                    FUN_00057020(&stack0x00000758 + lVar30);
                    lVar43 = *(longlong *)(&stack0x00000760 + lVar30);
                    for (lVar49 = *(longlong *)(&stack0x00000758 + lVar30); lVar49 != lVar43;
                        lVar49 = lVar49 + 0x28) {
                      uVar42 = *(undefined8 *)(lVar49 + 0x20);
                      *(undefined8 *)(&stack0x000002b0 + lVar30) = 0xf;
                      *(undefined8 *)(&stack0x000002b8 + lVar30) = 0xf;
                      *(undefined8 *)(&stack0x000002a0 + lVar30) = _DAT_00660048;
                      *(undefined4 *)(&stack0x000002a8 + lVar30) = _DAT_00660050;
                      *(undefined2 *)(&stack0x000002ac + lVar30) = _DAT_00660054;
                      (&stack0x000002ae)[lVar30] = DAT_00660056;
                      (&stack0x000002af)[lVar30] = 0;
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34b5b;
                      cVar18 = FUN_0014cb00(lVar31,uVar42,&stack0x000002a0 + lVar30);
                      if (cVar18 != '\0') {
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34b6b;
                        iVar27 = (*_DAT_007ea140)(uVar42);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34b74;
                        FUN_00058280(1);
                        uVar55 = *(undefined8 *)((longlong)alStackX_8 + lVar30 + 8);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34b89;
                        FUN_0003ce30(uVar42,uVar55,uVar21,uVar20);
                        *(longlong *)(&stack0xffffffffffffffe8 + lVar30) =
                             *(longlong *)((longlong)alStackX_8 + lVar30 + 8) + 0x198;
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34bb0;
                        FUN_0003d150(lVar31,uVar42,&DAT_00660048,iVar27 + 1);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34bbb;
                        (*_DAT_007ea148)(uVar42,iVar27);
                        *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34bc2;
                        FUN_00058280(0);
                      }
                    }
                    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34bd8;
                    FUN_0000eac0(&stack0x00000758 + lVar30);
                  }
                  lVar31 = *(longlong *)(&stack0x00000048 + lVar30);
                  if (lVar31 == 0) goto LAB_00034c84;
                  lVar49 = *(longlong *)(&stack0x00000050 + lVar30);
                  if (lVar31 != lVar49) {
                    do {
                      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34bff;
                      FUN_00010ce0(lVar31);
                      lVar31 = lVar31 + 0x28;
                    } while (lVar31 != lVar49);
                    lVar31 = *(longlong *)(&stack0x00000048 + lVar30);
                  }
                  lVar49 = lVar31;
                  if ((0xfff < (ulonglong)
                               ((*(longlong *)(&stack0x00000058 + lVar30) - lVar31 >> 3) * 8)) &&
                     (lVar49 = *(longlong *)(lVar31 + -8), 0x1f < (lVar31 - lVar49) - 8U))
                  goto LAB_00034fbd;
                  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34c62;
                  FUN_0049c290(lVar49);
                  *(undefined8 *)(&stack0x00000048 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000050 + lVar30) = 0;
                  *(undefined8 *)(&stack0x00000058 + lVar30) = 0;
                  goto LAB_00034c84;
                }
              }
              lVar31 = *(longlong *)((longlong)alStackX_8 + lVar30 + 8);
              *(undefined1 *)(lVar31 + 0x94) = 0;
              *(undefined1 *)(lVar31 + 0x92) = 0;
              *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x327f4;
              FUN_0000eac0(&stack0x00000048 + lVar30);
            }
          }
        }
      }
    }
  }
LAB_00034c84:
  iVar27 = *(int *)((longlong)&iStackX_18 + lVar30) + 1;
  goto LAB_00031d53;
LAB_00034c99:
  *(undefined8 *)(&stack0x000002c0 + lVar30) = 0;
  *(undefined8 *)(&stack0x000002c8 + lVar30) = 0;
  *(undefined8 *)(&stack0x000002d0 + lVar30) = _DAT_00683980;
  *(undefined8 *)(&stack0x000002d8 + lVar30) = uRam0000000000683988;
  *(undefined8 *)(&stack0x000002c0 + lVar30) = _DAT_0065fa30;
  *(undefined4 *)(&stack0x000002c8 + lVar30) = _DAT_0065fa38;
  *(undefined2 *)(&stack0x000002cc + lVar30) = _DAT_0065fa3c;
  (&stack0x000002ce)[lVar30] = DAT_0065fa3e;
  (&stack0x000002cf)[lVar30] = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34d14;
  plVar32 = (longlong *)FUN_00010600(0xb6e200,&stack0x00000e38 + lVar30,&stack0x000002c0 + lVar30);
  cVar18 = *(char *)(*plVar32 + 0x30);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34d28;
  FUN_00010ce0(&stack0x000002c0 + lVar30);
  lVar31 = _DAT_007d5f20;
  if (cVar18 == '\0') {
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34d89;
    FUN_00036400();
  }
  else {
    *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34d52;
    plVar32 = (longlong *)
              FUN_00035fb0(&stack0x00000800 + lVar30,_DAT_007d5f18,_DAT_007d5f20,
                           &stack0x00000b68 + lVar30);
    if (*plVar32 != lVar31) {
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34d69;
      lVar31 = FUN_00038240(lVar31,_DAT_007d5f20);
      *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34d7b;
      FUN_00038200(lVar31,_DAT_007d5f20);
      _DAT_007d5f20 = lVar31;
    }
  }
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34d97;
  FUN_0000e9c0(&stack0x00000b80 + lVar30);
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34da4;
  FUN_0000ec70(&stack0x00000b70 + lVar30);
  goto LAB_00034dab;
LAB_00034f85:
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34f8a;
  FUN_00015010();
LAB_00034f8b:
  *(undefined8 *)(&stack0xffffffffffffffe8 + lVar30) = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34fa3;
  FUN_004c2024(0,0,0,0);
LAB_00034fa4:
  *(undefined8 *)(&stack0xffffffffffffffe8 + lVar30) = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34fbc;
  FUN_004c2024(0,0,0,0);
LAB_00034fbd:
  *(undefined8 *)(&stack0xffffffffffffffe8 + lVar30) = 0;
  *(undefined8 *)((longlong)&uStack_40 + lVar30) = 0x34fd5;
  FUN_004c2024(0,0,0,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

