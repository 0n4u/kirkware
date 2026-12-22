/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb29c62
 * RVA: 0xF29C62
 * Ghidra symbol: FUN_1e5ddb29c62
 * Signature: undefined FUN_1e5ddb29c62(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb29c62(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  char in_AL;
  undefined7 in_register_00000001;
  uint unaff_EBX;
  uint uVar2;
  char *unaff_RSI;
  
  *unaff_RSI = *unaff_RSI + (char)param_2;
  uVar2 = unaff_EBX & (uint)param_1;
  *param_1 = *param_1 - (char)((ulonglong)param_1 >> 8);
  out(*unaff_RSI,param_2);
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  *(char *)CONCAT71(in_register_00000001,in_AL) =
       *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  pcVar1 = (char *)((ulonglong)uVar2 + 0x178cf7a);
  *pcVar1 = *pcVar1 + (char)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

