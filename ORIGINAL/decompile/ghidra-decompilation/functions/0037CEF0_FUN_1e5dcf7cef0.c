/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7cef0
 * RVA: 0x37CEF0
 * Ghidra symbol: FUN_1e5dcf7cef0
 * Signature: undefined FUN_1e5dcf7cef0(void)
 */

bool FUN_1e5dcf7cef0(char *param_1,char *param_2,uint param_3)

{
  for (; (1 < param_3 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    param_3 = param_3 - 1;
  }
  *param_1 = '\0';
  return *param_2 != '\0';
}

