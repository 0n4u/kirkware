/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb70b13
 * RVA: 0xF70B13
 * Ghidra symbol: FUN_1e5ddb70b13
 * Signature: undefined FUN_1e5ddb70b13(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddb70ba4) */
/* WARNING: Removing unreachable block (ram,0x3149ef92) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb70b36) */

void FUN_1e5ddb70b13(longlong param_1,undefined2 param_2)

{
  uint uVar1;
  int in_EAX;
  int iVar2;
  longlong unaff_RBX;
  undefined4 *unaff_RSI;
  uint *unaff_RDI;
  byte in_CF;
  
  iVar2 = in_EAX + 0x189aefc8 + (uint)in_CF;
  uVar1 = CONCAT22((short)((uint)iVar2 >> 0x10),
                   (short)(char)iVar2 * (short)*(char *)(unaff_RBX + -0x3a26caad));
  if ((POPCOUNT(uVar1 - *unaff_RDI & 0xff) & 1U) == 0) {
    out(*unaff_RSI,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*unaff_RDI <= uVar1) {
    if (param_1 == 0) {
      thunk_FUN_1e5dd995586();
      return;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

