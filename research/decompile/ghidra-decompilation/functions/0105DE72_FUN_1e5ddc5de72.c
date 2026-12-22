/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc5de72
 * RVA: 0x105DE72
 * Ghidra symbol: FUN_1e5ddc5de72
 * Signature: undefined FUN_1e5ddc5de72(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc5de72(undefined8 param_1)

{
  char in_AL;
  undefined1 in_AH;
  undefined6 in_register_00000002;
  undefined1 unaff_BL;
  undefined1 unaff_BH;
  undefined6 unaff_0000001a;
  
  *(undefined1 *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + 0x59) = unaff_BL;
  *(char *)CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) =
       *(char *)CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) + in_AL;
  if (CONCAT62((int6)((ulonglong)param_1 >> 0x10),CONCAT11(in_AH,(char)param_1)) == 1 ||
      *(char *)CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}

