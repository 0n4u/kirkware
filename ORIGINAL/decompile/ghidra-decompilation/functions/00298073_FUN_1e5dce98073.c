/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce98073
 * RVA: 0x298073
 * Ghidra symbol: FUN_1e5dce98073
 * Signature: undefined FUN_1e5dce98073(void)
 */

void FUN_1e5dce98073(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  float fVar1;
  uint uVar2;
  longlong lVar3;
  longlong unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  longlong unaff_RDI;
  char unaff_R12B;
  longlong unaff_R14;
  float fVar4;
  float unaff_XMM12_Da;
  float fVar5;
  undefined4 uStack0000000000000060;
  undefined4 uStack0000000000000064;
  undefined4 uStack0000000000000068;
  float fStack000000000000006c;
  
  uStack0000000000000060 = *(undefined4 *)(unaff_RBX + 0x39e4);
  uStack0000000000000064 = *(undefined4 *)(unaff_RBX + 0x39e8);
  uStack0000000000000068 = *(undefined4 *)(unaff_RBX + 0x39ec);
  fStack000000000000006c = *(float *)(unaff_RBX + 0x39f0) * *(float *)(unaff_RBX + 0x38f0);
  uVar2 = FUN_1e5dcdc7170(&stack0x00000060);
  fVar5 = DAT_1e5dd2faa50 * 7.5;
  fVar1 = *(float *)(param_3 + 0x2c);
  lVar3 = unaff_RBP + -0x20;
  if (0xf < *(ulonglong *)(unaff_RBP + -8)) {
    lVar3 = *(longlong *)(unaff_RBP + -0x20);
  }
  fVar4 = *(float *)(unaff_RBX + 0x3d80);
  if (lVar3 != 0) {
    FUN_1e5dcdff070(*(undefined8 *)(unaff_RBX + 0x3d78),unaff_RBP + 0x458,fVar4);
    fVar4 = *(float *)(unaff_RBP + 0x45c);
  }
  lVar3 = *(longlong *)(unaff_RBX + 0x4048);
  *(float *)(unaff_RBP + 0x458) = fVar5 + *(float *)(lVar3 + 0x20);
  *(float *)(unaff_RBP + 0x45c) =
       (fVar1 * unaff_XMM12_Da - fVar4 * unaff_XMM12_Da) + *(float *)(lVar3 + 0x24);
  if ((uVar2 & 0xff000000) != 0) {
    do {
      unaff_RDI = unaff_RDI + 1;
    } while (*(char *)(unaff_RSI + unaff_RDI) != unaff_R12B);
    if (unaff_RSI != unaff_RSI + unaff_RDI) {
      uStack0000000000000060 = *(undefined4 *)(unaff_R14 + 0x88);
      uStack0000000000000064 = *(undefined4 *)(unaff_R14 + 0x8c);
      uStack0000000000000068 = *(undefined4 *)(unaff_R14 + 0x90);
      fStack000000000000006c = *(float *)(unaff_R14 + 0x94);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(unaff_R14 + 0x38) + 8));
      unaff_RBX = DAT_1e5dd3ea8c8;
    }
  }
  *(undefined1 *)(*(longlong *)(unaff_RBX + 0x4048) + 0xb8) = 1;
  FUN_1e5dcc10d50();
  return;
}

