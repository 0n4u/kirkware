/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd08620
 * RVA: 0x108620
 * Ghidra symbol: FUN_1e5dcd08620
 * Signature: undefined FUN_1e5dcd08620(void)
 */

void FUN_1e5dcd08620(longlong *param_1)

{
  if ((char)param_1[2] != '\0') {
    FUN_1e5dcd0bed0(*(undefined8 *)(*param_1 + 0x58),*param_1 + 0x28,param_1 + 3,0xffffffffffffffff)
    ;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  if (param_1[0xc] != 0) {
    (**(code **)param_1[0xb])();
  }
  FUN_1e5dcd045c0(param_1 + 3);
  return;
}

