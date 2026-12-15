/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc85680
 * RVA: 0x85680
 * Ghidra symbol: FUN_1e5dcc85680
 * Signature: undefined FUN_1e5dcc85680(void)
 */

uint FUN_1e5dcc85680(undefined8 *param_1,undefined8 param_2,ulonglong param_3,undefined8 *param_4)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong _Size;
  
  uVar1 = param_4[2];
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  if ((ulonglong)param_1[2] < param_3) {
    param_3 = param_1[2];
  }
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  _Size = param_3;
  if (uVar1 < param_3) {
    _Size = uVar1;
  }
  uVar2 = memcmp(param_1,param_4,_Size);
  if (uVar2 == 0) {
    if (param_3 < uVar1) {
      return 0xffffffff;
    }
    uVar2 = (uint)(uVar1 < param_3);
  }
  return uVar2;
}

