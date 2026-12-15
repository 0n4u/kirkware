/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5d7ef
 * RVA: 0xF5D7EF
 * Ghidra symbol: FUN_1e5ddb5d7ef
 * Signature: undefined FUN_1e5ddb5d7ef(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddb5d7ef(void)

{
  char cVar1;
  undefined4 in_EAX;
  undefined8 *puVar2;
  undefined8 *unaff_RBP;
  undefined8 uStack_10;
  
  puVar2 = (undefined8 *)&stack0xfffffffffffffff8;
  cVar1 = '\x1e';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  out(0xb0,in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

