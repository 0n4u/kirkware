/* Ghidra decompilation of payload RVA 0x209160.
   Recorded boundary 1125 bytes; Ghidra body 1125 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00209160(char *param_1,undefined8 *param_2,uint param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  char *pcVar14;
  float fVar15;
  float fStackX_20;
  float fStackX_24;
  undefined8 in_stack_ffffffffffffff28;
  undefined8 uVar16;
  undefined4 uVar17;
  char *in_stack_ffffffffffffff30;
  ulonglong uVar18;
  char acStack_b8 [8];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  
  lVar6 = _DAT_007ea8c8;
  uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  uVar12 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar12 + 0xb8) = 1;
  lVar5 = *(longlong *)(lVar6 + 0x4048);
  if (*(char *)(lVar5 + 0xbb) == '\0') {
    uVar9 = FUN_001c9e60(lVar5,param_1);
    pcVar14 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar14 != '\0') {
        pcVar1 = pcVar14 + 1;
        if (((*pcVar14 == '#') && (*pcVar1 == '#')) ||
           (pcVar14 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
      }
    }
    if (param_1 == pcVar14) {
      fStack_b0 = 0.0;
      fStack_ac = *(float *)(_DAT_007ea8c8 + 0x3d80);
    }
    else {
      uVar16 = CONCAT44(uVar17,_DAT_00683768);
      in_stack_ffffffffffffff30 = param_1;
      FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStackX_20,
                   *(float *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,uVar16,param_1,pcVar14,0);
      uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
      fStack_b0 = (float)(int)(fStackX_20 + _DAT_006832a8);
      fStack_ac = fStackX_24;
    }
    fVar3 = *(float *)(lVar5 + 0x100);
    fVar15 = *(float *)(lVar5 + 0x104);
    if ((param_3 >> 0xf & 1) != 0) {
      if (*(float *)(lVar6 + 0x3930) < *(float *)(lVar5 + 0x138)) {
        fVar15 = fVar15 + (*(float *)(lVar5 + 0x138) - *(float *)(lVar6 + 0x3930));
      }
    }
    fVar4 = *(float *)(lVar6 + 0x3930);
    FUN_001d6da0(&fStackX_20,*param_2,
                 *(float *)(lVar6 + 0x392c) + *(float *)(lVar6 + 0x392c) + fStack_b0,
                 fVar4 + fVar4 + fStack_ac);
    fStack_94 = fVar15 + fStackX_24;
    fStack_98 = fVar3 + fStackX_20;
    fStack_a0 = fVar3;
    fStack_9c = fVar15;
    FUN_001d6540(&fStackX_20,fVar4);
    uVar12 = FUN_001d66b0(&fStack_a0,uVar9,0,0);
    if ((char)uVar12 != '\0') {
      uVar16 = CONCAT44(uVar17,param_3);
      bVar8 = FUN_00208a90(&fStack_a0,uVar9,&fStackX_20,acStack_b8,uVar16);
      fVar7 = fStack_94;
      fVar4 = fStack_98;
      fVar15 = fStack_9c;
      fVar3 = fStack_a0;
      uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if ((acStack_b8[0] == '\0') || (fStackX_20._0_1_ == '\0')) {
        lVar13 = (ulonglong)(fStackX_20._0_1_ != '\0') + 0x19;
      }
      else {
        lVar13 = 0x1b;
      }
      puVar2 = (undefined4 *)(_DAT_007ea8c8 + 0x39d4 + lVar13 * 0x10);
      uStack_90 = *puVar2;
      uStack_8c = puVar2[1];
      uStack_88 = puVar2[2];
      fStack_84 = (float)puVar2[3] * *(float *)(_DAT_007ea8c8 + 0x38f0);
      fStackX_20 = fStack_98;
      fStackX_24 = fStack_94;
      fStack_a8 = fStack_a0;
      fStack_a4 = fStack_9c;
      lVar13 = _DAT_007ea8c8;
      uVar10 = FUN_001c7170(&uStack_90);
      uVar9 = _DAT_006833d4;
      uVar18 = (ulonglong)in_stack_ffffffffffffff30 & 0xffffffff00000000;
      uVar12 = CONCAT44(uVar17,_DAT_006833d4);
      FUN_001f9fb0(*(undefined8 *)(*(longlong *)(lVar13 + 0x4048) + 0x298),&fStack_a8,&fStackX_20,
                   uVar10,uVar12,uVar18);
      uVar17 = (undefined4)(uVar18 >> 0x20);
      lVar5 = *(longlong *)(lVar5 + 0x298);
      uStack_90 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a64);
      uStack_8c = *(undefined4 *)(_DAT_007ea8c8 + 0x3a68);
      uStack_88 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
      fStack_84 = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
      uVar11 = FUN_001c7170(&uStack_90);
      if ((uVar11 & 0xff000000) != 0) {
        fStackX_20 = _DAT_0068321c;
        if ((*(byte *)(lVar5 + 0x30) & 1) != 0) {
          fStackX_20 = _DAT_00683220;
        }
        fStackX_24 = fVar7 - fStackX_20;
        fStackX_20 = fVar4 - fStackX_20;
        fStack_a8 = fVar3 + _DAT_00683220;
        fStack_a4 = fVar15 + _DAT_00683220;
        FUN_001f9a50(lVar5,&fStack_a8,&fStackX_20,uVar9,uVar12 & 0xffffffff00000000);
        FUN_001f7b00(lVar5,*(undefined8 *)(lVar5 + 0x80),*(undefined4 *)(lVar5 + 0x78),uVar11,1,
                     CONCAT44(uVar17,_DAT_006832b0));
        *(undefined4 *)(lVar5 + 0x78) = 0;
      }
      fStackX_20 = fVar4 - *(float *)(lVar6 + 0x392c);
      fStackX_24 = fVar7 - *(float *)(lVar6 + 0x3930);
      fStack_a8 = fVar3 + *(float *)(lVar6 + 0x392c);
      fStack_a4 = fVar15 + *(float *)(lVar6 + 0x3930);
      FUN_001c86c0(&fStack_a8,&fStackX_20,param_1,0,&fStack_b0,lVar6 + 0x3990,&fStack_a0);
      return (ulonglong)bVar8;
    }
  }
  return uVar12 & 0xffffffffffffff00;
}

