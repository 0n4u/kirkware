/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc9e7de
 * RVA: 0x109E7DE
 * Ghidra symbol: FUN_1e5ddc9e7de
 * Signature: undefined FUN_1e5ddc9e7de(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc9e7de(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 in_RAX;
  longlong unaff_RBX;
  undefined1 *unaff_RDI;
  
  cVar1 = *(char *)(unaff_RBX + 0x39 + (longlong)unaff_RDI * 2) - (char)((ulonglong)in_RAX >> 8);
  if ((POPCOUNT(cVar1) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RDI = (char)in_RAX;
  LOCK();
  *(undefined4 *)(unaff_RDI + param_2 * 4 + 1) = 0xc27280f2;
  UNLOCK();
  if (cVar1 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  thunk_FUN_1e5dd97d586();
  return;
}

