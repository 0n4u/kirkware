/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaad04d
 * RVA: 0xEAD04D
 * Ghidra symbol: FUN_1e5ddaad04d
 * Signature: undefined FUN_1e5ddaad04d(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaad04d(longlong param_1,undefined2 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 *unaff_RDI;
  char in_ZF;
  
  if (param_1 == 1 || in_ZF != '\0') {
    pcVar2 = (code *)swi(0x74);
    (*pcVar2)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in(0x3f);
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

