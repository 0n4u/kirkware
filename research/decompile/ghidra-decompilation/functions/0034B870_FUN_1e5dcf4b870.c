/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4b870
 * RVA: 0x34B870
 * Ghidra symbol: FUN_1e5dcf4b870
 * Signature: undefined FUN_1e5dcf4b870(void)
 */

undefined8 FUN_1e5dcf4b870(longlong param_1)

{
  longlong *plVar1;
  
  if ((((param_1 != 0) && (*(longlong *)(param_1 + 0x30) != 0)) &&
      (*(code **)(param_1 + 0x38) != (code *)0x0)) &&
     (((plVar1 = *(longlong **)(param_1 + 0x28), plVar1 != (longlong *)0x0 && (*plVar1 == param_1))
      && ((int)plVar1[1] - 0x3f34U < 0x20)))) {
    if (plVar1[8] != 0) {
      (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40));
    }
    (**(code **)(param_1 + 0x38))(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    return 0;
  }
  return 0xfffffffe;
}

