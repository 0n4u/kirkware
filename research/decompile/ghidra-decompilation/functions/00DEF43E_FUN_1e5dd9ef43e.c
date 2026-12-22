/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ef43e
 * RVA: 0xDEF43E
 * Ghidra symbol: FUN_1e5dd9ef43e
 * Signature: undefined FUN_1e5dd9ef43e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9ef43e(undefined8 param_1,uint *param_2)

{
  char cVar1;
  uint in_EAX;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong unaff_RBP;
  undefined8 *puVar4;
  uint unaff_ESI;
  
  puVar4 = (undefined8 *)(ulonglong)in_EAX;
  lVar2 = CONCAT71((int7)((unaff_RBP & 0xffffffff) >> 8),(char)(unaff_RBP & 0xffffffff) + -0x11);
  *param_2 = *param_2 & unaff_ESI;
  puVar3 = (undefined8 *)(lVar2 + -8);
  *(undefined8 **)(lVar2 + -8) = puVar4;
  cVar1 = '\x03';
  do {
    puVar4 = puVar4 + -1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar4;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  *(longlong *)(lVar2 + -0x28) = lVar2 + -8;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

