/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7f9e3
 * RVA: 0x107F9E3
 * Ghidra symbol: FUN_1e5ddc7f9e3
 * Signature: undefined FUN_1e5ddc7f9e3(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddc7f9e3(longlong param_1,int param_2)

{
  undefined1 uVar1;
  uint in_EAX;
  uint uVar2;
  undefined8 unaff_RBX;
  int *unaff_RSI;
  undefined1 *unaff_RDI;
  
  uVar1 = in((short)param_2);
  *unaff_RDI = uVar1;
  uVar2 = in_EAX | 0xde211db9;
  if (param_1 == 1 || uVar2 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((uVar2 & 0xa03197d6) != 0) {
    _DAT_744a7e099b59cdac = uVar2 & 0xa03197d6;
    *(undefined8 *)(ulonglong)(uint)(param_2 + *unaff_RSI) = unaff_RBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

