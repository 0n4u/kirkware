/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce35300
 * RVA: 0x235300
 * Ghidra symbol: FUN_1e5dce35300
 * Signature: undefined FUN_1e5dce35300(void)
 */

void FUN_1e5dce35300(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x880) + 0xa8);
  uVar2 = *puVar1;
  FUN_1e5dcdfc560(puVar1,*(longlong *)(param_1 + 0x880),*(undefined4 *)(param_1 + 0x888));
  if (*(char *)(param_1 + 0x3d8) != '\0') {
    if (*(int *)(param_1 + 0x390) == 0) {
      FUN_1e5dce27b60(param_1 + 0x328);
    }
    *(int *)(param_1 + 0x390) = *(int *)(param_1 + 0x390) + 1;
  }
  FUN_1e5dcdfc560(*(longlong *)(param_1 + 0x880) + 0xa8,*(longlong *)(param_1 + 0x880),uVar2);
  return;
}

