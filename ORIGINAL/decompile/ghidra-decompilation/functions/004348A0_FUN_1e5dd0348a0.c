/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0348a0
 * RVA: 0x4348A0
 * Ghidra symbol: FUN_1e5dd0348a0
 * Signature: undefined FUN_1e5dd0348a0(void)
 */

undefined8 FUN_1e5dd0348a0(char *param_1)

{
  char cVar1;
  
  if (param_1 != (char *)0x0) {
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      param_1 = param_1 + 1;
      if (cVar1 < '\0') {
        return 0;
      }
      cVar1 = *param_1;
    }
  }
  return 1;
}

