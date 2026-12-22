/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca3e0
 * RVA: 0x1CA3E0
 * Ghidra symbol: FUN_1e5dcdca3e0
 * Signature: undefined FUN_1e5dcdca3e0(void)
 */

undefined8 FUN_1e5dcdca3e0(longlong param_1,byte param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if (((((*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) != 0) &&
        (lVar1 = *(longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) + 0x378), lVar1 != 0)) &&
       (*(char *)(lVar1 + 0xb7) != '\0')) &&
      (lVar2 = *(longlong *)(param_1 + 0x378), lVar1 != lVar2)) &&
     ((((*(uint *)(lVar1 + 0x14) >> 0x1b & 1) != 0 ||
       (((*(uint *)(lVar1 + 0x14) >> 0x1a & 1) != 0 && ((param_2 & 0x20) == 0)))) &&
      (*(longlong *)(lVar2 + 0x378) != lVar1)))) {
    while (lVar2 != lVar1) {
      lVar2 = *(longlong *)(lVar2 + 0x370);
      if (lVar2 == 0) {
        return 0;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}

