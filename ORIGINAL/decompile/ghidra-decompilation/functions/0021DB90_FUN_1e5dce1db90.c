/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce1db90
 * RVA: 0x21DB90
 * Ghidra symbol: FUN_1e5dce1db90
 * Signature: undefined FUN_1e5dce1db90(void)
 */

ulonglong FUN_1e5dce1db90(void)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  bool bVar7;
  
  uVar4 = (ulonglong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0);
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (uVar2 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048), (*(uint *)(uVar2 + 0x14) & 0x10000000) == 0)
     ) {
    lVar5 = uVar4 * 0x38;
    uVar1 = *(uint *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 0x18 + lVar5);
    uVar4 = (ulonglong)uVar1;
    if ((*(uint *)(uVar2 + 0x158) == uVar1) &&
       ((uVar4 = *(ulonglong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8 + lVar5), uVar4 != 0 &&
        (uVar6 = uVar4, (*(uint *)(uVar4 + 0x14) & 0x10000000) != 0)))) {
      do {
        uVar3 = *(ulonglong *)(*(longlong *)(uVar6 + 0x378) + 0x380);
        bVar7 = uVar6 != uVar3;
        uVar6 = uVar3;
      } while (bVar7);
      if (uVar3 == uVar2) {
LAB_1e5dce1dc19:
        return CONCAT71((int7)(uVar4 >> 8),1);
      }
      do {
        if (uVar4 == uVar2) goto LAB_1e5dce1dc19;
      } while ((uVar4 != uVar3) && (uVar4 = *(ulonglong *)(uVar4 + 0x368), uVar4 != 0));
    }
  }
  return uVar4 & 0xffffffffffffff00;
}

