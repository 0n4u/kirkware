/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbcd54c
 * RVA: 0xFCD54C
 * Ghidra symbol: FUN_1e5ddbcd54c
 * Signature: undefined FUN_1e5ddbcd54c(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbcd54c(void)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *unaff_RBP;
  ushort in_DS;
  
  uVar2 = (ulonglong)in_DS;
  puVar3 = (undefined8 *)(uVar2 - 8);
  *(undefined8 **)(uVar2 - 8) = unaff_RBP;
  cVar1 = '\n';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar3 = puVar3 + -1;
    *puVar3 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  *(ulonglong *)(uVar2 - 0x60) = uVar2 - 8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

