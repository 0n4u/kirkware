/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb00a29
 * RVA: 0xF00A29
 * Ghidra symbol: FUN_1e5ddb00a29
 * Signature: undefined FUN_1e5ddb00a29(void)
 */

/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb00a29(void)

{
  ulonglong in_RAX;
  longlong unaff_RBX;
  short unaff_BP;
  int *piVar1;
  undefined1 *unaff_RDI;
  
  *unaff_RDI = (char)in_RAX;
  piVar1 = (int *)(ulonglong)
                  *(uint *)(CONCAT71((int7)(in_RAX >> 8),
                                     *(undefined1 *)(unaff_RBX + (in_RAX & 0xff))) + 0x56f9dcda);
  _DAT_ac884589942483aa =
       (ulonglong)(*(int *)(unaff_RBX + 0x42) * 0x4b ^ *(uint *)((longlong)piVar1 + -0x6c36f3ba));
  out(0x84,(int)unaff_BP);
  *piVar1 = *piVar1 + -0x446f0f66;
  FUN_1e5ddb593a8();
  return;
}

