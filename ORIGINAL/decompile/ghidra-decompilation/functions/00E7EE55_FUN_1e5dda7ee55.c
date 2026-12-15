/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7ee55
 * RVA: 0xE7EE55
 * Ghidra symbol: FUN_1e5dda7ee55
 * Signature: undefined FUN_1e5dda7ee55(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7ee55(undefined8 param_1,undefined2 param_2)

{
  undefined1 in_AL;
  char extraout_AL;
  undefined1 in_AH;
  undefined1 extraout_AH;
  undefined2 in_register_00000002;
  undefined2 extraout_var;
  undefined4 extraout_var_00;
  undefined8 *unaff_RSI;
  undefined1 in_CF;
  
  out(param_2,CONCAT22(in_register_00000002,CONCAT11(in_AH,in_AL)));
  (*(code *)*unaff_RSI)();
  if (!(bool)in_CF) {
    *(char *)CONCAT44(extraout_var_00,CONCAT22(extraout_var,CONCAT11(extraout_AH,extraout_AL))) =
         *(char *)CONCAT44(extraout_var_00,CONCAT22(extraout_var,CONCAT11(extraout_AH,extraout_AL)))
         + extraout_AL;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

