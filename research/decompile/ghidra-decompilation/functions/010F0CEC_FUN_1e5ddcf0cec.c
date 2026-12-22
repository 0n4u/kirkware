/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddcf0cec
 * RVA: 0x10F0CEC
 * Ghidra symbol: FUN_1e5ddcf0cec
 * Signature: undefined FUN_1e5ddcf0cec(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddcf0cec(undefined8 param_1,undefined2 param_2)

{
  undefined4 in_EAX;
  
  out(param_2,(char)in_EAX);
  _DAT_990967036a8dbe08 = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

