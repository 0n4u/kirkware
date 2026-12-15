/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc9734
 * RVA: 0xFC9734
 * Ghidra symbol: FUN_1e5ddbc9734
 * Signature: undefined FUN_1e5ddbc9734(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc9734(void)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  undefined8 in_RAX;
  undefined7 uVar4;
  char *unaff_RSI;
  
  cVar2 = *unaff_RSI;
  uVar4 = (undefined7)((ulonglong)in_RAX >> 8);
  puVar1 = (uint *)(CONCAT71(uVar4,cVar2) + 0x493741a);
  *puVar1 = *puVar1 ^ 0x79;
  puVar1 = (uint *)((CONCAT71(uVar4,cVar2 + -0x5a) & 0xffffffff) - 0x394020c9);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 << 1 | (uint)((int)uVar3 < 0);
  if ((int)uVar3 < 0 == (int)*puVar1 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

