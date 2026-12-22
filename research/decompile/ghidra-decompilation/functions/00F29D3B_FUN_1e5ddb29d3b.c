/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb29d3b
 * RVA: 0xF29D3B
 * Ghidra symbol: FUN_1e5ddb29d3b
 * Signature: undefined FUN_1e5ddb29d3b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb29d3b(undefined8 param_1,uint param_2)

{
  char *pcVar1;
  ulonglong in_RAX;
  char *unaff_RBX;
  int unaff_EDI;
  undefined4 unaff_0000003c;
  char in_R11B;
  
  *unaff_RBX = *unaff_RBX +
               (char)((ulonglong)
                      ((longlong)((ulonglong)param_2 << 0x20 | in_RAX & 0xffffffff) %
                      (longlong)unaff_EDI) >> 8);
  in(0xbd);
  pcVar1 = (char *)(CONCAT44(unaff_0000003c,unaff_EDI) + -0x33);
  *pcVar1 = *pcVar1 + in_R11B;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

