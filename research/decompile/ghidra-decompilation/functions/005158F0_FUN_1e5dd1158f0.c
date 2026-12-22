/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1158f0
 * RVA: 0x5158F0
 * Ghidra symbol: FUN_1e5dd1158f0
 * Signature: undefined FUN_1e5dd1158f0(void)
 */

void FUN_1e5dd1158f0(undefined8 param_1,longlong param_2,ulonglong param_3,ulonglong param_4,
                    ulonglong param_5,undefined8 param_6)

{
  ulonglong uVar1;
  
  for (; param_4 <= param_5; param_4 = param_4 + 1) {
    uVar1 = DAT_1e5dd3e8ab8 ^ param_4 ^ param_3;
    FUN_1e5dd115700(-1 - ((longlong)(-(uVar1 >> 1) | -uVar1) >> 0x3f),param_1,param_4 + param_2,0,
                    param_6);
  }
  return;
}

