/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fec20
 * RVA: 0x4FEC20
 * Ghidra symbol: FUN_1e5dd0fec20
 * Signature: undefined FUN_1e5dd0fec20(void)
 */

undefined8 FUN_1e5dd0fec20(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  if ((param_2 != 0) && (*param_1 == 0)) {
    if (*(code **)(param_2 + 0x48) != (code *)0x0) {
      lVar1 = (**(code **)(param_2 + 0x48))();
      param_1[1] = lVar1;
      if (lVar1 == 0) {
        return 0xffffc080;
      }
    }
    *param_1 = param_2;
    return 0;
  }
  return 0xffffc180;
}

