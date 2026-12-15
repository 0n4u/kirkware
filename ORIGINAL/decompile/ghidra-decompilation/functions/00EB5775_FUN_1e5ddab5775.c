/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddab5775
 * RVA: 0xEB5775
 * Ghidra symbol: FUN_1e5ddab5775
 * Signature: undefined FUN_1e5ddab5775(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddab5775(char param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  char *pcVar1;
  longlong in_RAX;
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  longlong unaff_RSI;
  
  pcVar1 = (char *)(unaff_RSI + -0x45 + CONCAT71(unaff_00000019,unaff_BL) * 8);
  *pcVar1 = *pcVar1 + param_4;
  if (-1 < *pcVar1) {
    *(char *)(in_RAX * 2) = *(char *)(in_RAX * 2) + param_1;
    pcVar1 = (char *)(in_RAX * 2 + -0x28);
    *pcVar1 = *pcVar1 + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

