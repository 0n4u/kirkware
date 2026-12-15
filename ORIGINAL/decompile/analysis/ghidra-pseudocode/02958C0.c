/* Ghidra decompilation of payload RVA 0x2958C0.
   Recorded boundary 2375 bytes; Ghidra body 2375 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002958c0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  code *pcVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStackX_18;
  float fStackX_1c;
  undefined1 auStackX_20 [8];
  undefined8 in_stack_fffffffffffffef8;
  undefined4 uVar20;
  undefined4 uVar22;
  undefined8 *puVar21;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulonglong uStack_c0;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  ulonglong auStack_a8 [14];
  
  lVar12 = _DAT_007ea8c8;
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar12 = *(longlong *)(lVar12 + 0x4048);
  uVar5 = FUN_001c9e60(lVar12,param_1);
  uVar22 = 0;
  uVar11 = CONCAT44(uVar20,_DAT_00683768);
  FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStackX_18,
               *(undefined4 *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,uVar11,0x6703d0,0,0);
  fStack_b4 = *(float *)(lVar12 + 0x104);
  fStack_b8 = *(float *)(lVar12 + 0x100);
  fStack_b0 = (float)(int)(fStackX_18 + _DAT_006832a8) + fStack_b8;
  fStack_ac = fStackX_1c + fStack_b4;
  FUN_001d66b0(&fStack_b8,uVar5,0,0);
  fStackX_18 = fStack_b0 - fStack_b8;
  fStackX_1c = fStack_ac - fStack_b4;
  FUN_001d6540(&fStackX_18);
  uVar11 = uVar11 & 0xffffffff00000000;
  cVar4 = FUN_00208a90(&fStack_b8,uVar5,&fStackX_18,auStackX_20,uVar11);
  uVar5 = (undefined4)(uVar11 >> 0x20);
  if (cVar4 != '\0') {
    FUN_001d7e80(param_1);
  }
  uVar20 = _DAT_006fabc8;
  FUN_001c9e60(*(undefined8 *)(_DAT_007ea8c8 + 0x4048),param_1);
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  lVar9 = -1;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(param_1 + lVar10) != '\0');
  FUN_0000ca90(&uStack_d8,param_1);
  puVar8 = (undefined8 *)FUN_0002a7f0(&uStack_d8,0x67a610,0xe);
  fVar3 = _DAT_006832b0;
  if (0xf < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  puVar21 = (undefined8 *)CONCAT44(uVar22,uVar20);
  fVar13 = (float)FUN_002823f0(puVar8);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && (0x1f < (uStack_d8 - *(longlong *)(uStack_d8 - 8)) - 8))
    goto LAB_002961e0;
    FUN_0049c290();
  }
  uVar20 = _DAT_006fabc8;
  uVar22 = (undefined4)((ulonglong)puVar21 >> 0x20);
  uStack_c8 = _DAT_00683890;
  uStack_c0 = uRam0000000000683898;
  uStack_d8 = uStack_d8 & 0xffffffffffffff00;
  if (fStackX_18._0_1_ == '\0') {
    FUN_001c9e60(*(undefined8 *)(_DAT_007ea8c8 + 0x4048),param_1);
  }
  auStack_a8[0] = 0;
  auStack_a8[1] = 0;
  auStack_a8[2] = 0;
  auStack_a8[3] = 0;
  do {
    lVar9 = lVar9 + 1;
  } while (*(char *)(param_1 + lVar9) != '\0');
  FUN_0000ca90(auStack_a8,param_1,lVar9);
  puVar8 = (undefined8 *)FUN_0002a7f0(auStack_a8,0x67a600,0xf);
  if (0xf < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  puVar21 = (undefined8 *)CONCAT44(uVar22,uVar20);
  fVar14 = (float)FUN_002823f0(puVar8);
  if (0xf < auStack_a8[3]) {
    if ((0xfff < auStack_a8[3] + 1) &&
       (0x1f < (auStack_a8[0] - *(longlong *)(auStack_a8[0] - 8)) - 8)) {
      FUN_004c2024(0,0,0,0,0,puVar21);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  auStack_a8[2] = _DAT_00683890;
  auStack_a8[3] = uRam0000000000683898;
  auStack_a8[0] = auStack_a8[0] & 0xffffffffffffff00;
  uStack_d8 = *(undefined8 *)(_DAT_007ea8c8 + 0x39d4);
  fVar15 = *(float *)(_DAT_007ea8c8 + 0x38f0);
  uStack_d0 = CONCAT44(*(float *)(_DAT_007ea8c8 + 0x39e0) * fVar15,
                       *(undefined4 *)(_DAT_007ea8c8 + 0x39dc));
  lVar10 = _DAT_007ea8c8;
  uVar6 = FUN_001c7170(&uStack_d8);
  uVar11 = (ulonglong)uVar6;
  uStack_d8 = *(undefined8 *)(lVar10 + 0x39f4);
  uStack_d0 = CONCAT44(*(float *)(lVar10 + 0x3a00) * fVar15,*(undefined4 *)(lVar10 + 0x39fc));
  uVar6 = FUN_001c7170(&uStack_d8);
  fVar15 = _DAT_00683174;
  fVar16 = (float)(uVar6 & 0xff) * _DAT_00683174;
  fVar17 = (float)(uVar6 >> 8 & 0xff) * _DAT_00683174;
  fVar18 = (float)(uVar6 >> 0x10 & 0xff) * _DAT_00683174;
  fVar19 = (float)(uVar6 >> 0x18) * _DAT_00683174;
  uStack_d8 = CONCAT44(((float)(uVar11 >> 8 & 0xff) * _DAT_00683174 - fVar17) * fVar14 + fVar17,
                       ((float)(uVar11 & 0xff) * _DAT_00683174 - fVar16) * fVar14 + fVar16);
  uStack_d0 = CONCAT44(((float)(uVar11 >> 0x18 & 0xff) * _DAT_00683174 - fVar19) * fVar14 + fVar19,
                       ((float)(uVar11 >> 0x10 & 0xff) * _DAT_00683174 - fVar18) * fVar14 + fVar18);
  uVar6 = FUN_001c7170(&uStack_d8);
  uStack_d8 = CONCAT44((float)(uVar6 >> 8 & 0xff) * fVar15,(float)(uVar6 & 0xff) * fVar15);
  uStack_d0 = CONCAT44((float)(uVar6 >> 0x18) * fVar15,(float)(uVar6 >> 0x10 & 0xff) * fVar15);
  lVar9 = *(longlong *)(lVar12 + 0x298);
  uVar6 = FUN_001c7170(&uStack_d8);
  if ((uVar6 & 0xff000000) != 0) {
    uStack_d8 = *(ulonglong *)(lVar9 + 0x88);
    uStack_d0 = *(undefined8 *)(lVar9 + 0x90);
    puVar21 = &uStack_d8;
    FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar9 + 0x38) + 8),lVar9,
                 *(undefined4 *)(*(longlong *)(lVar9 + 0x38) + 0x10),&fStack_b8,
                 CONCAT44(uVar5,uVar6),puVar21,0x6703d0,0x6703d3,0,0);
    lVar10 = _DAT_007ea8c8;
  }
  if (_DAT_00683178 < fVar13) {
    uStack_d8 = *(undefined8 *)(lVar10 + 0x3a84);
    uStack_d0._0_4_ = *(undefined4 *)(lVar10 + 0x3a8c);
    uStack_d0._4_4_ = *(float *)(lVar10 + 0x3a90) * *(float *)(lVar10 + 0x38f0);
    uVar5 = FUN_001c7170(&uStack_d8);
    FUN_001c77f0(8,uVar5);
    FUN_001c7a40(0,fVar13);
    FUN_001c7a40(9,*(undefined4 *)(_DAT_007ea8c8 + 0x3934));
    FUN_001c7a40(10,fVar3);
    lVar9 = _DAT_007ea8c8;
    fVar14 = _DAT_006faa50 * _DAT_0068350c;
    uStack_d8 = CONCAT44(*(undefined4 *)(_DAT_007ea8c8 + 0x393c),0xe);
    uStack_d0._0_4_ = *(undefined4 *)(_DAT_007ea8c8 + 0x3940);
    FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&uStack_d8);
    *(float *)(lVar9 + 0x393c) = fVar14;
    *(float *)(lVar9 + 0x3940) = fVar14;
    lVar9 = _DAT_007ea8c8;
    fVar14 = _DAT_006faa50 * _DAT_0068350c;
    uStack_d8 = CONCAT44(*(undefined4 *)(_DAT_007ea8c8 + 0x38f8),2);
    uStack_d0._0_4_ = *(undefined4 *)(_DAT_007ea8c8 + 0x38fc);
    FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&uStack_d8);
    *(float *)(lVar9 + 0x38f8) = fVar14;
    *(float *)(lVar9 + 0x38fc) = fVar14;
    lVar9 = _DAT_007ea8c8;
    uStack_d8 = CONCAT44(*(undefined4 *)(_DAT_007ea8c8 + 0x3908),5);
    uStack_d0 = CONCAT44(uStack_d0._4_4_,*(undefined4 *)(_DAT_007ea8c8 + 0x390c));
    FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&uStack_d8);
    *(undefined8 *)(lVar9 + 0x3908) = 0;
    lVar9 = _DAT_007ea8c8;
    fVar15 = *(float *)(lVar12 + 0x28) * _DAT_00683220;
    fVar14 = _DAT_006faa50 * _DAT_0068365c;
    if (_DAT_006faa50 * _DAT_0068365c <= fVar15) {
      fVar14 = fVar15;
    }
    *(uint *)(_DAT_007ea8c8 + 0x49f8) = *(uint *)(_DAT_007ea8c8 + 0x49f8) | 2;
    *(float *)(lVar9 + 0x4a18) = fVar14;
    *(undefined4 *)(lVar9 + 0x4a1c) = 0;
    *(undefined4 *)(lVar9 + 0x4a00) = 1;
    if (*(int *)(lVar9 + 0x4ae0) < *(int *)(lVar9 + 0x4ad0)) {
      iVar7 = FUN_001c9e60(*(undefined8 *)(lVar9 + 0x4048),param_1);
      if ((*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(_DAT_007ea8c8 + 0x4ae0) * 0x38 +
                  *(longlong *)(_DAT_007ea8c8 + 0x4ad8)) == iVar7)) {
        FUN_001c65b0(&uStack_d8,0x14,0x66f250,iVar7);
        cVar4 = FUN_001d0520(&uStack_d8,0,0x400016f);
        if (cVar4 == '\0') {
          FUN_001d8650();
        }
        else {
          fStackX_18 = fStack_b8;
          fStackX_1c = _DAT_006faa50 * _DAT_00683550 * (fVar3 - fVar13) +
                       _DAT_006faa50 * _DAT_006834e0 + fStack_ac;
          lVar12 = _DAT_007ea8c8;
          FUN_001d35b0(*(undefined8 *)(_DAT_007ea8c8 + 0x4048),&fStackX_18,0);
          FUN_001d6af0(*(float *)(*(longlong *)(lVar12 + 0x4048) + 0x28) -
                       (*(float *)(lVar12 + 0x38f8) + *(float *)(lVar12 + 0x38f8)));
          FUN_001d6fa0();
          if ((longlong *)param_2[7] == (longlong *)0x0) {
            FUN_0049d5fc();
LAB_002961e0:
            FUN_004c2024(0,0,0,0,0,puVar21);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          (**(code **)(*(longlong *)param_2[7] + 0x10))();
          FUN_001d70e0();
          lVar12 = _DAT_007ea8c8;
          *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
          lVar12 = *(longlong *)(lVar12 + 0x4048);
          *(undefined4 *)(lVar12 + 0x1bc) =
               *(undefined4 *)
                (*(longlong *)(lVar12 + 0x1d0) + -4 + (longlong)*(int *)(lVar12 + 0x1c8) * 4);
          *(int *)(lVar12 + 0x1c8) = *(int *)(lVar12 + 0x1c8) + -1;
          FUN_001d8650();
        }
      }
      else {
        *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
      }
    }
    else {
      *(undefined4 *)(lVar9 + 0x49f8) = 0;
    }
    FUN_001c7b50(6);
    FUN_001c79e0(1);
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  return;
}

