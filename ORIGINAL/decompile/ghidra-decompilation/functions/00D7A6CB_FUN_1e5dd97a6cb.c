/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd97a6cb
 * RVA: 0xD7A6CB
 * Ghidra symbol: FUN_1e5dd97a6cb
 * Signature: undefined FUN_1e5dd97a6cb(void)
 */

void FUN_1e5dd97a6cb(uint param_1,uint param_2)

{
  uint uVar1;
  uint unaff_EBP;
  undefined8 *unaff_RSI;
  undefined8 *unaff_RDI;
  undefined8 in_R10;
  uint *in_R11;
  undefined8 in_stack_00000008;
  undefined8 uStack_8;
  
  if ((int)(param_1 | 0x5c7f66c4) < 0) {
    *(undefined8 *)((longlong)&uStack_8 + (ulonglong)*in_R11) = in_R10;
    FUN_1e5dd97a39b();
    return;
  }
  uVar1 = ((param_1 | 0x5c7f66c4) + 1) * 2;
  if ((POPCOUNT(uVar1 & 0xff) & 1U) == 0) {
    FUN_1e5dd97a3f1();
    return;
  }
  if (uVar1 + (param_2 ^ unaff_EBP) != 0) {
    *unaff_RDI = *unaff_RSI;
    FUN_1e5dd97a60d();
    return;
  }
  FUN_1e5dd97a471(0,in_stack_00000008);
  return;
}

