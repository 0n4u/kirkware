/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8290
 * RVA: 0x3E8290
 * Ghidra symbol: FUN_1e5dcfe8290
 * Signature: undefined FUN_1e5dcfe8290(void)
 */

bool FUN_1e5dcfe8290(char *param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  
  if (param_1 == (char *)0x0) {
    if (param_2 == 0) {
      return true;
    }
  }
  else if (param_2 != 0) {
    param_2 = param_2 - (longlong)param_1;
    do {
      cVar1 = *param_1;
      cVar2 = param_1[param_2];
      if (cVar1 != cVar2) break;
      param_1 = param_1 + 1;
    } while (cVar2 != '\0');
    return cVar1 == cVar2;
  }
  return false;
}

