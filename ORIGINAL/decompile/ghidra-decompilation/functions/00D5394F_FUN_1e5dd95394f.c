/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95394f
 * RVA: 0xD5394F
 * Ghidra symbol: FUN_1e5dd95394f
 * Signature: undefined FUN_1e5dd95394f(void)
 */

void FUN_1e5dd95394f(void)

{
  uint unaff_EBX;
  
  if (unaff_EBX >> 2 == 0) {
    FUN_1e5dd9539b4();
    return;
  }
  FUN_1e5dd953b1f(~(unaff_EBX >> 2) ^ 0x2e00a76f);
  return;
}

