/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9feb5a
 * RVA: 0xDFEB5A
 * Ghidra symbol: FUN_1e5dd9feb5a
 * Signature: undefined FUN_1e5dd9feb5a(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9feb5a(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  char in_AL;
  undefined7 in_register_00000001;
  undefined4 *unaff_RDI;
  
  uVar2 = in(param_2);
  *unaff_RDI = uVar2;
  pcVar1 = (char *)(CONCAT71(in_register_00000001,in_AL) + -0x7e029e95);
  *pcVar1 = *pcVar1 + in_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

