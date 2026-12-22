/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda616a5
 * RVA: 0xE616A5
 * Ghidra symbol: FUN_1e5dda616a5
 * Signature: undefined FUN_1e5dda616a5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda616a5(void)

{
  undefined8 *puVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined8 unaff_RBX;
  undefined8 *puVar3;
  longlong unaff_RDI;
  undefined8 auStack_10 [2];
  
  *(byte *)(unaff_RDI + -0x7c) = *(byte *)(unaff_RDI + -0x7c) ^ 0xed;
  out(0x45,in_EAX);
  DAT_1e5f64f7ad4 = DAT_1e5f64f7ad4 + (char)((ulonglong)unaff_RBX >> 8);
  puVar3 = auStack_10 + 1;
  puVar1 = (undefined8 *)0x4e99ebaa;
  cVar2 = '\x16';
  do {
    puVar1 = puVar1 + -1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar1;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

