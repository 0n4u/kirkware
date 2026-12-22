/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6a282
 * RVA: 0x106A282
 * Ghidra symbol: FUN_1e5ddc6a282
 * Signature: undefined FUN_1e5ddc6a282(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddc6a282(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  int in_EAX;
  uint uVar2;
  longlong unaff_RBX;
  int unaff_EDI;
  float10 in_ST0;
  
  puVar1 = (uint *)(param_2 + 100);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - (uint)param_2;
  uVar2 = (in_EAX + -0x3b72f4b6) - (uint)(uVar2 < (uint)param_2);
  puVar1 = (uint *)((ulonglong)uVar2 + 0x49);
  *puVar1 = *puVar1 & unaff_EDI + 4U;
  if ((int)*puVar1 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  LOCK();
  *(undefined1 *)(unaff_RBX + -0x3c) = 0x77;
  UNLOCK();
  *(double *)((ulonglong)uVar2 + 0x1e) = (double)in_ST0;
  in(0xab);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

