/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda19472
 * RVA: 0xE19472
 * Ghidra symbol: FUN_1e5dda19472
 * Signature: undefined FUN_1e5dda19472(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda19472(byte param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 in_CF;
  longlong unaff_retaddr;
  
  bVar2 = (param_1 & 0x1f) % 9;
  bVar1 = *(byte *)(unaff_retaddr + 0x5b);
  *(byte *)(unaff_retaddr + 0x5b) = (byte)(CONCAT11(in_CF,bVar1) >> bVar2) | bVar1 << 9 - bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

