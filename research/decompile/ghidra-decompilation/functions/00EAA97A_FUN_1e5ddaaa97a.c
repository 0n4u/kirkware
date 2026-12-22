/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddaaa97a
 * RVA: 0xEAA97A
 * Ghidra symbol: FUN_1e5ddaaa97a
 * Signature: undefined FUN_1e5ddaaa97a(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddaaa9f3) */
/* WARNING: Removing unreachable block (ram,0x01e5ddaaa9f7) */
/* WARNING: Removing unreachable block (ram,0x01e5ddaaaa13) */

void FUN_1e5ddaaa97a(longlong param_1)

{
  char cVar1;
  longlong in_RAX;
  undefined8 *unaff_RBP;
  undefined8 uVar2;
  byte in_CF;
  bool in_PF;
  
  uVar2 = *unaff_RBP;
  if (!in_PF) {
    *(int *)(in_RAX + -0x3ab0bb54) = *(int *)(in_RAX + -0x3ab0bb54) + -0x5a5ddb47 + (uint)in_CF;
    return;
  }
  cVar1 = (char)in_RAX + -0x56;
  if (cVar1 == '\0' || (char)in_RAX < 'V') {
    *unaff_RBP = 0x40;
    *(int *)(param_1 + 0x59f6b5f8) = (int)uVar2;
    if ((int)CONCAT71((int7)((ulonglong)in_RAX >> 8),cVar1) < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

