/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce00c50
 * RVA: 0x200C50
 * Ghidra symbol: FUN_1e5dce00c50
 * Signature: undefined FUN_1e5dce00c50(void)
 */

void FUN_1e5dce00c50(longlong param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 4) < param_2) {
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_1e5dcdca910();
    }
    uVar1 = _malloc_base((longlong)param_2 << 3);
    if (DAT_1e5dd3ea8c8 != 0) {
      FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0),param_3,
                      (longlong)param_2 << 3);
    }
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 4) = param_2;
  }
  return;
}

