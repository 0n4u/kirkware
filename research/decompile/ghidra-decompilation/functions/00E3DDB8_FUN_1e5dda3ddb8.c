/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda3ddb8
 * RVA: 0xE3DDB8
 * Ghidra symbol: FUN_1e5dda3ddb8
 * Signature: undefined FUN_1e5dda3ddb8(void)
 */

void FUN_1e5dda3ddb8(void)

{
  longlong unaff_RBP;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  
  *unaff_RDI = *unaff_RSI;
  unaff_RDI[1] = unaff_RSI[1];
  *(undefined8 *)(unaff_RBP + -0x30) = unaff_XMM6_Qa;
  *(undefined8 *)(unaff_RBP + -0x28) = unaff_XMM6_Qb;
  FUN_1e5dda3e396();
  return;
}

