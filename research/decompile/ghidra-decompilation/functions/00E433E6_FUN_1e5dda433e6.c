/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda433e6
 * RVA: 0xE433E6
 * Ghidra symbol: FUN_1e5dda433e6
 * Signature: undefined FUN_1e5dda433e6(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda433e6(char param_1)

{
  uint *puVar1;
  int in_EAX;
  undefined4 in_register_00000004;
  char unaff_BPL;
  uint unaff_ESI;
  char *pcVar2;
  longlong unaff_RDI;
  
  *(int *)CONCAT44(in_register_00000004,in_EAX) =
       *(int *)CONCAT44(in_register_00000004,in_EAX) + in_EAX;
  pcVar2 = (char *)(ulonglong)(unaff_ESI ^ 0x2a);
  *pcVar2 = *pcVar2 + param_1 + unaff_BPL;
  in(0x70);
  puVar1 = (uint *)(pcVar2 + unaff_RDI * 2 + 0x4b32b77d);
  *puVar1 = *puVar1 >> 6 | *puVar1 << 0x1a;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

