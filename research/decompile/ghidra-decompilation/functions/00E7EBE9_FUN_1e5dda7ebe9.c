/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7ebe9
 * RVA: 0xE7EBE9
 * Ghidra symbol: FUN_1e5dda7ebe9
 * Signature: undefined FUN_1e5dda7ebe9(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda7ebf2) overlaps instruction at (ram,0x01e5dda7ebf1)
    */
/* WARNING: Removing unreachable block (ram,0x01e5dda7ec6e) */
/* WARNING: Removing unreachable block (ram,0x01e5dda7ec70) */
/* WARNING: Removing unreachable block (ram,0x01e5dda7ece8) */

undefined1 FUN_1e5dda7ebe9(byte param_1,uint param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  undefined8 in_RAX;
  undefined1 unaff_BL;
  undefined1 unaff_BH;
  undefined2 unaff_0000001a;
  undefined4 unaff_0000001c;
  undefined8 *puVar6;
  undefined8 *unaff_RBP;
  undefined1 *unaff_RSI;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = *unaff_RSI;
  if ((POPCOUNT(param_2 & 0xff) & 1U) == 0) {
    *(int *)CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL))) =
         *(int *)CONCAT44(unaff_0000001c,CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL))) <<
         (param_1 & 0x1f);
    bVar3 = (param_1 & 0x1f) != 0;
    uVar5 = in(0x70);
    if (!bVar3 && (char)((char)in_RAX + param_1) < '\0' ||
        bVar3 && *(int *)CONCAT44(unaff_0000001c,
                                  CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL))) < 0) {
      return uVar5;
    }
  }
  else {
    pcVar1 = (char *)(longlong)CONCAT22(unaff_0000001a,CONCAT11(unaff_BH,unaff_BL));
    *pcVar1 = *pcVar1 + (char)((ulonglong)in_RAX >> 8);
    uVar2 = in((short)param_2);
    *(undefined4 *)(unaff_RDI + 1) = uVar2;
    *(int *)((longlong)unaff_RBP + -0x2f) =
         *(int *)((longlong)unaff_RBP + -0x2f) + (int)unaff_RSI + 1;
    register0x00000020 = (BADSPACEBASE *)((ulonglong)&stack0x00000000 & 0xffffffff);
  }
  puVar6 = (undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 **)((longlong)register0x00000020 + -8) = unaff_RBP;
  cVar4 = '\x1b';
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar6 = puVar6 + -1;
    *puVar6 = *unaff_RBP;
    cVar4 = cVar4 + -1;
  } while ('\0' < cVar4);
  *(undefined1 **)((longlong)register0x00000020 + -0xe8) =
       (undefined1 *)((longlong)register0x00000020 + -8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

