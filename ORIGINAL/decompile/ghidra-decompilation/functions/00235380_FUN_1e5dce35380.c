/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce35380
 * RVA: 0x235380
 * Ghidra symbol: FUN_1e5dce35380
 * Signature: undefined FUN_1e5dce35380(void)
 */

void FUN_1e5dce35380(longlong param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)(*(longlong *)(param_1 + 0x880) + 0xa8);
  uVar3 = *puVar2;
  FUN_1e5dcdfc560(puVar2,*(longlong *)(param_1 + 0x880),*(undefined4 *)(param_1 + 0x888));
  if (*(char *)(param_1 + 0x3d8) != '\0') {
    piVar1 = (int *)(param_1 + 0x390);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_1e5dce27770();
    }
  }
  FUN_1e5dcdfc560(*(longlong *)(param_1 + 0x880) + 0xa8,*(longlong *)(param_1 + 0x880),uVar3);
  return;
}

