/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb2e423
 * RVA: 0xF2E423
 * Ghidra symbol: FUN_1e5ddb2e423
 * Signature: undefined FUN_1e5ddb2e423(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb2e423(uint param_1)

{
  int *piVar1;
  char cVar2;
  uint *unaff_RBX;
  undefined8 *puVar3;
  undefined8 *unaff_RBP;
  undefined4 unaff_ESI;
  undefined4 unaff_00000034;
  int unaff_EDI;
  undefined8 uStack_18;
  
  if (!SCARRY4(unaff_EDI,0x33a53057)) {
    piVar1 = (int *)(CONCAT44(unaff_00000034,unaff_ESI) + -0x25);
    _DAT_8051153bca8cfdf5 = (ulonglong)(unaff_EDI + 0x33a53057);
    *piVar1 = *piVar1 << ((byte)param_1 & 0x1f);
    puVar3 = (undefined8 *)&stack0xfffffffffffffff0;
    cVar2 = '\x10';
    do {
      unaff_RBP = unaff_RBP + -1;
      puVar3 = puVar3 + -1;
      *puVar3 = *unaff_RBP;
      cVar2 = cVar2 + -1;
    } while ('\0' < cVar2);
    LOCK();
    *(undefined4 *)(CONCAT44(unaff_00000034,unaff_ESI) + 0x6e62065c) = unaff_ESI;
    UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RBX = *unaff_RBX & param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

