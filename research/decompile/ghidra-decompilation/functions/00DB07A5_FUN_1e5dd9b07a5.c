/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9b07a5
 * RVA: 0xDB07A5
 * Ghidra symbol: FUN_1e5dd9b07a5
 * Signature: undefined FUN_1e5dd9b07a5(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5dd9b076f) */

void FUN_1e5dd9b07a5(uint *param_1,uint param_2)

{
  uint uVar1;
  char *unaff_RBP;
  longlong unaff_RDI;
  char in_R11B;
  undefined1 *puVar2;
  
  *param_1 = *param_1 ^ param_2;
  uVar1 = in(0xda);
  puVar2 = (undefined1 *)(ulonglong)uVar1;
  if ((byte)param_1 < (byte)puVar2[-0x44] || (byte)param_1 == puVar2[-0x44]) {
    *puVar2 = *puVar2;
    *unaff_RBP = *unaff_RBP + in_R11B;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(unaff_RDI + -0x7f) = *(int *)(unaff_RDI + -0x7f) << 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

