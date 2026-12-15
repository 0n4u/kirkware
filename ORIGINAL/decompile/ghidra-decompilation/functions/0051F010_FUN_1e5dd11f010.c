/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11f010
 * RVA: 0x51F010
 * Ghidra symbol: FUN_1e5dd11f010
 * Signature: undefined FUN_1e5dd11f010(void)
 */

undefined8 FUN_1e5dd11f010(longlong param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined *_Size;
  int iVar1;
  undefined **ppuVar2;
  
  ppuVar2 = &PTR_DAT_1e5dd211420;
  if (param_1 != 0) {
    _Size = *(undefined **)(param_1 + 8);
    do {
      if ((ppuVar2[1] == _Size) &&
         (iVar1 = memcmp(*ppuVar2,*(void **)(param_1 + 0x10),(size_t)_Size), iVar1 == 0)) {
        if (ppuVar2 == (undefined **)0x0) {
          return 0xffffffd2;
        }
        *param_2 = *(undefined4 *)(ppuVar2 + 4);
        *param_3 = *(undefined4 *)((longlong)ppuVar2 + 0x24);
        return 0;
      }
      ppuVar2 = ppuVar2 + 5;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return 0xffffffd2;
}

