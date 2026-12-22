/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd055b10
 * RVA: 0x455B10
 * Ghidra symbol: FUN_1e5dd055b10
 * Signature: undefined FUN_1e5dd055b10(void)
 */

void FUN_1e5dd055b10(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                    ulonglong param_5,undefined8 param_6,ulonglong param_7,undefined8 param_8,
                    undefined8 param_9,undefined8 param_10)

{
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0x20;
  }
  if ((0x1fffffffffffffff < param_5) || (0x1fffffffffffffff < param_7)) {
    FUN_1e5dd055d90();
  }
  (**(code **)PTR_PTR_1e5dd2f7690)
            (param_1,param_2,0x20,param_4,param_5,param_6,param_7,param_9,param_10);
  return;
}

