/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd9ec126
 * RVA: 0xDEC126
 * Ghidra symbol: FUN_1e5dd9ec126
 * Signature: undefined FUN_1e5dd9ec126(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dd9ec126(longlong param_1,undefined8 param_2)

{
  char *pcVar1;
  uint *puVar2;
  code *pcVar3;
  int *in_RAX;
  char *unaff_RBX;
  
  *(char *)in_RAX = (char)*in_RAX + (char)in_RAX;
  *unaff_RBX = *unaff_RBX + (char)((ulonglong)param_2 >> 8);
  puVar2 = (uint *)(&stack0x00e90000 + param_1 * 2);
  *puVar2 = *puVar2 ^ (uint)in_RAX;
  if ((POPCOUNT(*puVar2 & 0xff) & 1U) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_RAX = *in_RAX + (uint)in_RAX;
  pcVar1 = (char *)((longlong)in_RAX * 2 + 0x24);
  *pcVar1 = *pcVar1 + (char)param_1;
  if ((POPCOUNT(*pcVar1) & 1U) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar3 = (code *)swi(1);
  (*pcVar3)();
  return;
}

