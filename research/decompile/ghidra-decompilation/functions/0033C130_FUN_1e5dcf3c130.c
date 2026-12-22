/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3c130
 * RVA: 0x33C130
 * Ghidra symbol: FUN_1e5dcf3c130
 * Signature: undefined FUN_1e5dcf3c130(void)
 */

longlong * FUN_1e5dcf3c130(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  
  if (param_2 == param_3) {
    *param_1 = param_2;
  }
  else {
    do {
      cVar1 = FUN_1e5dcf2ddc0(param_4,param_2);
      if (cVar1 != '\0') break;
      param_2 = param_2 + 0x28;
    } while (param_2 != param_3);
    *param_1 = param_2;
  }
  return param_1;
}

