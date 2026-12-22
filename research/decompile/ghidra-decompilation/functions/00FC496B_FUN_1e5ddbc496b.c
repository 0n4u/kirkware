/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc496b
 * RVA: 0xFC496B
 * Ghidra symbol: FUN_1e5ddbc496b
 * Signature: undefined FUN_1e5ddbc496b(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddbc496b(byte *param_1,undefined2 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *unaff_RDI;
  
  uVar2 = func_0x01e5ce2f23d0();
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  out(param_2,uVar2);
  *param_1 = *param_1 & (byte)uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

