/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04dbc0
 * RVA: 0x44DBC0
 * Ghidra symbol: FUN_1e5dd04dbc0
 * Signature: undefined FUN_1e5dd04dbc0(void)
 */

void FUN_1e5dd04dbc0(longlong param_1,undefined8 param_2,code *param_3)

{
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x140) = param_2;
    if (param_3 == (code *)0x0) {
      param_3 = FUN_1e5dd04db40;
    }
    *(code **)(param_1 + 0x138) = param_3;
    if (*(longlong *)(param_1 + 0x130) != 0) {
      *(undefined8 *)(param_1 + 0x130) = 0;
      FUN_1e5dd045270(param_1,"Can\'t set both read_data_fn and write_data_fn in the same structure"
                     );
    }
    *(undefined8 *)(param_1 + 0x2b0) = 0;
  }
  return;
}

