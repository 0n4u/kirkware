/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbf2185
 * RVA: 0xFF2185
 * Ghidra symbol: FUN_1e5ddbf2185
 * Signature: undefined FUN_1e5ddbf2185(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbf2185(void)

{
  uint uVar1;
  undefined1 uVar2;
  uint in_EAX;
  longlong unaff_RBX;
  undefined1 *unaff_RDI;
  
  uVar2 = *(undefined1 *)(unaff_RBX + ((ulonglong)(in_EAX & 0x56e57cfe) & 0xff));
  uVar1 = CONCAT31((int3)((in_EAX & 0x56e57cfe) >> 8),uVar2);
  *(int *)(ulonglong)uVar1 = *(int *)(ulonglong)uVar1 + uVar1;
  *unaff_RDI = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

