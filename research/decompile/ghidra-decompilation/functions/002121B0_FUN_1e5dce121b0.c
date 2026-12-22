/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce121b0
 * RVA: 0x2121B0
 * Ghidra symbol: FUN_1e5dce121b0
 * Signature: undefined FUN_1e5dce121b0(void)
 */

undefined8 FUN_1e5dce121b0(int param_1,char *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 - 8U < 2) {
    return 0x20000;
  }
  if (*param_2 != '\0') {
    lVar1 = -1;
    do {
      lVar2 = lVar1;
      lVar1 = lVar2 + 1;
    } while (param_2[lVar2 + 1] != '\0');
    if ((param_2[lVar2] + 0xa8U & 0xdf) == 0) {
      return 2;
    }
  }
  return 1;
}

