/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf18760
 * RVA: 0x318760
 * Ghidra symbol: FUN_1e5dcf18760
 * Signature: undefined FUN_1e5dcf18760(void)
 */

ulonglong FUN_1e5dcf18760(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint *puVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  lVar1 = *(longlong *)*param_1;
  uVar4 = (((longlong *)*param_1)[1] - lVar1 >> 5) * 0x4ec4ec4ec4ec4ec5;
  if (uVar4 != 0) {
    puVar3 = (uint *)(lVar1 + 0x19c);
    do {
      if (*puVar3 == param_2) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x68;
    } while (uVar2 < uVar4);
  }
  return 0xffffffff;
}

