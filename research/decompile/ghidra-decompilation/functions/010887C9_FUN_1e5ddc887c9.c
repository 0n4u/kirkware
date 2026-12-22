/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc887c9
 * RVA: 0x10887C9
 * Ghidra symbol: FUN_1e5ddc887c9
 * Signature: undefined FUN_1e5ddc887c9(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc887c9(void)

{
  uint *puVar1;
  char cVar2;
  undefined1 in_AL;
  undefined8 *puVar3;
  undefined8 *unaff_RBP;
  longlong unaff_RDI;
  byte in_CF;
  undefined8 uStack_10;
  
  puVar1 = (uint *)((ulonglong)*(uint *)(unaff_RDI + 0x306b6790) + 0x1d);
  *puVar1 = *puVar1 << 1 | (uint)in_CF;
  out(0x91,in_AL);
  puVar3 = (undefined8 *)&stack0xfffffffffffffff8;
  cVar2 = '\x19';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar3 = puVar3 + -1;
    *puVar3 = *unaff_RBP;
    cVar2 = cVar2 + -1;
  } while ('\0' < cVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

