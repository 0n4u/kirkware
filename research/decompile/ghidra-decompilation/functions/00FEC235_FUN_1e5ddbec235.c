/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbec235
 * RVA: 0xFEC235
 * Ghidra symbol: FUN_1e5ddbec235
 * Signature: undefined FUN_1e5ddbec235(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddbec2c7) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbec2cc) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbec2f5) */

undefined8 FUN_1e5ddbec235(void)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong in_RAX;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint *unaff_RDI;
  undefined8 in_R9;
  char in_ZF;
  
  uVar3 = (ulonglong)((int)in_RAX - 0x60);
  puVar5 = (undefined8 *)(ulonglong)*(uint *)(in_RAX + 0x3c + uVar3);
  lVar4 = uVar3 - 1;
  if (lVar4 == 0 || in_ZF == '\0') {
    if (-0x3b1f14fc < (int)in_RAX) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *puVar5 = in_R9;
    puVar5[2] = 0x336daf;
    uVar2 = thunk_FUN_1e5dd97d586();
    return uVar2;
  }
  if ((char)lVar4 != '%') {
    *(int *)(ulonglong)*unaff_RDI = *(int *)(ulonglong)*unaff_RDI >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}

