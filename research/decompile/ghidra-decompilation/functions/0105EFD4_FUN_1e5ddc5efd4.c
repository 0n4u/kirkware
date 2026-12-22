/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5efd4
 * RVA: 0x105EFD4
 * Ghidra symbol: FUN_1e5ddc5efd4
 * Signature: undefined FUN_1e5ddc5efd4(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc5efd4(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  byte in_CF;
  
  uVar2 = (uint)CONCAT62((int6)((ulonglong)param_2 >> 0x10),CONCAT11(0x7b,(char)param_2));
  uVar1 = uVar2 - (uint)&stack0x00000000;
  if ((uint)&stack0x00000000 <= uVar2 && in_CF <= uVar1 || uVar1 == in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

