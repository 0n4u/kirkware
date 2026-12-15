/* Ghidra decompilation of payload RVA 0x296970.
   Recorded boundary 1232 bytes; Ghidra body 1232 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00296970(char *param_1)

{
  float fVar1;
  code *pcVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStackX_8;
  float fStackX_c;
  undefined1 auStackX_10 [8];
  ulonglong in_stack_ffffffffffffff48;
  undefined4 uVar17;
  undefined8 in_stack_ffffffffffffff50;
  char *pcVar18;
  undefined4 uVar20;
  undefined8 uVar19;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulonglong auStack_68 [10];
  
  lVar11 = _DAT_007ea8c8;
  uVar20 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar11 = *(longlong *)(lVar11 + 0x4048);
  uVar4 = FUN_001c9e60(lVar11,param_1);
  pcVar8 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar8 != '\0') {
      pcVar18 = pcVar8 + 1;
      if (((*pcVar8 == '#') && (*pcVar18 == '#')) ||
         (pcVar8 = pcVar18, pcVar18 == (char *)0xffffffffffffffff)) break;
    }
  }
  if (param_1 == pcVar8) {
    fStack_80 = 0.0;
    fStackX_c = *(float *)(_DAT_007ea8c8 + 0x3d80);
  }
  else {
    in_stack_ffffffffffffff48 = CONCAT44((int)(in_stack_ffffffffffffff48 >> 0x20),_DAT_00683768);
    pcVar18 = param_1;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStackX_8,
                 *(float *)(_DAT_007ea8c8 + 0x3d80),_DAT_007ea8c8,in_stack_ffffffffffffff48,param_1,
                 pcVar8,0);
    uVar20 = (undefined4)((ulonglong)pcVar18 >> 0x20);
    fStack_80 = (float)(int)(fStackX_8 + _DAT_006832a8);
  }
  fStack_84 = *(float *)(lVar11 + 0x104);
  fStack_88 = *(float *)(lVar11 + 0x100);
  fStack_80 = fStack_80 + fStack_88;
  fStack_7c = fStackX_c + fStack_84;
  FUN_001d66b0(&fStack_88,uVar4,0,0);
  fStackX_8 = fStack_80 - fStack_88;
  fStackX_c = fStack_7c - fStack_84;
  FUN_001d6540(&fStackX_8);
  in_stack_ffffffffffffff48 = in_stack_ffffffffffffff48 & 0xffffffff00000000;
  bVar3 = FUN_00208a90(&fStack_88,uVar4,&fStackX_8,auStackX_10,in_stack_ffffffffffffff48);
  uVar4 = _DAT_006fabc8;
  uVar17 = (undefined4)(in_stack_ffffffffffffff48 >> 0x20);
  auStack_68[0] = 0;
  auStack_68[1] = 0;
  auStack_68[2] = 0;
  auStack_68[3] = 0;
  lVar9 = -1;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (param_1[lVar10] != '\0');
  FUN_0000ca90(auStack_68,param_1);
  puVar6 = (undefined8 *)FUN_0002a7f0(auStack_68,0x67a6e8,0x10);
  if (0xf < (ulonglong)puVar6[3]) {
    puVar6 = (undefined8 *)*puVar6;
  }
  uVar19 = CONCAT44(uVar20,uVar4);
  fVar12 = (float)FUN_002823f0(puVar6);
  if (0xf < auStack_68[3]) {
    if (0xfff < auStack_68[3] + 1) {
      if (0x1f < (auStack_68[0] - *(longlong *)(auStack_68[0] - 8)) - 8) {
        FUN_004c2024(0,0,0,0,0,uVar19);
        pcVar2 = (code *)swi(3);
        uVar7 = (*pcVar2)();
        return uVar7;
      }
    }
    FUN_0049c290();
  }
  auStack_68[2] = _DAT_00683890;
  auStack_68[3] = uRam0000000000683898;
  auStack_68[0] = auStack_68[0] & 0xffffffffffffff00;
  uStack_78 = *(undefined8 *)(_DAT_007ea8c8 + 0x39e4);
  fVar1 = *(float *)(_DAT_007ea8c8 + 0x38f0);
  uStack_70 = CONCAT44(*(float *)(_DAT_007ea8c8 + 0x39f0) * fVar1,
                       *(undefined4 *)(_DAT_007ea8c8 + 0x39ec));
  lVar10 = _DAT_007ea8c8;
  uVar5 = FUN_001c7170(&uStack_78);
  uVar7 = (ulonglong)uVar5;
  uStack_78 = *(undefined8 *)(lVar10 + 0x39f4);
  uStack_70 = CONCAT44(*(float *)(lVar10 + 0x3a00) * fVar1,*(undefined4 *)(lVar10 + 0x39fc));
  uVar5 = FUN_001c7170(&uStack_78);
  fVar1 = _DAT_00683174;
  fVar13 = (float)(uVar5 & 0xff) * _DAT_00683174;
  fVar14 = (float)(uVar5 >> 8 & 0xff) * _DAT_00683174;
  fVar15 = (float)(uVar5 >> 0x10 & 0xff) * _DAT_00683174;
  fVar16 = (float)(uVar5 >> 0x18) * _DAT_00683174;
  uStack_78 = CONCAT44(((float)(uVar7 >> 8 & 0xff) * _DAT_00683174 - fVar14) * fVar12 + fVar14,
                       ((float)(uVar7 & 0xff) * _DAT_00683174 - fVar13) * fVar12 + fVar13);
  uStack_70 = CONCAT44(((float)(uVar7 >> 0x18 & 0xff) * _DAT_00683174 - fVar16) * fVar12 + fVar16,
                       ((float)(uVar7 >> 0x10 & 0xff) * _DAT_00683174 - fVar15) * fVar12 + fVar15);
  uVar5 = FUN_001c7170(&uStack_78);
  uStack_78 = CONCAT44((float)(uVar5 >> 8 & 0xff) * fVar1,(float)(uVar5 & 0xff) * fVar1);
  uStack_70 = CONCAT44((float)(uVar5 >> 0x18) * fVar1,(float)(uVar5 >> 0x10 & 0xff) * fVar1);
  lVar11 = *(longlong *)(lVar11 + 0x298);
  pcVar8 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    do {
      if ((*pcVar8 == '\0') || ((pcVar18 = pcVar8 + 1, *pcVar8 == '#' && (*pcVar18 == '#')))) break;
      pcVar8 = pcVar18;
    } while (pcVar18 != (char *)0xffffffffffffffff);
  }
  uVar5 = FUN_001c7170(&uStack_78);
  if ((uVar5 & 0xff000000) != 0) {
    if (pcVar8 == (char *)0x0) {
      do {
        lVar9 = lVar9 + 1;
      } while (param_1[lVar9] != '\0');
      pcVar8 = param_1 + lVar9;
    }
    if (param_1 != pcVar8) {
      uStack_78 = *(undefined8 *)(lVar11 + 0x88);
      uStack_70 = *(undefined8 *)(lVar11 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar11 + 0x38) + 8),lVar11,
                   *(undefined4 *)(*(longlong *)(lVar11 + 0x38) + 0x10),&fStack_88,
                   CONCAT44(uVar17,uVar5),&uStack_78,param_1,pcVar8,0,0);
    }
  }
  return (ulonglong)bVar3;
}

