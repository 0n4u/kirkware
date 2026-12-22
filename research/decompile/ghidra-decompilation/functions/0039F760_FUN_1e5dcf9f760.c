/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f760
 * RVA: 0x39F760
 * Ghidra symbol: FUN_1e5dcf9f760
 * Signature: undefined FUN_1e5dcf9f760(void)
 */

undefined8 FUN_1e5dcf9f760(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x170) != 0)) {
    if (*(char *)(*(longlong *)(lVar1 + 0x170) + 0x239) != '\0') {
      return 0xa0;
    }
    uVar2 = FUN_1e5dcfa1b80(param_1,*(undefined8 *)(param_1 + 0x20));
    *(undefined4 *)(lVar1 + 0x168) = uVar2;
    return 0;
  }
  return 3;
}

