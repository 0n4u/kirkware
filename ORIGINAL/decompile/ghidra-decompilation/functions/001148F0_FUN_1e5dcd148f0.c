/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd148f0
 * RVA: 0x1148F0
 * Ghidra symbol: FUN_1e5dcd148f0
 * Signature: undefined FUN_1e5dcd148f0(void)
 */

void FUN_1e5dcd148f0(longlong param_1,int *param_2,undefined8 param_3)

{
  longlong lVar1;
  
  if (*param_2 == 0) {
    *(undefined8 *)(param_1 + 0x308) = param_3;
    *(undefined8 *)(param_1 + 0x300) = 0;
    FUN_1e5dcd12690(param_1,*(undefined8 *)(param_1 + 0x2e8));
    return;
  }
  lVar1 = FUN_1e5dccd6340();
  if ((*(longlong *)(*(longlong *)(param_2 + 2) + 8) != *(longlong *)(lVar1 + 8)) ||
     (*param_2 != 0x3e3)) {
    FUN_1e5dccd6560();
    FUN_1e5dcd0f970(param_1);
  }
  return;
}

