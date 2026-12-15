/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaa4ccf
 * RVA: 0xEA4CCF
 * Ghidra symbol: FUN_1e5ddaa4ccf
 * Signature: undefined FUN_1e5ddaa4ccf(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddaa4ccf(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  char unaff_BL;
  
  pcVar2 = (char *)CONCAT62((int6)((ulonglong)param_2 >> 0x10),CONCAT11(0x52,(char)param_2));
  pcVar1 = (char *)func_0x01e59e934cd5();
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *pcVar2 = *pcVar2 + unaff_BL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

