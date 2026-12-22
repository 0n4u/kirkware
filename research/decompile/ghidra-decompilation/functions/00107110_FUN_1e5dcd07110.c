/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd07110
 * RVA: 0x107110
 * Ghidra symbol: FUN_1e5dcd07110
 * Signature: undefined FUN_1e5dcd07110(void)
 */

void FUN_1e5dcd07110(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong local_res8 [4];
  
  *(undefined1 *)(*param_1 + 0x3d0) = 0;
  *(undefined1 *)(*param_1 + 0x3d1) = 0;
  lVar1 = *param_1;
  if (*(char *)(lVar1 + 0x3d2) != '\0') {
    *(undefined1 *)(lVar1 + 0x3d2) = 0;
    local_res8[0] = lVar1;
    FUN_1e5dcd0ef20(param_1,param_2,local_res8);
    local_res8[0] = lVar1;
    FUN_1e5dcd0ef60();
  }
  return;
}

