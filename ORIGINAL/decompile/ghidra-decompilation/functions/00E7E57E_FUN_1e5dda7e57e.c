/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda7e57e
 * RVA: 0xE7E57E
 * Ghidra symbol: FUN_1e5dda7e57e
 * Signature: undefined FUN_1e5dda7e57e(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda7e57e(undefined8 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  uint in_EAX;
  undefined4 unaff_EBX;
  longlong unaff_RBP;
  undefined1 *unaff_RSI;
  undefined4 *unaff_RDI;
  
  uVar1 = in(param_2);
  *unaff_RDI = uVar1;
  *(undefined1 *)(unaff_RDI + 1) = *unaff_RSI;
  *(char *)(unaff_RBP + 8) =
       (*(char *)(unaff_RBP + 8) - (char)((uint)unaff_EBX >> 8)) - (in_EAX < 0x99527398);
  *(uint *)((longlong)unaff_RDI + 5) =
       *(uint *)((longlong)unaff_RDI + 5) &
       CONCAT31((int3)((uint)unaff_EBX >> 8),
                (byte)unaff_EBX & *(byte *)((longlong)unaff_RDI + 0x9fb8b99));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

