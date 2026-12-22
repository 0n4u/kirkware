/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd95317a
 * RVA: 0xD5317A
 * Ghidra symbol: FUN_1e5dd95317a
 * Signature: undefined FUN_1e5dd95317a(void)
 */

void FUN_1e5dd95317a(undefined8 param_1,undefined8 param_2,ulonglong *param_3)

{
  undefined1 auStackX_10 [24];
  
  *param_3 = *param_3 | 0x5f361bee;
  if ((longlong)*param_3 < 1) {
    FUN_1e5dd95323e();
    return;
  }
  *param_3 = ~*param_3;
  *param_3 = *param_3 & 0x3fff4b06;
  if (*param_3 != 0) {
    FUN_1e5dd952bc6();
    return;
  }
  FUN_1e5dd952f9e(param_1,param_2,auStackX_10);
  return;
}

