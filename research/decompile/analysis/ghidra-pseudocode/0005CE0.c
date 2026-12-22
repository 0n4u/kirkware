/* Ghidra decompilation of payload RVA 0x5CE0.
   Recorded boundary 16 bytes; Ghidra body 16 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00005ce0(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong unaff_RBX;
  longlong *unaff_RBP;
  longlong unaff_RDI;
  char cVar9;
  longlong unaff_R12;
  ulonglong unaff_R13;
  longlong unaff_R14;
  float fVar10;
  float fVar11;
  float fVar12;
  float unaff_XMM10_Da;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  float unaff_XMM12_Da;
  float unaff_XMM13_Da;
  float fVar13;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_fffffffffffffff8;
  undefined4 uVar14;
  
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffff8 >> 0x20);
  FUN_0049d640(0x643570);
  in_stack_00000038 = *(undefined8 *)(unaff_RBX + 0x39e4);
  in_stack_00000040 =
       CONCAT44(*(float *)(unaff_RBX + 0x39f0) * *(float *)(unaff_RBX + 0x38f0),
                *(undefined4 *)(unaff_RBX + 0x39ec));
  uVar3 = FUN_001c7170(&stack0x00000038);
  fVar11 = _DAT_006faa50;
  fVar13 = _DAT_006faa50 * fRam0000000000683500;
  fVar10 = *(float *)(param_3 + 0x2c);
  plVar5 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar5 = (longlong *)unaff_RBP[-4];
  }
  fVar12 = *(float *)(unaff_RBX + 0x3d80);
  if (plVar5 != (longlong *)0x0) {
    FUN_001ff070(*(undefined8 *)(unaff_RBX + 0x3d78),unaff_RBP + 0x8b,fVar12);
    fVar12 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar1 = *(longlong *)(unaff_RBX + 0x4048);
  *(float *)(unaff_RBP + 0x8b) = fVar13 + *(float *)(lVar1 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (fVar10 * unaff_XMM12_Da - fVar12 * unaff_XMM12_Da) + *(float *)(lVar1 + 0x24);
  cVar9 = (char)unaff_R12;
  lVar1 = unaff_RDI;
  if ((uVar3 & 0xff000000) != 0) {
    do {
      lVar4 = lVar1;
      lVar1 = lVar4 + 1;
    } while (*(char *)(lVar4 + 0x682011) != cVar9);
    if (lVar4 != -1) {
      in_stack_00000038 = *(undefined8 *)(unaff_R14 + 0x88);
      in_stack_00000040 = *(undefined8 *)(unaff_R14 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(unaff_R14 + 0x38) + 8));
      unaff_RBX = _DAT_007ea8c8;
      fVar11 = _DAT_006faa50;
    }
  }
  *(undefined1 *)(*(longlong *)(unaff_RBX + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(*(longlong *)(unaff_RBX + 0x4048) + 0x298);
  in_stack_00000038 = *(undefined8 *)(unaff_RBX + 0x39d4);
  in_stack_00000040 =
       CONCAT44(*(float *)(unaff_RBX + 0x39e0) * *(float *)(unaff_RBX + 0x38f0),
                *(undefined4 *)(unaff_RBX + 0x39dc));
  uVar3 = FUN_001c7170(&stack0x00000038);
  plVar5 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar5 = (longlong *)unaff_RBP[4];
  }
  uVar8 = *(undefined8 *)(unaff_RBX + 0x3d78);
  fVar10 = *(float *)(unaff_RBX + 0x3d80);
  fVar13 = unaff_XMM10_Da;
  if (plVar5 != (longlong *)0x0) {
    FUN_001ff070(uVar8,unaff_RBP + 0x8b,fVar10);
    uVar8 = *(undefined8 *)(unaff_RBX + 0x3d78);
    fVar10 = *(float *)(unaff_RBX + 0x3d80);
    fVar13 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  fVar12 = fVar11 * fRam0000000000683500;
  plVar5 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar5 = (longlong *)unaff_RBP[-4];
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_001ff070(uVar8,unaff_RBP + 0x8b,fVar10);
    fVar10 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar4 = *(longlong *)(unaff_RBX + 0x4048);
  *(float *)(unaff_RBP + 0x8b) = fVar12 + fVar13 + *(float *)(lVar4 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar4 + 0x2c) * unaff_XMM12_Da - fVar10 * unaff_XMM12_Da) +
       *(float *)(lVar4 + 0x24);
  lVar4 = unaff_RDI;
  if ((uVar3 & 0xff000000) != 0) {
    do {
      lVar6 = lVar4;
      lVar4 = lVar6 + 1;
    } while (*(char *)(lVar6 + 0x682019) != cVar9);
    if (lVar6 != -1) {
      in_stack_00000038 = *(undefined8 *)(lVar1 + 0x88);
      in_stack_00000040 = *(undefined8 *)(lVar1 + 0x90);
      uVar8 = CONCAT44(uVar14,uVar3);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar1 + 0x38) + 8),lVar1,
                   *(undefined4 *)(*(longlong *)(lVar1 + 0x38) + 0x10),unaff_RBP + 0x8b,uVar8);
      uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
      unaff_RBX = _DAT_007ea8c8;
      fVar11 = _DAT_006faa50;
    }
  }
  *(undefined1 *)(*(longlong *)(unaff_RBX + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(*(longlong *)(unaff_RBX + 0x4048) + 0x298);
  plVar5 = unaff_RBP + -8;
  if (0xf < (ulonglong)unaff_RBP[-5]) {
    plVar5 = (longlong *)unaff_RBP[-8];
  }
  in_stack_00000038 = *(undefined8 *)(unaff_RBX + 0x39e4);
  in_stack_00000040 =
       CONCAT44(*(float *)(unaff_RBX + 0x39f0) * *(float *)(unaff_RBX + 0x38f0),
                *(undefined4 *)(unaff_RBX + 0x39ec));
  uVar3 = FUN_001c7170(&stack0x00000038);
  plVar7 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar7 = (longlong *)unaff_RBP[4];
  }
  uVar8 = *(undefined8 *)(unaff_RBX + 0x3d78);
  fVar10 = *(float *)(unaff_RBX + 0x3d80);
  fVar13 = unaff_XMM10_Da;
  if (plVar7 != (longlong *)0x0) {
    FUN_001ff070(uVar8,unaff_RBP + 0x8b,fVar10);
    uVar8 = *(undefined8 *)(unaff_RBX + 0x3d78);
    fVar10 = *(float *)(unaff_RBX + 0x3d80);
    fVar13 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  plVar7 = unaff_RBP + 10;
  if (0xf < (ulonglong)unaff_RBP[0xd]) {
    plVar7 = (longlong *)unaff_RBP[10];
  }
  if (plVar7 != (longlong *)0x0) {
    FUN_001ff070(uVar8,unaff_RBP + 0x8b,fVar10);
    unaff_XMM10_Da = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
    uVar8 = *(undefined8 *)(unaff_RBX + 0x3d78);
    fVar10 = *(float *)(unaff_RBX + 0x3d80);
  }
  fVar11 = fVar11 * fRam0000000000683500;
  plVar7 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar7 = (longlong *)unaff_RBP[-4];
  }
  if (plVar7 != (longlong *)0x0) {
    FUN_001ff070(uVar8,unaff_RBP + 0x8b,fVar10);
    fVar10 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar4 = *(longlong *)(unaff_RBX + 0x4048);
  *(float *)(unaff_RBP + 0x8b) = fVar11 + fVar13 + unaff_XMM10_Da + *(float *)(lVar4 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar4 + 0x2c) * unaff_XMM12_Da - fVar10 * unaff_XMM12_Da) +
       *(float *)(lVar4 + 0x24);
  if ((uVar3 & 0xff000000) != 0) {
    do {
      unaff_RDI = unaff_RDI + 1;
    } while (*(char *)((longlong)plVar5 + unaff_RDI) != cVar9);
    if (plVar5 != (longlong *)(unaff_RDI + (longlong)plVar5)) {
      in_stack_00000038 = *(undefined8 *)(lVar1 + 0x88);
      in_stack_00000040 = *(undefined8 *)(lVar1 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar1 + 0x38) + 8),lVar1,
                   *(undefined4 *)(*(longlong *)(lVar1 + 0x38) + 0x10),unaff_RBP + 0x8b,
                   CONCAT44(uVar14,uVar3));
    }
  }
  FUN_001d2910();
  FUN_001c7b50(4);
  if ((ulonglong)unaff_RBP[-1] < 0x10) {
code_r0x0029860c:
    *(undefined4 *)(unaff_RBP + -2) = unaff_XMM11_Da;
    *(undefined4 *)((longlong)unaff_RBP + -0xc) = unaff_XMM11_Db;
    *(undefined4 *)(unaff_RBP + -1) = unaff_XMM11_Dc;
    *(undefined4 *)((longlong)unaff_RBP + -4) = unaff_XMM11_Dd;
    *(undefined1 *)(unaff_RBP + -4) = 0;
    if (0xf < unaff_R13) {
      if ((0xfff < unaff_R13 + 1) &&
         (0x1f < (unaff_RBP[0x1a] - *(longlong *)(unaff_RBP[0x1a] + -8)) - 8U))
      goto code_r0x00298887;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[0x8c]) {
      if ((0xfff < unaff_RBP[0x8c] + 1U) &&
         (0x1f < (unaff_RBP[0x12] - *(longlong *)(unaff_RBP[0x12] + -8)) - 8U))
      goto code_r0x0029889c;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[0x8d]) {
      if ((0xfff < unaff_RBP[0x8d] + 1U) &&
         (0x1f < (unaff_RBP[0x1e] - *(longlong *)(unaff_RBP[0x1e] + -8)) - 8U))
      goto code_r0x002988b1;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[8]) {
      if ((0xfff < unaff_RBP[8] + 1U) && (0x1f < (*unaff_RBP - *(longlong *)(*unaff_RBP + -8)) - 8U)
         ) goto code_r0x002988c6;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[-5]) {
      if ((0xfff < unaff_RBP[-5] + 1U) &&
         (0x1f < (unaff_RBP[-8] - *(longlong *)(unaff_RBP[-8] + -8)) - 8U)) goto code_r0x002988db;
      FUN_0049c290();
    }
    unaff_RBP[-6] = unaff_R12;
    unaff_RBP[-5] = 0xf;
    *(undefined1 *)(unaff_RBP + -8) = 0;
    if (0xf < (ulonglong)unaff_RBP[0xd]) {
      if ((0xfff < unaff_RBP[0xd] + 1U) &&
         (0x1f < (unaff_RBP[10] - *(longlong *)(unaff_RBP[10] + -8)) - 8U)) {
        FUN_004c2024(0,0,0,0);
        FUN_004c2024(0,0,0,0,lVar1);
        FUN_004c2024(0,0,0,0,lVar1);
        FUN_004c2024(0,0,0,0,lVar1);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      FUN_0049c290();
    }
    *(undefined4 *)(unaff_RBP + 0xc) = unaff_XMM11_Da;
    *(undefined4 *)((longlong)unaff_RBP + 100) = unaff_XMM11_Db;
    *(undefined4 *)(unaff_RBP + 0xd) = unaff_XMM11_Dc;
    *(undefined4 *)((longlong)unaff_RBP + 0x6c) = unaff_XMM11_Dd;
    *(undefined1 *)(unaff_RBP + 10) = 0;
    if (0xf < (ulonglong)unaff_RBP[7]) {
      FUN_00011830(unaff_RBP + 4,unaff_RBP[4]);
    }
    return;
  }
  if ((unaff_RBP[-1] + 1U < 0x1000) ||
     ((unaff_RBP[-4] - *(longlong *)(unaff_RBP[-4] + -8)) - 8U < 0x20)) {
    FUN_0049c290();
    goto code_r0x0029860c;
  }
  FUN_004c2024(0,0,0,0);
code_r0x00298887:
  FUN_004c2024(0,0,0,0);
code_r0x0029889c:
  FUN_004c2024(0,0,0,0);
code_r0x002988b1:
  FUN_004c2024(0,0,0,0);
code_r0x002988c6:
  FUN_004c2024(0,0,0,0);
code_r0x002988db:
  FUN_004c2024(0,0,0,0);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

