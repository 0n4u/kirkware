/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0336e0
 * RVA: 0x4336E0
 * Ghidra symbol: FUN_1e5dd0336e0
 * Signature: undefined FUN_1e5dd0336e0(void)
 */

undefined8 FUN_1e5dd0336e0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (((param_1 != 0) && (lVar1 = *(longlong *)(param_1 + 0x18), lVar1 != 0)) &&
     (*(longlong *)(lVar1 + 0x408) != -1)) {
    uVar2 = FUN_1e5dd002ed0(param_1,*(longlong *)(lVar1 + 0x408) == *(longlong *)(lVar1 + 0x240),
                            param_2);
    return uVar2;
  }
  return 2;
}

