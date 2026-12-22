/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb58d01
 * RVA: 0xF58D01
 * Ghidra symbol: FUN_1e5ddb58d01
 * Signature: undefined FUN_1e5ddb58d01(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb58d01(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  char cVar2;
  char *unaff_RBX;
  longlong unaff_RDI;
  
  pcVar1 = (char *)(unaff_RDI + 0x7a25b22b);
  cVar2 = *pcVar1;
  *pcVar1 = *pcVar1 << 1;
  *unaff_RBX = (*unaff_RBX - (char)param_2) - (cVar2 < '\0');
  in(param_2);
  func_0x01e5d9d5db32();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

