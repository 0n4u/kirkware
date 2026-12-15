/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc975e8
 * RVA: 0x10975E8
 * Ghidra symbol: FUN_1e5ddc975e8
 * Signature: undefined FUN_1e5ddc975e8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc975e8(undefined8 param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  byte *unaff_RBX;
  undefined1 *unaff_RDI;
  bool in_CF;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  if (in_CF) {
    out(0x21,in_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RBX = *unaff_RBX & (byte)((ulonglong)param_1 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

