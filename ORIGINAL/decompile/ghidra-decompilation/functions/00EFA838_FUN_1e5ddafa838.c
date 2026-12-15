/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddafa838
 * RVA: 0xEFA838
 * Ghidra symbol: FUN_1e5ddafa838
 * Signature: undefined FUN_1e5ddafa838(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddafa838(undefined8 param_1,undefined8 param_2)

{
  char *pcVar1;
  uint *puVar2;
  undefined4 in_EAX;
  undefined4 in_register_00000004;
  undefined2 *unaff_RBX;
  uint unaff_EDI;
  undefined2 in_FPUControlWord;
  
  *unaff_RBX = in_FPUControlWord;
  pcVar1 = (char *)(CONCAT44(in_register_00000004,CONCAT31((int3)((uint)in_EAX >> 8),0xaa)) + -0x5b)
  ;
  *pcVar1 = *pcVar1 + (char)((ulonglong)param_2 >> 8);
  puVar2 = (uint *)((ulonglong)(unaff_EDI & 0x56) - 0x1b1be4fc);
  *puVar2 = *puVar2 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

