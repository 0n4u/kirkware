/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb548fb
 * RVA: 0xF548FB
 * Ghidra symbol: FUN_1e5ddb548fb
 * Signature: undefined FUN_1e5ddb548fb(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddb54960) overlaps instruction at (ram,0x01e5ddb5495e)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddb54907) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb54909) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb54960) */

void FUN_1e5ddb548fb(void)

{
  code *pcVar1;
  undefined1 in_AL;
  undefined1 *unaff_RDI;
  undefined1 in_OF;
  
  *unaff_RDI = in_AL;
  pcVar1 = (code *)swi(0xdd);
  (*pcVar1)();
  if (!(bool)in_OF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

