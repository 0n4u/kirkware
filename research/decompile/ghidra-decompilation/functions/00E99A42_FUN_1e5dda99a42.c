/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda99a42
 * RVA: 0xE99A42
 * Ghidra symbol: FUN_1e5dda99a42
 * Signature: undefined FUN_1e5dda99a42(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda99a42(undefined4 param_1,undefined8 param_2,float param_3)

{
  undefined1 in_AL;
  char in_AH;
  undefined2 in_register_00000002;
  undefined4 in_register_00000004;
  char unaff_BL;
  char unaff_BH;
  longlong unaff_RDI;
  float unaff_XMM11_Da;
  
  if (unaff_BL < in_AH) {
    DAT_1e63d6ed055 = DAT_1e63d6ed055 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) =
       *(int *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) +
       CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL));
  *(uint *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) =
       *(uint *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)))
       | CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 ^ (byte)((uint)param_1 >> 8));
  *(char *)(unaff_RDI + 0x6c) = *(char *)(unaff_RDI + 0x6c) + unaff_BH + (unaff_XMM11_Da < param_3);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

