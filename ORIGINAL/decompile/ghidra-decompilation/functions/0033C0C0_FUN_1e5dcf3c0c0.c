/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3c0c0
 * RVA: 0x33C0C0
 * Ghidra symbol: FUN_1e5dcf3c0c0
 * Signature: undefined FUN_1e5dcf3c0c0(void)
 */

longlong * FUN_1e5dcf3c0c0(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 local_res20;
  
  local_res20 = param_4;
  if (param_2 == param_3) {
    *param_1 = param_2;
    return param_1;
  }
  do {
    cVar1 = FUN_1e5dcf2dd90(&local_res20,param_2);
    if (cVar1 != '\0') break;
    param_2 = param_2 + 0x40;
  } while (param_2 != param_3);
  *param_1 = param_2;
  return param_1;
}

