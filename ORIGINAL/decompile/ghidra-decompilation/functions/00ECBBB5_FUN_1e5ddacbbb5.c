/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddacbbb5
 * RVA: 0xECBBB5
 * Ghidra symbol: FUN_1e5ddacbbb5
 * Signature: undefined FUN_1e5ddacbbb5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddacbbb5(undefined8 param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  char *pcVar1;
  char cVar2;
  char *in_RAX;
  char *pcVar3;
  undefined4 *unaff_RBX;
  undefined8 *puVar4;
  undefined8 *unaff_RBP;
  longlong unaff_RDI;
  bool in_ZF;
  char in_SF;
  bool in_OF;
  undefined8 *puVar5;
  
  do {
    puVar4 = (undefined8 *)((longlong)register0x00000020 + -8);
    puVar5 = (undefined8 *)((longlong)register0x00000020 + -8);
    *(undefined8 **)((longlong)register0x00000020 + -8) = unaff_RBP;
    cVar2 = '\x15';
    do {
      unaff_RBP = unaff_RBP + -1;
      puVar4 = puVar4 + -1;
      *puVar4 = *unaff_RBP;
      cVar2 = cVar2 + -1;
    } while ('\0' < cVar2);
    *(undefined1 **)((longlong)register0x00000020 + -0xb8) =
         (undefined1 *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -0x3ab8);
    unaff_RBP = puVar5;
  } while (in_OF);
  if (!in_ZF && in_SF == '\0') {
    in(0x98);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar2 = (char)in_RAX;
  *in_RAX = *in_RAX + cVar2;
  *in_RAX = *in_RAX + cVar2;
  pcVar3 = (char *)CONCAT71((int7)((ulonglong)in_RAX >> 8),DAT_489a0ef8e5400bbe);
  *pcVar3 = *pcVar3 + ',';
  pcVar1 = (char *)(unaff_RDI * 9 + 0x2cffffcf);
  *pcVar1 = *pcVar1 + ((char)((ulonglong)param_1 >> 8) + cVar2 & (byte)((uint)*unaff_RBX >> 8));
  if (-1 < *pcVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar1 = (char *)((longlong)pcVar3 * 2 + -0x1e);
  *pcVar1 = *pcVar1 + param_4;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

