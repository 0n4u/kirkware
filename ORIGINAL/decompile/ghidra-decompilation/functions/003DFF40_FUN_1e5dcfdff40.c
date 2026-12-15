/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdff40
 * RVA: 0x3DFF40
 * Ghidra symbol: FUN_1e5dcfdff40
 * Signature: undefined FUN_1e5dcfdff40(void)
 */

undefined * FUN_1e5dcfdff40(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar3 = 0xffffffffffffffff;
    do {
      uVar3 = uVar3 + 1;
    } while (*(char *)(param_1 + uVar3) != '\0');
    uVar5 = 0;
    ppuVar4 = &PTR_DAT_1e5dd1adc70;
    do {
      uVar2 = 0xffffffffffffffff;
      do {
        uVar2 = uVar2 + 1;
      } while ((*ppuVar4)[uVar2] != '\0');
      if ((uVar2 <= uVar3) && (iVar1 = FUN_1e5dcfe83b0((uVar3 + param_1) - uVar2), iVar1 != 0)) {
        return (&PTR_s_image_gif_1e5dd1adc78)[(ulonglong)uVar5 * 2];
      }
      uVar5 = uVar5 + 1;
      ppuVar4 = ppuVar4 + 2;
    } while (uVar5 < 10);
  }
  return (undefined *)0x0;
}

