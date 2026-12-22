/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13f770
 * RVA: 0x53F770
 * Ghidra symbol: FUN_1e5dd13f770
 * Signature: undefined FUN_1e5dd13f770(void)
 */

int FUN_1e5dd13f770(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = param_1[0x18];
  uVar2 = (ulonglong)
          CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 2),
                                                       *(undefined1 *)(lVar1 + 3)),
                                              *(undefined1 *)(lVar1 + 4)),*(undefined1 *)(lVar1 + 5)
                                    ),*(undefined1 *)(lVar1 + 6)),*(undefined1 *)(lVar1 + 7));
  if ((*(char *)(*param_1 + 0xf) != '\0') && (uVar2 <= (ulonglong)param_1[0x24])) {
    uVar2 = param_1[0x24] - uVar2;
    if (uVar2 < 0x40) {
      return -(uint)((param_1[0x25] & 1L << ((byte)uVar2 & 0x3f)) != 0);
    }
    return -1;
  }
  return 0;
}

