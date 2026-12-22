/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd941b0
 * RVA: 0x1941B0
 * Ghidra symbol: FUN_1e5dcd941b0
 * Signature: undefined FUN_1e5dcd941b0(void)
 */

void FUN_1e5dcd941b0(void)

{
  if (DAT_1e5dd76967b != '\0') {
    if (DAT_1e5dd76b590 != DAT_1e5dd76b598) {
      if ((-1 < DAT_1e5dd2fa98c) &&
         (DAT_1e5dd2fa98c < (int)(DAT_1e5dd76b598 - DAT_1e5dd76b590 >> 5) * -0x3b13b13b)) {
        DAT_1e5dd76942b = 1;
        DAT_1e5dd76a2f8 = DAT_1e5dd2fa98c;
        DAT_1e5dd2fa98c = 0xffffffff;
        FUN_1e5dcd92c60();
        return;
      }
    }
  }
  return;
}

