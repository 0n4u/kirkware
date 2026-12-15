/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce981ea
 * RVA: 0x2981EA
 * Ghidra symbol: FUN_1e5dce981ea
 * Signature: undefined FUN_1e5dce981ea(void)
 */

void FUN_1e5dce981ea(void)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong unaff_RBX;
  longlong *unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_RDI;
  uintptr_t unaff_R12;
  ulonglong unaff_R13;
  longlong unaff_R14;
  float fVar7;
  float unaff_XMM6_Da;
  float fVar8;
  float unaff_XMM10_Da;
  undefined4 unaff_XMM11_Da;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  float unaff_XMM12_Da;
  float unaff_XMM13_Da;
  undefined8 in_stack_00000020;
  undefined4 uVar9;
  undefined8 uStack0000000000000060;
  undefined8 uStack0000000000000068;
  
  uVar9 = (undefined4)((ulonglong)in_stack_00000020 >> 0x20);
  uStack0000000000000060 = *(undefined8 *)(unaff_RBX + 0x39d4);
  uStack0000000000000068 =
       CONCAT44(*(float *)(unaff_RBX + 0x39e0) * *(float *)(unaff_RBX + 0x38f0),
                *(undefined4 *)(unaff_RBX + 0x39dc));
  uVar2 = FUN_1e5dcdc7170(&stack0x00000060);
  plVar3 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar3 = (longlong *)unaff_RBP[4];
  }
  uVar6 = *(undefined8 *)(unaff_RBX + 0x3d78);
  fVar7 = *(float *)(unaff_RBX + 0x3d80);
  fVar8 = unaff_XMM10_Da;
  if (plVar3 != (longlong *)0x0) {
    FUN_1e5dcdff070(uVar6,unaff_RBP + 0x8b,fVar7);
    uVar6 = *(undefined8 *)(unaff_RBX + 0x3d78);
    fVar7 = *(float *)(unaff_RBX + 0x3d80);
    fVar8 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  plVar3 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar3 = (longlong *)unaff_RBP[-4];
  }
  if (plVar3 != (longlong *)0x0) {
    FUN_1e5dcdff070(uVar6,unaff_RBP + 0x8b,fVar7);
    fVar7 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar4 = *(longlong *)(unaff_RBX + 0x4048);
  *(float *)(unaff_RBP + 0x8b) = unaff_XMM6_Da * 7.5 + fVar8 + *(float *)(lVar4 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar4 + 0x2c) * unaff_XMM12_Da - fVar7 * unaff_XMM12_Da) +
       *(float *)(lVar4 + 0x24);
  lVar4 = unaff_RDI;
  if ((uVar2 & 0xff000000) != 0) {
    do {
      lVar4 = lVar4 + 1;
    } while (*(char *)(unaff_RSI + lVar4) != (char)unaff_R12);
    if (unaff_RSI != lVar4 + unaff_RSI) {
      uStack0000000000000060 = *(undefined8 *)(unaff_R14 + 0x88);
      uStack0000000000000068 = *(undefined8 *)(unaff_R14 + 0x90);
      uVar6 = CONCAT44(uVar9,uVar2);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(unaff_R14 + 0x38) + 8),fVar7 * unaff_XMM12_Da,
                      *(undefined4 *)(*(longlong *)(unaff_R14 + 0x38) + 0x10),unaff_RBP + 0x8b,uVar6
                     );
      uVar9 = (undefined4)((ulonglong)uVar6 >> 0x20);
      unaff_RBX = DAT_1e5dd3ea8c8;
      unaff_XMM6_Da = DAT_1e5dd2faa50;
    }
  }
  *(undefined1 *)(*(longlong *)(unaff_RBX + 0x4048) + 0xb8) = 1;
  lVar4 = *(longlong *)(*(longlong *)(unaff_RBX + 0x4048) + 0x298);
  plVar3 = unaff_RBP + -8;
  if (0xf < (ulonglong)unaff_RBP[-5]) {
    plVar3 = (longlong *)unaff_RBP[-8];
  }
  uStack0000000000000060 = *(undefined8 *)(unaff_RBX + 0x39e4);
  uStack0000000000000068 =
       CONCAT44(*(float *)(unaff_RBX + 0x39f0) * *(float *)(unaff_RBX + 0x38f0),
                *(undefined4 *)(unaff_RBX + 0x39ec));
  uVar2 = FUN_1e5dcdc7170(&stack0x00000060);
  plVar5 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar5 = (longlong *)unaff_RBP[4];
  }
  uVar6 = *(undefined8 *)(unaff_RBX + 0x3d78);
  fVar7 = *(float *)(unaff_RBX + 0x3d80);
  fVar8 = unaff_XMM10_Da;
  if (plVar5 != (longlong *)0x0) {
    FUN_1e5dcdff070(uVar6,unaff_RBP + 0x8b,fVar7);
    uVar6 = *(undefined8 *)(unaff_RBX + 0x3d78);
    fVar7 = *(float *)(unaff_RBX + 0x3d80);
    fVar8 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
  }
  plVar5 = unaff_RBP + 10;
  if (0xf < (ulonglong)unaff_RBP[0xd]) {
    plVar5 = (longlong *)unaff_RBP[10];
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_1e5dcdff070(uVar6,unaff_RBP + 0x8b,fVar7);
    unaff_XMM10_Da = (float)(int)(*(float *)(unaff_RBP + 0x8b) + unaff_XMM13_Da);
    uVar6 = *(undefined8 *)(unaff_RBX + 0x3d78);
    fVar7 = *(float *)(unaff_RBX + 0x3d80);
  }
  plVar5 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar5 = (longlong *)unaff_RBP[-4];
  }
  if (plVar5 != (longlong *)0x0) {
    FUN_1e5dcdff070(uVar6,unaff_RBP + 0x8b,fVar7);
    fVar7 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar1 = *(longlong *)(unaff_RBX + 0x4048);
  *(float *)(unaff_RBP + 0x8b) =
       unaff_XMM6_Da * 7.5 + fVar8 + unaff_XMM10_Da + *(float *)(lVar1 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar1 + 0x2c) * unaff_XMM12_Da - fVar7 * unaff_XMM12_Da) +
       *(float *)(lVar1 + 0x24);
  if ((uVar2 & 0xff000000) != 0) {
    do {
      unaff_RDI = unaff_RDI + 1;
    } while (*(char *)((longlong)plVar3 + unaff_RDI) != (char)unaff_R12);
    if (plVar3 != (longlong *)(unaff_RDI + (longlong)plVar3)) {
      uStack0000000000000060 = *(undefined8 *)(lVar4 + 0x88);
      uStack0000000000000068 = *(undefined8 *)(lVar4 + 0x90);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar4 + 0x38) + 8),lVar4,
                      *(undefined4 *)(*(longlong *)(lVar4 + 0x38) + 0x10),unaff_RBP + 0x8b,
                      CONCAT44(uVar9,uVar2));
    }
  }
  FUN_1e5dcdd2910();
  FUN_1e5dcdc7b50(4);
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    if ((0xfff < unaff_RBP[-1] + 1U) &&
       (0x1f < (unaff_RBP[-4] - *(longlong *)(unaff_RBP[-4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,unaff_R12);
    }
    thunk_FUN_1e5dcd2e250();
  }
  *(undefined4 *)(unaff_RBP + -2) = unaff_XMM11_Da;
  *(undefined4 *)((longlong)unaff_RBP + -0xc) = unaff_XMM11_Db;
  *(undefined4 *)(unaff_RBP + -1) = unaff_XMM11_Dc;
  *(undefined4 *)((longlong)unaff_RBP + -4) = unaff_XMM11_Dd;
  *(undefined1 *)(unaff_RBP + -4) = 0;
  if (0xf < unaff_R13) {
    if ((0xfff < unaff_R13 + 1) &&
       (0x1f < (unaff_RBP[0x1a] - *(longlong *)(unaff_RBP[0x1a] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,unaff_R12);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < (ulonglong)unaff_RBP[0x8c]) {
    if ((0xfff < unaff_RBP[0x8c] + 1U) &&
       (0x1f < (unaff_RBP[0x12] - *(longlong *)(unaff_RBP[0x12] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,unaff_R12);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < (ulonglong)unaff_RBP[0x8d]) {
    if ((0xfff < unaff_RBP[0x8d] + 1U) &&
       (0x1f < (unaff_RBP[0x1e] - *(longlong *)(unaff_RBP[0x1e] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,unaff_R12);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < (ulonglong)unaff_RBP[8]) {
    if ((0xfff < unaff_RBP[8] + 1U) && (0x1f < (*unaff_RBP - *(longlong *)(*unaff_RBP + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,unaff_R12);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < (ulonglong)unaff_RBP[-5]) {
    if ((0xfff < unaff_RBP[-5] + 1U) &&
       (0x1f < (unaff_RBP[-8] - *(longlong *)(unaff_RBP[-8] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,unaff_R12);
    }
    thunk_FUN_1e5dcd2e250();
  }
  unaff_RBP[-6] = unaff_R12;
  unaff_RBP[-5] = 0xf;
  *(undefined1 *)(unaff_RBP + -8) = 0;
  if (0xf < (ulonglong)unaff_RBP[0xd]) {
    if ((0xfff < unaff_RBP[0xd] + 1U) &&
       (0x1f < (unaff_RBP[10] - *(longlong *)(unaff_RBP[10] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,unaff_R12);
    }
    thunk_FUN_1e5dcd2e250();
  }
  *(undefined4 *)(unaff_RBP + 0xc) = unaff_XMM11_Da;
  *(undefined4 *)((longlong)unaff_RBP + 100) = unaff_XMM11_Db;
  *(undefined4 *)(unaff_RBP + 0xd) = unaff_XMM11_Dc;
  *(undefined4 *)((longlong)unaff_RBP + 0x6c) = unaff_XMM11_Dd;
  *(undefined1 *)(unaff_RBP + 10) = 0;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    FUN_1e5dcc11830(unaff_RBP + 4,unaff_RBP[4]);
  }
  return;
}

