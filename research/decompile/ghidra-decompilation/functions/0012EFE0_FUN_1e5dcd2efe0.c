/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2efe0
 * RVA: 0x12EFE0
 * Ghidra symbol: FUN_1e5dcd2efe0
 * Signature: undefined FUN_1e5dcd2efe0(void)
 */

void FUN_1e5dcd2efe0(longlong param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_2 < 0) {
      *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
      return;
    }
    if (*(longlong *)(param_1 + 0x10) != 0) {
      iVar1 = *(int *)(param_1 + 200) - *(int *)(param_1 + 0xc0);
      if (iVar1 < param_2) {
        *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 200);
                    /* WARNING: Could not recover jumptable at 0x01e5dcd2f028. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(param_1 + 0x18))(*(undefined8 *)(param_1 + 0x28),param_2 - iVar1);
        return;
      }
    }
    *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + (longlong)param_2;
  }
  return;
}

