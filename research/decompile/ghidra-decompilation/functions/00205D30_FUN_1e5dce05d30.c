/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce05d30
 * RVA: 0x205D30
 * Ghidra symbol: FUN_1e5dce05d30
 * Signature: undefined FUN_1e5dce05d30(void)
 */

undefined1 FUN_1e5dce05d30(void)

{
  ulonglong uVar1;
  
  uVar1 = GetMessageExtraInfo();
  if ((uVar1 & 0xffffff80) == 0xff515700) {
    return 2;
  }
  return (uVar1 & 0xffffff80) == 0xff515780;
}

