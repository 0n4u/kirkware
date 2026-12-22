/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce44350
 * RVA: 0x244350
 * Ghidra symbol: FUN_1e5dce44350
 * Signature: undefined FUN_1e5dce44350(void)
 */

ulonglong FUN_1e5dce44350(void)

{
  byte bVar1;
  ulonglong uVar2;
  
  uVar2 = DAT_1e5dd76b7c0;
  bVar1 = *(byte *)(DAT_1e5dd76b7c0 + 0x748);
  if (bVar1 == 0) {
    return DAT_1e5dd76b7c0 & 0xffffffffffffff00;
  }
  *(undefined1 *)(DAT_1e5dd76b7c0 + 0x749) = 1;
  *(undefined8 *)(uVar2 + 0x768) = 0;
  return (ulonglong)bVar1;
}

