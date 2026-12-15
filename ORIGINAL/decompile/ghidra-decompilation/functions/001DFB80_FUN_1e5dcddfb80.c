/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddfb80
 * RVA: 0x1DFB80
 * Ghidra symbol: FUN_1e5dcddfb80
 * Signature: undefined FUN_1e5dcddfb80(void)
 */

void FUN_1e5dcddfb80(int *param_1,int param_2)

{
  undefined8 uVar1;
  
  if (param_1[1] < param_2) {
    uVar1 = _malloc_base((longlong)param_2 * 0x58);
    if (DAT_1e5dd3ea8c8 != 0) {
      FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
    }
    if (*(longlong *)(param_1 + 2) != 0) {
      FUN_1e5dd16b4d0(uVar1,*(longlong *)(param_1 + 2),(longlong)*param_1 * 0x58);
      FUN_1e5dcdca910(*(undefined8 *)(param_1 + 2));
    }
    *(undefined8 *)(param_1 + 2) = uVar1;
    param_1[1] = param_2;
  }
  return;
}

