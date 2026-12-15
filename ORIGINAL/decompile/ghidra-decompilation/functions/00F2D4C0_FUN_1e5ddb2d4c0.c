/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2d4c0
 * RVA: 0xF2D4C0
 * Ghidra symbol: FUN_1e5ddb2d4c0
 * Signature: undefined FUN_1e5ddb2d4c0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb2d4c0(undefined8 param_1,undefined2 param_2)

{
  code *pcVar1;
  
  in(param_2);
  pcVar1 = (code *)swi(0xd1);
  (*pcVar1)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

