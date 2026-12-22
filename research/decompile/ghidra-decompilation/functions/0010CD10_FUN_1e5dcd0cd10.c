/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0cd10
 * RVA: 0x10CD10
 * Ghidra symbol: FUN_1e5dcd0cd10
 * Signature: undefined FUN_1e5dcd0cd10(void)
 */

void FUN_1e5dcd0cd10(longlong param_1,undefined8 param_2)

{
  longlong local_res8 [4];
  
  if (*(char *)(param_1 + 0x3d2) != '\0') {
    *(undefined1 *)(param_1 + 0x3d2) = 0;
    local_res8[0] = param_1;
    FUN_1e5dcd0ef20(param_1,param_2,local_res8);
    local_res8[0] = param_1;
    FUN_1e5dcd0ef60();
  }
  return;
}

