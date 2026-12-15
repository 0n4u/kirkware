/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda05820
 * RVA: 0xE05820
 * Ghidra symbol: FUN_1e5dda05820
 * Signature: undefined FUN_1e5dda05820(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda05822) overlaps instruction at (ram,0x01e5dda05820)
    */

uint FUN_1e5dda05820(longlong param_1)

{
  char *pcVar1;
  int *piVar2;
  undefined8 in_RAX;
  undefined1 unaff_BL;
  byte unaff_BH;
  undefined6 unaff_0000001a;
  int unaff_EBP;
  undefined4 unaff_EDI;
  undefined4 unaff_0000003c;
  byte in_CF;
  
  piVar2 = (int *)(CONCAT62(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL)) + param_1 * 8);
  *piVar2 = *piVar2 + unaff_EBP + (uint)in_CF;
  if (param_1 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((unaff_BH & bRam0000000000000075) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (char *)(CONCAT44(unaff_0000003c,unaff_EDI) + 0x1ed6b482);
  *pcVar1 = *pcVar1 << 1;
  return (uint)CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + '_') ^ 0x2c115a4d;
}

