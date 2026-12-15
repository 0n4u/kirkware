/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda79a9f
 * RVA: 0xE79A9F
 * Ghidra symbol: FUN_1e5dda79a9f
 * Signature: undefined FUN_1e5dda79a9f(void)
 */

void FUN_1e5dda79a9f(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined1 in_AL;
  uint unaff_ESI;
  undefined1 *unaff_RDI;
  bool in_PF;
  bool in_SF;
  
  if (!in_PF) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (!in_SF) {
    *(uint *)(unaff_RDI + param_2 * 8) = *(uint *)(unaff_RDI + param_2 * 8) ^ unaff_ESI;
    *unaff_RDI = in_AL;
    return;
  }
  thunk_FUN_1e5dd97d586(param_1,param_2,param_3,param_4);
  return;
}

