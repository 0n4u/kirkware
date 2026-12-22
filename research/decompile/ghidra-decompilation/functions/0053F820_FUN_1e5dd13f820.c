/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13f820
 * RVA: 0x53F820
 * Ghidra symbol: FUN_1e5dd13f820
 * Signature: undefined FUN_1e5dd13f820(void)
 */

void FUN_1e5dd13f820(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  lVar1 = param_1[0x18];
  uVar3 = (ulonglong)
          CONCAT51(CONCAT41(CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar1 + 2),
                                                       *(undefined1 *)(lVar1 + 3)),
                                              *(undefined1 *)(lVar1 + 4)),*(undefined1 *)(lVar1 + 5)
                                    ),*(undefined1 *)(lVar1 + 6)),*(undefined1 *)(lVar1 + 7));
  if (*(char *)(*param_1 + 0xf) != '\0') {
    uVar2 = param_1[0x24];
    if (uVar2 < uVar3) {
      if (0x3f < uVar3 - uVar2) {
        param_1[0x25] = 1;
        param_1[0x24] = uVar3;
        return;
      }
      param_1[0x25] = param_1[0x25] << ((byte)(uVar3 - uVar2) & 0x3f) | 1;
      param_1[0x24] = uVar3;
      return;
    }
    if (uVar2 - uVar3 < 0x40) {
      param_1[0x25] = param_1[0x25] | 1L << (uVar2 - uVar3 & 0x3f);
    }
  }
  return;
}

