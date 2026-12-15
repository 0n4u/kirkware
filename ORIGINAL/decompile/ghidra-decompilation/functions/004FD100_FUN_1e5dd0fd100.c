/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fd100
 * RVA: 0x4FD100
 * Ghidra symbol: FUN_1e5dd0fd100
 * Signature: undefined FUN_1e5dd0fd100(void)
 */

undefined8 FUN_1e5dd0fd100(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  
  FUN_1e5dd16b110(param_1 + 0x10,0,0x230);
  if ((0x400 < (param_2 & 0xffffff00) + 0xf7ffff00) && (param_2 != 0x8000609)) {
    return 0xffffff7a;
  }
  uVar1 = FUN_1e5dd0fcdb0(param_1,param_2);
  return uVar1;
}

