/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6216e
 * RVA: 0x106216E
 * Ghidra symbol: FUN_1e5ddc6216e
 * Signature: undefined FUN_1e5ddc6216e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6216e(byte *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int unaff_ESI;
  uint *unaff_RDI;
  undefined1 unaff_XMM6 [16];
  undefined1 unaff_XMM7 [16];
  int *unaff_retaddr;
  
  *unaff_RDI = *unaff_RDI & (uint)unaff_RDI;
  *unaff_retaddr = unaff_ESI;
  uVar1 = in(param_2);
  *(undefined1 *)(unaff_retaddr + 1) = uVar1;
  vdivpd_avx(unaff_XMM7,unaff_XMM6);
  *param_1 = *param_1 | (byte)((uint)(unaff_ESI + 0xc80ef1d) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

