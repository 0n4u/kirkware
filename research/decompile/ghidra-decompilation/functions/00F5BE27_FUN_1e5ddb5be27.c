/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb5be27
 * RVA: 0xF5BE27
 * Ghidra symbol: FUN_1e5ddb5be27
 * Signature: undefined FUN_1e5ddb5be27(void)
 */

void FUN_1e5ddb5be27(void)

{
  code *pcVar1;
  undefined1 in_AL;
  undefined1 in_AH;
  undefined6 in_register_00000002;
  undefined1 in_CF;
  
  *(int *)CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL)) =
       (int)(CONCAT14(in_CF,*(undefined4 *)CONCAT62(in_register_00000002,CONCAT11(in_AH,in_AL))) >>
            1);
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

