/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9e121
 * RVA: 0xE9E121
 * Ghidra symbol: FUN_1e5dda9e121
 * Signature: undefined FUN_1e5dda9e121(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9e121(undefined8 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined1 in_AL;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    out(param_2,in_AL);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

