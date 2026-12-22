/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda37408
 * RVA: 0xE37408
 * Ghidra symbol: FUN_1e5dda37408
 * Signature: undefined FUN_1e5dda37408(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda37408(undefined8 param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  longlong unaff_RBX;
  char *unaff_RDI;
  
  *(int *)(unaff_RBX + 0xc97004c) = *(int *)(unaff_RBX + 0xc97004c) + 1;
  uVar2 = in(0xca);
  cVar1 = (char)uVar2 + 'O';
  *param_3 = *param_3 + cVar1;
  *unaff_RDI = *unaff_RDI + cVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

