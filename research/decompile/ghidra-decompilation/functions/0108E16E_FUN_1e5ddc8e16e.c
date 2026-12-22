/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8e16e
 * RVA: 0x108E16E
 * Ghidra symbol: FUN_1e5ddc8e16e
 * Signature: undefined FUN_1e5ddc8e16e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc8e16e(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  char *pcVar1;
  char unaff_BL;
  byte bVar2;
  longlong *unaff_RBP;
  longlong lVar3;
  
  lVar3 = *unaff_RBP;
  *(char *)(lVar3 + -0x3c) = *(char *)(lVar3 + -0x3c) + unaff_BL;
  bVar2 = (byte)lVar3 | *(byte *)(param_4 + -0x36f44e7f);
  if ((char)bVar2 < '\0') {
    pcVar1 = (char *)(CONCAT71((int7)((ulonglong)lVar3 >> 8),bVar2) + -0x7dad8058);
    *pcVar1 = *pcVar1 - (char)((ulonglong)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

