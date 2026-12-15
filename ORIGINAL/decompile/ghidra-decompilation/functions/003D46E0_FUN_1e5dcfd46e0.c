/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd46e0
 * RVA: 0x3D46E0
 * Ghidra symbol: FUN_1e5dcfd46e0
 * Signature: undefined FUN_1e5dcfd46e0(void)
 */

undefined8 FUN_1e5dcfd46e0(longlong param_1,longlong param_2,longlong param_3,undefined4 *param_4)

{
  if (*(int *)(param_2 + 0x60) != *(int *)(param_1 + 0x20)) {
    return 6;
  }
  if (param_3 != 0) {
    FUN_1e5dcf78810(param_2 + 0x98,param_3);
  }
  if (param_4 != (undefined4 *)0x0) {
    FUN_1e5dcf78900(param_2 + 0x98,*param_4,param_4[1]);
  }
  return 0;
}

