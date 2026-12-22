/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda85492
 * RVA: 0xE85492
 * Ghidra symbol: FUN_1e5dda85492
 * Signature: undefined FUN_1e5dda85492(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dda85492(undefined8 param_1,undefined8 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte in_AL;
  char cVar3;
  undefined1 in_AH;
  undefined2 in_register_00000002;
  undefined4 in_register_00000004;
  longlong unaff_RDI;
  
  *(byte *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) =
       *(char *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)))
       + in_AL;
  *(byte *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) =
       *(char *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)))
       + in_AL;
  *(byte *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) =
       *(char *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)))
       + in_AL;
  bVar1 = *(byte *)CONCAT44(in_register_00000004,
                            CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)));
  *(byte *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) =
       *(char *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)))
       + in_AL;
  cVar3 = in_AL + *(char *)CONCAT44(in_register_00000004,
                                    CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL))) +
          CARRY1(bVar1,in_AL);
  *(char *)(unaff_RDI + -0x17) = *(char *)(unaff_RDI + -0x17) + (char)((ulonglong)param_2 >> 8);
  _DAT_7a2b9ea7d3ed69ac = CONCAT22(in_register_00000002,CONCAT11(in_AH,cVar3));
  uVar2 = LocalDescriptorTableRegister();
  *(undefined4 *)CONCAT44(in_register_00000004,CONCAT22(in_register_00000002,CONCAT11(in_AH,cVar3)))
       = uVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

