/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbd73bc
 * RVA: 0xFD73BC
 * Ghidra symbol: FUN_1e5ddbd73bc
 * Signature: undefined FUN_1e5ddbd73bc(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbd73bc(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  char *in_RAX;
  undefined8 uStackX_8;
  
  *in_RAX = *in_RAX + (char)in_RAX;
  pcVar1 = (char *)(param_1 + -0x7f);
  *pcVar1 = *pcVar1 + (char)param_1;
  if (param_1 + -1 == 0 || *pcVar1 == '\0') {
    in(0xfc);
    thunk_FUN_1e5dd99d586(param_1 + -1,param_2,uStackX_8,param_4);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

