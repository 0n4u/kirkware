/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6c710
 * RVA: 0x106C710
 * Ghidra symbol: FUN_1e5ddc6c710
 * Signature: undefined FUN_1e5ddc6c710(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddc6c76e) overlaps instruction at (ram,0x01e5ddc6c76a)
    */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc6c710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined1 uVar2;
  undefined8 in_RAX;
  undefined7 uVar3;
  uint uVar4;
  undefined1 *unaff_RSI;
  byte *in_R10;
  char in_CF;
  char in_SF;
  char in_OF;
  
  if (in_OF == in_SF) {
    if ((char)((char)param_2 + (char)in_RAX + in_CF) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = (int)unaff_RSI + 1;
  uVar3 = (undefined7)((ulonglong)in_RAX >> 8);
  uVar1 = *(uint *)CONCAT71(uVar3,*unaff_RSI);
  uVar2 = in((short)param_2);
  if ((int)(uVar4 - uVar1) < 0) {
    if (uVar4 < uVar1) {
      *in_R10 = *in_R10 << 1 | (uint)CONCAT71(uVar3,uVar2) < 0x6fa0419b;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

