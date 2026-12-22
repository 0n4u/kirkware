/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc397d0
 * RVA: 0x397D0
 * Ghidra symbol: FUN_1e5dcc397d0
 * Signature: undefined FUN_1e5dcc397d0(void)
 */

void FUN_1e5dcc397d0(undefined8 *param_1,ulonglong param_2)

{
  if (param_2 <= (ulonglong)param_1[2]) {
    param_1[2] = param_2;
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    *(undefined1 *)((longlong)param_1 + param_2) = 0;
    return;
  }
  FUN_1e5dcc36b40(param_1,param_2 - param_1[2]);
  return;
}

