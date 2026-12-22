/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb118b8
 * RVA: 0xF118B8
 * Ghidra symbol: FUN_1e5ddb118b8
 * Signature: undefined FUN_1e5ddb118b8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb118b8(void)

{
  code *pcVar1;
  longlong unaff_RBX;
  undefined4 unaff_EBP;
  
  *(char *)(unaff_RBX + 0x57168f41) =
       *(char *)(unaff_RBX + 0x57168f41) + (char)((uint)unaff_EBP >> 8);
  pcVar1 = (code *)swi(0x51);
  (*pcVar1)();
  *(uint *)(unaff_RBX + -0x3a591e8f) = *(uint *)(unaff_RBX + -0x3a591e8f) ^ (uint)unaff_RBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

