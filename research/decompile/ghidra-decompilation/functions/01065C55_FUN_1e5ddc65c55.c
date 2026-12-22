/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc65c55
 * RVA: 0x1065C55
 * Ghidra symbol: FUN_1e5ddc65c55
 * Signature: undefined FUN_1e5ddc65c55(void)
 */

void FUN_1e5ddc65c55(void)

{
  code *pcVar1;
  byte *pbVar2;
  undefined4 unaff_EBP;
  undefined4 unaff_0000002c;
  
  pbVar2 = (byte *)func_0x01e616cdd32b(*(undefined4 *)
                                        (CONCAT44(unaff_0000002c,unaff_EBP) + -0x6cb94789));
  *pbVar2 = *pbVar2 | (byte)pbVar2;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

