/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda33fd3
 * RVA: 0xE33FD3
 * Ghidra symbol: FUN_1e5dda33fd3
 * Signature: undefined FUN_1e5dda33fd3(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda33fd4) overlaps instruction at (ram,0x01e5dda33fd3)
    */

void FUN_1e5dda33fd3(void)

{
  char cVar1;
  char in_AL;
  undefined7 in_register_00000001;
  
  do {
    *(char *)CONCAT71(in_register_00000001,in_AL) =
         *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
    *(char *)CONCAT71(in_register_00000001,in_AL) =
         *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
    cVar1 = *(char *)CONCAT71(in_register_00000001,in_AL);
    *(char *)CONCAT71(in_register_00000001,in_AL) =
         *(char *)CONCAT71(in_register_00000001,in_AL) + in_AL;
  } while (SCARRY1(cVar1,in_AL));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

