/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd833605
 * RVA: 0xC33605
 * Ghidra symbol: FUN_1e5dd833605
 * Signature: undefined FUN_1e5dd833605(void)
 */

void FUN_1e5dd833605(void)

{
  ulonglong in_RAX;
  longlong *unaff_R15;
  
  if ((in_RAX & 0x3e08e40f) == 0) {
    FUN_1e5dd8334b9();
    return;
  }
  *unaff_R15 = (in_RAX & 0x3e08e40f ^ 0x77ef372d) - 0x73efb728;
  FUN_1e5dd8337db();
  return;
}

