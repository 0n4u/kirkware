/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda9c936
 * RVA: 0xE9C936
 * Ghidra symbol: FUN_1e5dda9c936
 * Signature: undefined FUN_1e5dda9c936(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda9c936(undefined8 param_1,undefined8 param_2)

{
  undefined8 in_RAX;
  char cVar1;
  undefined6 uVar2;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  uVar2 = (undefined6)((ulonglong)param_2 >> 0x10);
  cVar1 = (char)((ulonglong)param_2 >> 8) + *(char *)((longlong)unaff_RDI + 0x635077cf);
  *(char *)CONCAT62(uVar2,CONCAT11(cVar1,(char)param_2)) =
       *(char *)CONCAT62(uVar2,CONCAT11(cVar1,(char)param_2)) - (char)((ulonglong)in_RAX >> 8);
  *unaff_RDI = *unaff_RSI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

