/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055a40
 * RVA: 0x455A40
 * Ghidra symbol: FUN_1e5dd055a40
 * Signature: undefined FUN_1e5dd055a40(void)
 */

undefined8
FUN_1e5dd055a40(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong param_4,
               undefined8 param_5,undefined8 param_6,ulonglong param_7)

{
  undefined8 uVar1;
  
  if ((param_4 < 0x2000000000000000) && (param_7 < 0x2000000000000000)) {
    uVar1 = (**(code **)(PTR_PTR_1e5dd2f7690 + 8))(param_1,param_3,param_4,param_5);
    return uVar1;
  }
  return 0xffffffff;
}

