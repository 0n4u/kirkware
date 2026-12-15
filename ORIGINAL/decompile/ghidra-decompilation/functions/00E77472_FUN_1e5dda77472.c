/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda77472
 * RVA: 0xE77472
 * Ghidra symbol: FUN_1e5dda77472
 * Signature: undefined FUN_1e5dda77472(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda77472(uint param_1)

{
  char cVar1;
  longlong unaff_RBX;
  undefined8 *puVar2;
  undefined8 *unaff_RBP;
  undefined8 uStack_10;
  
  puVar2 = (undefined8 *)&stack0xfffffffffffffff8;
  cVar1 = '\x18';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar2 = puVar2 + -1;
    *puVar2 = *unaff_RBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  _DAT_1e5b3a14f08 = _DAT_1e5b3a14f08 & param_1;
  *(uint *)(unaff_RBX + -0x62) = ~*(uint *)(unaff_RBX + -0x62);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

