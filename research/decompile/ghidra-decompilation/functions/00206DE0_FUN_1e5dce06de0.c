/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce06de0
 * RVA: 0x206DE0
 * Ghidra symbol: FUN_1e5dce06de0
 * Signature: undefined FUN_1e5dce06de0(void)
 */

undefined4 * FUN_1e5dce06de0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  uint local_res20 [2];
  int local_18 [4];
  
  local_res20[0] = 0;
  local_18[0] = 0;
  iVar1 = FUN_1e5dcdc44e0(param_3,"0x%08X,%d",local_res20,local_18);
  if (iVar1 < 2) {
    return (undefined4 *)0x0;
  }
  uVar3 = (ulonglong)local_res20[0];
  puVar2 = (undefined4 *)FUN_1e5dce06c90(uVar3);
  if (puVar2 != (undefined4 *)0x0) {
    if (local_18[0] <= *(short *)((longlong)puVar2 + 0xe)) {
      FUN_1e5dce06ad0(puVar2,uVar3 & 0xffffffff);
      return puVar2;
    }
    *puVar2 = 0;
    uVar3 = (ulonglong)local_res20[0];
  }
  puVar2 = (undefined4 *)FUN_1e5dce06c30(uVar3 & 0xffffffff,local_18[0]);
  return puVar2;
}

