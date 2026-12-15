/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddca79c8
 * RVA: 0x10A79C8
 * Ghidra symbol: FUN_1e5ddca79c8
 * Signature: undefined FUN_1e5ddca79c8(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5ddca79c8(undefined8 param_1,longlong param_2)

{
  undefined1 (*unaff_RBX) [32];
  int unaff_ESI;
  undefined4 *unaff_RDI;
  undefined1 in_YMM1 [32];
  
  vpor_avx2(in_YMM1,*unaff_RBX);
  *unaff_RDI = *(undefined4 *)(ulonglong)(uint)(unaff_ESI + *(int *)(*unaff_RBX + param_2));
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

