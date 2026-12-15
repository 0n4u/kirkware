/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd104010
 * RVA: 0x504010
 * Ghidra symbol: FUN_1e5dd104010
 * Signature: undefined FUN_1e5dd104010(void)
 */

undefined8 FUN_1e5dd104010(longlong param_1,longlong param_2,uint param_3)

{
  undefined8 uVar1;
  
  if ((param_3 - 0x100 & 0xfffffeff) == 0) {
    uVar1 = FUN_1e5dd1036b0(param_1 + 0x120,(ulonglong)(param_3 >> 4) + param_2,param_3 >> 1);
    if ((int)uVar1 == 0) {
      uVar1 = FUN_1e5dd1036b0(param_1,param_2,param_3 >> 1);
      return uVar1;
    }
  }
  else {
    uVar1 = 0xffffffe0;
  }
  return uVar1;
}

