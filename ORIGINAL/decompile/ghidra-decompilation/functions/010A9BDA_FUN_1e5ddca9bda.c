/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca9bda
 * RVA: 0x10A9BDA
 * Ghidra symbol: FUN_1e5ddca9bda
 * Signature: undefined FUN_1e5ddca9bda(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddca9beb) overlaps instruction at (ram,0x01e5ddca9be9)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddca9b7b) */

void FUN_1e5ddca9bda(longlong param_1,int param_2)

{
  undefined1 in_AL;
  uint uVar1;
  int unaff_EBX;
  undefined4 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  DAT_c41a4d3d2efbfdbd = in_AL;
  uVar1 = param_2 - unaff_EBX;
  param_1 = param_1 + -1;
  if (param_1 != 0 && uVar1 != 0) {
    *(byte *)((longlong)unaff_RDI + 0x2b) = *(byte *)((longlong)unaff_RDI + 0x2b) ^ (byte)param_1;
    *unaff_RDI = *unaff_RSI;
    if (uVar1 < (uint)param_1) {
      out(unaff_RSI[1],(short)uVar1);
      in((short)uVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
  } while (uVar1 == 0);
  DAT_1e5bbb683c5 = DAT_1e5bbb683c5 >> 1;
  if ((((ulonglong)unaff_RDI & 0x800) != 0) == (((ulonglong)unaff_RDI & 0x80) != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

