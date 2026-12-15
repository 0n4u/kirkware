/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc861a8
 * RVA: 0x10861A8
 * Ghidra symbol: FUN_1e5ddc861a8
 * Signature: undefined FUN_1e5ddc861a8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc861a8(longlong param_1,undefined8 param_2)

{
  undefined1 in_AL;
  undefined7 in_register_00000001;
  byte bVar1;
  undefined1 unaff_BL;
  undefined1 unaff_BH;
  undefined6 unaff_0000001a;
  undefined4 unaff_EBP;
  uint unaff_ESI;
  char in_ZF;
  
  param_1 = param_1 + -1;
  if (param_1 == 0 || in_ZF != '\0') {
    bVar1 = (byte)param_1 & (byte)((ulonglong)param_2 >> 8);
    *(byte *)CONCAT71(in_register_00000001,in_AL) = bVar1;
    *(uint *)CONCAT71(in_register_00000001,in_AL) =
         *(uint *)CONCAT71(in_register_00000001,in_AL) & unaff_ESI;
    *(undefined4 *)(CONCAT71((int7)((ulonglong)param_1 >> 8),bVar1) + 0x55) = unaff_EBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  *(undefined4 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + -0x4b60f619) = unaff_EBP;
  UNLOCK();
  func_0x01e599ea0691();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

