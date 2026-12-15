/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc66822
 * RVA: 0x1066822
 * Ghidra symbol: FUN_1e5ddc66822
 * Signature: undefined FUN_1e5ddc66822(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc66822(longlong param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined4 in_register_00000004;
  undefined1 *unaff_RSI;
  undefined4 *unaff_RDI;
  float10 in_ST0;
  
  if (param_1 != 0) {
    uVar1 = CONCAT31((int3)((uint)in_EAX >> 8),*unaff_RSI);
    *(int *)(CONCAT44(in_register_00000004,uVar1) + 0x532ba3f9 + (longlong)(unaff_RSI + 1) * 8) =
         (int)ROUND(in_ST0);
    *unaff_RDI = uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

