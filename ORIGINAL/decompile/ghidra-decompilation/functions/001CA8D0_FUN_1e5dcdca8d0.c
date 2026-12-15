/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca8d0
 * RVA: 0x1CA8D0
 * Ghidra symbol: FUN_1e5dcdca8d0
 * Signature: undefined FUN_1e5dcdca8d0(void)
 */

undefined8 FUN_1e5dcdca8d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = _malloc_base();
  if (DAT_1e5dd3ea8c8 != 0) {
    FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0),param_3,
                    param_1);
  }
  return uVar1;
}

