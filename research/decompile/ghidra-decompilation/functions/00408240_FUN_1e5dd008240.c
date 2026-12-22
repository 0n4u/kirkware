/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd008240
 * RVA: 0x408240
 * Ghidra symbol: FUN_1e5dd008240
 * Signature: undefined FUN_1e5dd008240(void)
 */

void FUN_1e5dd008240(longlong param_1)

{
  longlong lVar1;
  longlong local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x1d0);
  if ((lVar1 != 0) && (*(longlong *)(param_1 + 0xe8) != 0)) {
    if (-1 < *(longlong *)(lVar1 + 8)) {
      *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
      if (*(longlong *)(param_1 + 0xe8) == 0) {
        local_res8 = 0;
      }
      else {
        local_res8 = FUN_1e5dcff9d70();
        if (local_res8 != 0) {
          FUN_1e5dcffb020(*(undefined8 *)(param_1 + 0xe8),local_res8);
          FUN_1e5dcff2670(&local_res8);
        }
      }
    }
    if (((-1 < *(longlong *)(lVar1 + 0x240)) &&
        (*(undefined8 *)(lVar1 + 0x240) = 0xffffffffffffffff, *(longlong *)(param_1 + 0xe8) != 0))
       && (local_res8 = FUN_1e5dcff9d70(), local_res8 != 0)) {
      FUN_1e5dcffb020(*(undefined8 *)(param_1 + 0xe8),local_res8);
      FUN_1e5dcff2670(&local_res8);
      return;
    }
  }
  return;
}

