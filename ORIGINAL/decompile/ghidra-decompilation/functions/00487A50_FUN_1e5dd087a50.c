/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd087a50
 * RVA: 0x487A50
 * Ghidra symbol: FUN_1e5dd087a50
 * Signature: undefined FUN_1e5dd087a50(void)
 */

void FUN_1e5dd087a50(undefined8 param_1,longlong param_2)

{
  if ((param_2 != 0) && (*(code **)(param_2 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd087a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 8))(*(undefined8 *)(param_2 + 0x10),param_1);
    return;
  }
  thunk_FUN_1e5dd0e06e0();
  return;
}

