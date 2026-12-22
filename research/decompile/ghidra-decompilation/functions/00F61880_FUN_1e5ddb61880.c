/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb61880
 * RVA: 0xF61880
 * Ghidra symbol: FUN_1e5ddb61880
 * Signature: undefined FUN_1e5ddb61880(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb61880(longlong param_1,int param_2)

{
  char cVar1;
  undefined8 unaff_RBX;
  ulonglong uVar2;
  longlong unaff_RBP;
  undefined1 *puVar3;
  int *unaff_RDI;
  unkbyte10 in_ST0;
  int unaff_retaddr;
  
  cVar1 = (char)((uint)param_2 >> 8);
  uVar2 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(char)unaff_RBX - cVar1);
  _DAT_1e6531e04db = to_bcd(in_ST0);
  puVar3 = (undefined1 *)(ulonglong)*(uint *)(unaff_RBP + -0x3aed79be);
  if (cVar1 <= (char)unaff_RBX) {
    return;
  }
  while( true ) {
    *(undefined1 *)unaff_RDI = *puVar3;
    if (param_2 != (int)uVar2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (param_1 != 1) break;
    uVar2 = (ulonglong)(uint)((int)uVar2 + *(int *)((longlong)unaff_RDI + 1));
    param_1 = 0;
    puVar3 = puVar3 + 1;
    unaff_RDI = (int *)((longlong)unaff_RDI + 1);
    param_2 = unaff_retaddr;
    unaff_retaddr = 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

