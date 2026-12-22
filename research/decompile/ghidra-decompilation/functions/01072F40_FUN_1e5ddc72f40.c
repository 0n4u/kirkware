/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc72f40
 * RVA: 0x1072F40
 * Ghidra symbol: FUN_1e5ddc72f40
 * Signature: undefined FUN_1e5ddc72f40(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc72f40(void)

{
  int *piVar1;
  uint uVar2;
  uint *in_RAX;
  longlong unaff_RDI;
  uint uVar3;
  
  uVar2 = *in_RAX;
  uVar3 = *in_RAX;
  piVar1 = (int *)(unaff_RDI * 2 + -0x3fc145d7);
  *piVar1 = *piVar1 + -0x26f308a8;
  *(ulonglong *)((ulonglong)((uint)&stack0x00000000 - uVar3) - 8) =
       (ulonglong)((int)in_RAX + 0x586399e9 + (uint)((uint)&stack0x00000000 < uVar2));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

