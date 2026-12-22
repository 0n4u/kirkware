/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6a151
 * RVA: 0xE6A151
 * Ghidra symbol: FUN_1e5dda6a151
 * Signature: undefined FUN_1e5dda6a151(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: This function may have set the stack pointer */

void FUN_1e5dda6a151(undefined8 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined1 *in_RAX;
  undefined1 *unaff_RDI;
  undefined1 uVar2;
  
  *in_RAX = 0;
  uVar2 = 0;
  out(0x28,(char)in_RAX);
  pcVar1 = (code *)swi(0xd0);
  (*pcVar1)();
  unaff_RDI[-0x7ab0b675] = (char)(CONCAT11(uVar2,unaff_RDI[-0x7ab0b675]) >> 1);
  uVar2 = in(param_2);
  *unaff_RDI = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

