/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce1960
 * RVA: 0xE1960
 * Ghidra symbol: FUN_1e5dcce1960
 * Signature: undefined FUN_1e5dcce1960(void)
 */

void FUN_1e5dcce1960(longlong param_1)

{
  longlong *plVar1;
  longlong lStackX_8;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    return;
  }
  if (*(longlong *)(param_1 + 0x58) != 0) {
    lStackX_8 = param_1;
    FUN_1e5dccfe410(&lStackX_8);
  }
  plVar1 = *(longlong **)(param_1 + 0x58);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  FUN_1e5dcd040b0(param_1);
  return;
}

