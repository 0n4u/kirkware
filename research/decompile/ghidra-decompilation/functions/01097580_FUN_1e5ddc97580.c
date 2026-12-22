/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc97580
 * RVA: 0x1097580
 * Ghidra symbol: FUN_1e5ddc97580
 * Signature: undefined FUN_1e5ddc97580(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc97580(uint param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  uint unaff_EBP;
  byte in_CF;
  undefined1 *unaff_retaddr;
  
  uVar1 = (uint)in_CF;
  uVar2 = param_1 - unaff_EBP;
  if (param_1 < unaff_EBP || uVar2 < uVar1) {
    unaff_retaddr[0x18507f1d] = unaff_retaddr[0x18507f1d] | param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar2 == uVar1 ||
      (SBORROW4(param_1,unaff_EBP) != SBORROW4(uVar2,uVar1)) != (int)(uVar2 - uVar1) < 0) {
    *unaff_retaddr = 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  in(0x43);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

