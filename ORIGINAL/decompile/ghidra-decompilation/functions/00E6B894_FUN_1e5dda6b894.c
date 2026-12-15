/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda6b894
 * RVA: 0xE6B894
 * Ghidra symbol: FUN_1e5dda6b894
 * Signature: undefined FUN_1e5dda6b894(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda6b894(longlong param_1,undefined2 param_2,undefined8 param_3,longlong param_4)

{
  ulonglong *puVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char in_AL;
  undefined7 in_register_00000001;
  undefined7 unaff_00000019;
  undefined8 *unaff_RBP;
  char unaff_DIL;
  longlong unaff_retaddr;
  
  if (param_1 != 0) {
    FUN_1e5dda6b821();
    return;
  }
  pcVar2 = (char *)(param_4 * 4 + 0x49adec72);
  *pcVar2 = *pcVar2 + unaff_DIL + '\x01';
  cVar4 = '\x17';
  do {
    unaff_RBP = unaff_RBP + -1;
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *(undefined8 *)register0x00000020 = *unaff_RBP;
    cVar4 = cVar4 + -1;
  } while ('\0' < cVar4);
  out(param_2,in_AL + 'G');
  bVar3 = *(byte *)(CONCAT71(in_register_00000001,in_AL + 'G') + -0x7fd07c06);
  puVar1 = (ulonglong *)(CONCAT71(unaff_00000019,0xbb) + 0x33);
  *puVar1 = *puVar1 | 0xffffffffd2f427a2;
  out(*(undefined1 *)(unaff_retaddr + 1),
      CONCAT11((byte)((ushort)param_2 >> 8) ^ bVar3,(char)param_2));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

