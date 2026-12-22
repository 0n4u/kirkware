/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce14ab0
 * RVA: 0x214AB0
 * Ghidra symbol: FUN_1e5dce14ab0
 * Signature: undefined FUN_1e5dce14ab0(void)
 */

void FUN_1e5dce14ab0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_1e5dce14660(param_1 + 0x20,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    puVar1[1] = 0;
    puVar1[2] = param_3;
    puVar1[3] = 0xffffffff;
  }
  return;
}

