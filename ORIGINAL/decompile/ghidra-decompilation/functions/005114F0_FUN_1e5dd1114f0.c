/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1114f0
 * RVA: 0x5114F0
 * Ghidra symbol: FUN_1e5dd1114f0
 * Signature: undefined FUN_1e5dd1114f0(void)
 */

undefined8
FUN_1e5dd1114f0(undefined8 param_1,undefined8 param_2,uint param_3,longlong *param_4,
               undefined1 *param_5,longlong param_6)

{
  undefined8 uVar1;
  
  if ((param_3 < 2) && (param_6 != 0)) {
    uVar1 = FUN_1e5dd110c80();
    if ((int)uVar1 == 0) {
      *param_5 = (char)*param_4;
      *param_4 = *param_4 + 1;
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0xffffb080;
}

