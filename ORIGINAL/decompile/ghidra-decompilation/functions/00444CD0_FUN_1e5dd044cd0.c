/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd044cd0
 * RVA: 0x444CD0
 * Ghidra symbol: FUN_1e5dd044cd0
 * Signature: noreturn undefined FUN_1e5dd044cd0(void)
 */

void FUN_1e5dd044cd0(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  
  if ((param_1 != 0) && (*(code **)(param_1 + 0x118) != (code *)0x0)) {
    (**(code **)(param_1 + 0x118))();
  }
  FUN_1e5dd044c70(param_1,param_2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

