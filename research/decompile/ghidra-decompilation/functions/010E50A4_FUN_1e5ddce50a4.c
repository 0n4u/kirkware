/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddce50a4
 * RVA: 0x10E50A4
 * Ghidra symbol: FUN_1e5ddce50a4
 * Signature: undefined FUN_1e5ddce50a4(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddce50a4(int *param_1)

{
  undefined4 *puVar1;
  undefined1 in_AL;
  undefined7 in_register_00000001;
  
  *param_1 = *param_1 + -1;
  puVar1 = (undefined4 *)
           (CONCAT71(in_register_00000001,in_AL) + 0x4c + CONCAT71(in_register_00000001,in_AL));
  *puVar1 = *puVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

