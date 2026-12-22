/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05bda0
 * RVA: 0x45BDA0
 * Ghidra symbol: FUN_1e5dd05bda0
 * Signature: undefined FUN_1e5dd05bda0(void)
 */

undefined8
FUN_1e5dd05bda0(undefined8 param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,ulonglong param_6)

{
  undefined8 uVar1;
  
  if ((param_2 - 1 < 0x40) && (param_6 < 0x41)) {
    uVar1 = FUN_1e5dd060280(param_1,param_3,param_5,param_2 & 0xff);
    return uVar1;
  }
  return 0xffffffff;
}

