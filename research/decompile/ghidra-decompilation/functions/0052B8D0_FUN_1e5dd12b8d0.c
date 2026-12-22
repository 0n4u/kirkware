/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b8d0
 * RVA: 0x52B8D0
 * Ghidra symbol: FUN_1e5dd12b8d0
 * Signature: undefined FUN_1e5dd12b8d0(void)
 */

undefined8 FUN_1e5dd12b8d0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 == 0) {
    return 0xffff9f00;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (*(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)
                 [*(uint *)(param_2 + 8) >> 0x1a & 0x1f] + 0x50) != (code *)0x0) {
    lVar1 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)
                         [*(uint *)(param_2 + 8) >> 0x1a & 0x1f] + 0x50))();
    param_1[10] = lVar1;
    if (lVar1 == 0) {
      return 0xffff9e80;
    }
  }
  *param_1 = param_2;
  return 0;
}

