/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb107df
 * RVA: 0xF107DF
 * Ghidra symbol: FUN_1e5ddb107df
 * Signature: undefined FUN_1e5ddb107df(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb107df(byte param_1,undefined1 param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  longlong unaff_RSI;
  undefined1 *unaff_RDI;
  
  *(int *)(unaff_RSI + -0x47) = *(int *)(unaff_RSI + -0x47) << (param_1 & 0x1f);
  uVar1 = in(CONCAT11(0x45,param_2));
  *unaff_RDI = uVar1;
  out(CONCAT11(0x45,param_2),in_EAX);
  *(int *)((CONCAT44(in_register_00000004,in_EAX) | 0xa3) - 0x644af80a) = (int)unaff_RDI + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

