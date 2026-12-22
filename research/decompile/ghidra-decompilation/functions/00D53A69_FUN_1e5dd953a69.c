/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd953a69
 * RVA: 0xD53A69
 * Ghidra symbol: FUN_1e5dd953a69
 * Signature: undefined FUN_1e5dd953a69(void)
 */

void FUN_1e5dd953a69(void)

{
  ulonglong *unaff_RBX;
  
  if (unaff_RBX != (ulonglong *)0x0) {
    *unaff_RBX = 0x7fff1816;
    *unaff_RBX = ~*unaff_RBX;
    *unaff_RBX = *unaff_RBX + 1;
    FUN_1e5dd953d59();
    return;
  }
  FUN_1e5dd953ab9();
  return;
}

