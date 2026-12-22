/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014c70
 * RVA: 0x414C70
 * Ghidra symbol: FUN_1e5dd014c70
 * Signature: undefined FUN_1e5dd014c70(void)
 */

char * FUN_1e5dd014c70(char *param_1,char param_2,longlong param_3)

{
  char *pcVar1;
  
  if (param_3 != 0) {
    for (pcVar1 = param_1 + param_3 + -1; param_1 <= pcVar1; pcVar1 = pcVar1 + -1) {
      if (*pcVar1 == param_2) {
        return pcVar1;
      }
    }
  }
  return (char *)0x0;
}

