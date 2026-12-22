/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa1420
 * RVA: 0x3A1420
 * Ghidra symbol: FUN_1e5dcfa1420
 * Signature: undefined FUN_1e5dcfa1420(void)
 */

undefined8 FUN_1e5dcfa1420(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0xffff) {
    if (param_2 < 0x187) {
      if (*(longlong *)(param_1 + 0x10e0) != 0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcfa145c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(*(longlong *)(param_1 + 0x10e0) + 0x28))(param_2);
        return uVar1;
      }
    }
    else if (param_2 - 0x187 < *(uint *)(param_1 + 0x5c0)) {
      return *(undefined8 *)(*(longlong *)(param_1 + 0x5c8) + (ulonglong)(param_2 - 0x187) * 8);
    }
  }
  return 0;
}

