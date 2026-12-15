/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce15070
 * RVA: 0x215070
 * Ghidra symbol: FUN_1e5dce15070
 * Signature: undefined FUN_1e5dce15070(void)
 */

void FUN_1e5dce15070(int param_1)

{
  longlong lVar1;
  
  lVar1 = DAT_1e5dd3ea8c8;
  if ((param_1 != 0) && (*(int *)(DAT_1e5dd3ea8c8 + 0x4ed0) == param_1)) {
    *(int *)(DAT_1e5dd3ea8c8 + 0x5d58) = *(int *)(DAT_1e5dd3ea8c8 + 0x4ed0);
    if ((*(uint *)(lVar1 + 0x5d50) & 0x4000) != 0) {
      FUN_1e5dcddf4a0(lVar1 + 0x5d60,0);
      return;
    }
    FUN_1e5dcddf4a0(lVar1 + 0x5d60,*(int *)(lVar1 + 0x4ed8) + 1);
    FUN_1e5dd16b4d0(*(undefined8 *)(lVar1 + 0x5d68),*(undefined8 *)(lVar1 + 0x4ef8),
                    (longlong)(*(int *)(lVar1 + 0x4ed8) + 1));
  }
  return;
}

