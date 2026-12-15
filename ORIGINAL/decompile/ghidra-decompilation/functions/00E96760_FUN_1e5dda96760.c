/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda96760
 * RVA: 0xE96760
 * Ghidra symbol: FUN_1e5dda96760
 * Signature: undefined FUN_1e5dda96760(void)
 */

void FUN_1e5dda96760(undefined1 param_1,undefined2 param_2)

{
  uint *puVar1;
  undefined1 in_AL;
  longlong unaff_RBP;
  undefined1 *unaff_RDI;
  ulonglong unaff_retaddr;
  
  out(param_2,in_AL);
  puVar1 = (uint *)(unaff_RBP + -0xd5e2c16 + (longlong)unaff_RDI * 8);
  *puVar1 = *puVar1 | 0x3f29b024;
  *unaff_RDI = 0x7f;
  FUN_1e5ddb6b2aa(param_1,((uint)(unaff_RDI + (ulonglong)((unaff_retaddr & 0x400) != 0) * -2 + 1) &
                          *(uint *)(unaff_RDI + (ulonglong)((unaff_retaddr & 0x400) != 0) * -2 + 1 +
                                   -0x5bc67766)) != 0);
  return;
}

