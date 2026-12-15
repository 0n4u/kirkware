/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95bc68
 * RVA: 0xD5BC68
 * Ghidra symbol: FUN_1e5dd95bc68
 * Signature: undefined FUN_1e5dd95bc68(void)
 */

void FUN_1e5dd95bc68(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_1 = -*param_1;
  if (*param_1 != 0 && SBORROW8(0,lVar1) == *param_1 < 0) {
    FUN_1e5dd95be5f();
    return;
  }
  lVar1 = *param_1;
  *param_1 = *param_1 + 0xe9e38f6;
  if (*param_1 == 0 || SCARRY8(lVar1,0xe9e38f6) != *param_1 < 0) {
    FUN_1e5dd95be89();
    return;
  }
  FUN_1e5dd95bb10();
  return;
}

