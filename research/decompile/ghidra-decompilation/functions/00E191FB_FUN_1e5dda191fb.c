/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda191fb
 * RVA: 0xE191FB
 * Ghidra symbol: FUN_1e5dda191fb
 * Signature: undefined FUN_1e5dda191fb(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5dda1920a) overlaps instruction at (ram,0x01e5dda19209)
    */

void FUN_1e5dda191fb(longlong param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  uint uVar3;
  undefined4 in_register_00000004;
  char unaff_BL;
  longlong unaff_RBP;
  char *unaff_RSI;
  longlong unaff_RDI;
  char in_CF;
  
  *(char *)(unaff_RBP + -0xd) =
       *(char *)(unaff_RBP + -0xd) + (char)((ulonglong)param_1 >> 8) + in_CF;
  *(char *)CONCAT44(in_register_00000004,in_EAX) =
       *(char *)CONCAT44(in_register_00000004,in_EAX) + (char)in_EAX;
  pcVar1 = (char *)(unaff_RDI + 0x2fd);
  *pcVar1 = *pcVar1 + (char)((ulonglong)(param_1 + -1) >> 8);
  cVar2 = *unaff_RSI;
  uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  if (*pcVar1 == '\0') {
    *(uint *)CONCAT44(in_register_00000004,uVar3) =
         *(uint *)CONCAT44(in_register_00000004,uVar3) & uVar3;
    *(char *)CONCAT44(in_register_00000004,uVar3) =
         *(char *)CONCAT44(in_register_00000004,uVar3) + cVar2;
    *(char *)CONCAT44(in_register_00000004,uVar3) =
         *(char *)CONCAT44(in_register_00000004,uVar3) + cVar2;
    *(uint *)CONCAT44(in_register_00000004,uVar3) =
         *(uint *)CONCAT44(in_register_00000004,uVar3) ^ uVar3;
    *(uint *)CONCAT44(in_register_00000004,uVar3) =
         *(uint *)CONCAT44(in_register_00000004,uVar3) | uVar3;
    *(char *)(unaff_RBP + -7) = *(char *)(unaff_RBP + -7) + unaff_BL;
    unaff_RSI[0x39f7b] = unaff_RSI[0x39f7b] + (char)(param_1 + -1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

