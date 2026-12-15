/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7bb60
 * RVA: 0x37BB60
 * Ghidra symbol: FUN_1e5dcf7bb60
 * Signature: undefined FUN_1e5dcf7bb60(void)
 */

void FUN_1e5dcf7bb60(longlong param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2);
  }
  pcVar1 = *(code **)(*(longlong *)(param_3 + 0x18) + 0x60);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  if (*(longlong *)(param_2 + 0x38) != 0) {
    (**(code **)(param_1 + 0x10))(param_1);
  }
  *(undefined8 *)(param_2 + 0x38) = 0;
                    /* WARNING: Could not recover jumptable at 0x01e5dcf7bbcb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(param_1,param_2);
  return;
}

