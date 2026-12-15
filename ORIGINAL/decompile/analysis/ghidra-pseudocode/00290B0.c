/* Ghidra decompilation of payload RVA 0x290B0.
   Recorded boundary 54 bytes; Ghidra body 54 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000290b0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  uint uVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *unaff_RBP;
  longlong unaff_RDI;
  longlong lVar6;
  longlong unaff_R12;
  ulonglong unaff_R13;
  longlong unaff_R14;
  float fVar7;
  float unaff_XMM6_Da;
  float fVar8;
  float fVar9;
  float unaff_XMM10_Da;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  float unaff_XMM12_Da;
  float unaff_XMM13_Da;
  undefined8 uVar10;
  undefined4 uVar11;
  
  plVar3 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    plVar3 = (longlong *)*param_2;
  }
  (**(code **)(*_DAT_007ea8a8 + 0x38))(_DAT_007ea8a8,plVar3);
  if ((ulonglong)param_2[3] < 0x10) {
LAB_00010d1f:
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return;
  }
  lVar6 = *param_2;
  lVar5 = lVar6;
  if ((param_2[3] + 1U < 0x1000) || (lVar5 = *(longlong *)(lVar6 + -8), (lVar6 - lVar5) - 8U < 0x20)
     ) {
    FUN_0049c290(lVar5);
    goto LAB_00010d1f;
  }
  uVar11 = 0;
  FUN_004c2024(0,0,0,0,0);
  param_5 = *(undefined8 *)((longlong)param_2 + 0x39d4);
  param_6 = CONCAT44(*(float *)(param_2 + 0x73c) * *(float *)(param_2 + 0x71e),
                     *(undefined4 *)((longlong)param_2 + 0x39dc));
  uVar2 = FUN_001c7170(&param_5);
  plVar3 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar3 = (longlong *)unaff_RBP[4];
  }
  lVar6 = param_2[0x7af];
  fVar7 = *(float *)(param_2 + 0x7b0);
  fVar9 = unaff_XMM10_Da;
  if (plVar3 != (longlong *)0x0) {
    FUN_001ff070(lVar6,unaff_RBP + 0x8b,fVar7);
    lVar6 = param_2[0x7af];
    fVar7 = *(float *)(param_2 + 0x7b0);
    fVar9 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  fVar8 = unaff_XMM6_Da * fRam0000000000683500;
  plVar3 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar3 = (longlong *)unaff_RBP[-4];
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_001ff070(lVar6,unaff_RBP + 0x8b,fVar7);
    fVar7 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar6 = param_2[0x809];
  *(float *)(unaff_RBP + 0x8b) = fVar8 + fVar9 + *(float *)(lVar6 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar6 + 0x2c) * unaff_XMM12_Da - fVar7 * unaff_XMM12_Da) +
       *(float *)(lVar6 + 0x24);
  lVar6 = unaff_RDI;
  if ((uVar2 & 0xff000000) != 0) {
    do {
      lVar5 = lVar6;
      lVar6 = lVar5 + 1;
    } while (*(char *)(lVar5 + 0x682019) != (char)unaff_R12);
    if (lVar5 != -1) {
      param_5 = *(undefined8 *)(unaff_R14 + 0x88);
      param_6 = *(undefined8 *)(unaff_R14 + 0x90);
      uVar10 = CONCAT44(uVar11,uVar2);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(unaff_R14 + 0x38) + 8),fVar7 * unaff_XMM12_Da,
                   *(undefined4 *)(*(longlong *)(unaff_R14 + 0x38) + 0x10),unaff_RBP + 0x8b,uVar10,
                   &param_5,0x682018);
      uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
      param_2 = _DAT_007ea8c8;
      unaff_XMM6_Da = _DAT_006faa50;
    }
  }
  *(undefined1 *)(param_2[0x809] + 0xb8) = 1;
  lVar6 = *(longlong *)(param_2[0x809] + 0x298);
  plVar3 = unaff_RBP + -8;
  if (0xf < (ulonglong)unaff_RBP[-5]) {
    plVar3 = (longlong *)unaff_RBP[-8];
  }
  param_5 = *(undefined8 *)((longlong)param_2 + 0x39e4);
  param_6 = CONCAT44(*(float *)(param_2 + 0x73e) * *(float *)(param_2 + 0x71e),
                     *(undefined4 *)((longlong)param_2 + 0x39ec));
  uVar2 = FUN_001c7170(&param_5);
  plVar4 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar4 = (longlong *)unaff_RBP[4];
  }
  lVar5 = param_2[0x7af];
  fVar7 = *(float *)(param_2 + 0x7b0);
  fVar9 = unaff_XMM10_Da;
  if (plVar4 != (longlong *)0x0) {
    FUN_001ff070(lVar5,unaff_RBP + 0x8b,fVar7);
    lVar5 = param_2[0x7af];
    fVar7 = *(float *)(param_2 + 0x7b0);
    fVar9 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  plVar4 = unaff_RBP + 10;
  if (0xf < (ulonglong)unaff_RBP[0xd]) {
    plVar4 = (longlong *)unaff_RBP[10];
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_001ff070(lVar5,unaff_RBP + 0x8b,fVar7);
    unaff_XMM10_Da = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
    lVar5 = param_2[0x7af];
    fVar7 = *(float *)(param_2 + 0x7b0);
  }
  fVar8 = unaff_XMM6_Da * fRam0000000000683500;
  plVar4 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar4 = (longlong *)unaff_RBP[-4];
  }
  if (plVar4 != (longlong *)0x0) {
    FUN_001ff070(lVar5,unaff_RBP + 0x8b,fVar7);
    fVar7 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar5 = param_2[0x809];
  *(float *)(unaff_RBP + 0x8b) = fVar8 + fVar9 + unaff_XMM10_Da + *(float *)(lVar5 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar5 + 0x2c) * unaff_XMM12_Da - fVar7 * unaff_XMM12_Da) +
       *(float *)(lVar5 + 0x24);
  if ((uVar2 & 0xff000000) != 0) {
    do {
      unaff_RDI = unaff_RDI + 1;
    } while (*(char *)((longlong)plVar3 + unaff_RDI) != (char)unaff_R12);
    if (plVar3 != (longlong *)(unaff_RDI + (longlong)plVar3)) {
      param_5 = *(undefined8 *)(lVar6 + 0x88);
      param_6 = *(undefined8 *)(lVar6 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar6 + 0x38) + 8),lVar6,
                   *(undefined4 *)(*(longlong *)(lVar6 + 0x38) + 0x10),unaff_RBP + 0x8b,
                   CONCAT44(uVar11,uVar2),&param_5,plVar3);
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
        FUN_004c2024(0,0,0,0,lVar6);
        FUN_004c2024(0,0,0,0,lVar6);
        FUN_004c2024(0,0,0,0,lVar6);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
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
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

