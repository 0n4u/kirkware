/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce147b0
 * RVA: 0x2147B0
 * Ghidra symbol: FUN_1e5dce147b0
 * Signature: undefined FUN_1e5dce147b0(void)
 */

longlong FUN_1e5dce147b0(longlong param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1e5dce14660(param_1,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    if (param_3 != 0) {
      puVar1[3] = *(undefined4 *)(param_1 + 0xe04);
      *(int *)(param_1 + 0xe04) = *(int *)(param_1 + 0xe04) + param_3;
      return param_1 + ((longlong)(int)puVar1[3] + 0x318) * 2;
    }
    puVar1[3] = 0xffffffff;
  }
  return 0;
}

