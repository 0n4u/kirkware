/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda123b0
 * RVA: 0xE123B0
 * Ghidra symbol: FUN_1e5dda123b0
 * Signature: undefined FUN_1e5dda123b0(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda123b0(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char cVar4;
  char in_AL;
  undefined8 *unaff_RBP;
  undefined4 *unaff_RSI;
  undefined1 *unaff_RDI;
  bool in_CF;
  longlong unaff_retaddr;
  
  if (in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = *unaff_RSI;
  if (unaff_retaddr == 1 ||
      (char)(in_AL + CARRY1((byte)param_1,(byte)((ulonglong)param_1 >> 8))) != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar4 = '\x1c';
  puVar3 = (undefined8 *)register0x00000020;
  do {
    unaff_RBP = unaff_RBP + -1;
    puVar3 = puVar3 + -1;
    *puVar3 = *unaff_RBP;
    cVar4 = cVar4 + -1;
  } while ('\0' < cVar4);
  *unaff_RDI = *(undefined1 *)(unaff_RSI + 1);
  uVar2 = in(param_2);
  *(undefined4 *)(unaff_RDI + 1) = uVar2;
  out(param_2,uVar1);
  (&stack0xffffffffa40fda92)[(longlong)(unaff_RDI + 5) * 4] =
       -(&stack0xffffffffa40fda92)[(longlong)(unaff_RDI + 5) * 4];
  DAT_6dd91213ea0b761e = (char)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

