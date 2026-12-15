/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953d59
 * RVA: 0xD53D59
 * Ghidra symbol: FUN_1e5dd953d59
 * Signature: undefined FUN_1e5dd953d59(void)
 */

void FUN_1e5dd953d59(void)

{
  ulonglong uVar1;
  ulonglong *unaff_RBX;
  
  *unaff_RBX = *unaff_RBX - 0x44ff007e;
  if ((POPCOUNT(*unaff_RBX & 0xff) & 1U) != 0) {
    FUN_1e5dd953a28();
    return;
  }
  *unaff_RBX = *unaff_RBX | 0x77a7cf73;
  uVar1 = *unaff_RBX;
  *unaff_RBX = *unaff_RBX - 0x7eff069d;
  if (uVar1 < 0x7eff069d) {
    FUN_1e5dd953a69();
    return;
  }
  *unaff_RBX = *unaff_RBX + 0xff57171e;
  FUN_1e5dd953ab9();
  return;
}

