/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc8bd4f
 * RVA: 0x108BD4F
 * Ghidra symbol: FUN_1e5ddc8bd4f
 * Signature: undefined FUN_1e5ddc8bd4f(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc8bd4f(undefined8 param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 in_EAX;
  undefined4 unaff_ESI;
  undefined4 unaff_00000034;
  undefined8 uStackX_8;
  
  out(0xfe,(char)in_EAX);
  pcVar1 = (char *)(CONCAT44(unaff_00000034,unaff_ESI) + 0x480225a8);
  *pcVar1 = *pcVar1 - (char)((ulonglong)param_1 >> 8);
  uVar2 = in(param_2);
  out(0xb8,CONCAT31((int3)((uint)in_EAX >> 8),uVar2) ^ 0x7932500);
  *(undefined4 *)(uStackX_8 + 0x4a) = unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

