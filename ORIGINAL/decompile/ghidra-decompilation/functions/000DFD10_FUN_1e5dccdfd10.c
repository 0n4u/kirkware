/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccdfd10
 * RVA: 0xDFD10
 * Ghidra symbol: FUN_1e5dccdfd10
 * Signature: undefined FUN_1e5dccdfd10(void)
 */

void FUN_1e5dccdfd10(longlong param_1)

{
  longlong *plVar1;
  longlong local_res8;
  
  if (*(longlong *)(param_1 + 0x58) != 0) {
    local_res8 = param_1;
    FUN_1e5dccfe410(&local_res8);
  }
  plVar1 = *(longlong **)(param_1 + 0x58);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  FUN_1e5dcd040b0(param_1);
  return;
}

