/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfffd00
 * RVA: 0x3FFD00
 * Ghidra symbol: FUN_1e5dcfffd00
 * Signature: undefined FUN_1e5dcfffd00(void)
 */

ulonglong FUN_1e5dcfffd00(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_1 != 0) {
    if ((*(longlong *)(param_1 + 0x88) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x88) + 4) & 0x20) != 0)) {
      FUN_1e5dcff7940(*(undefined8 *)(param_1 + 0x78),5,2);
    }
    *(undefined1 *)(param_1 + 0x98) = 1;
    uVar1 = FUN_1e5dd000e00(param_1,param_2);
    *(undefined1 *)(param_1 + 0x98) = 0;
    if ((*(longlong *)(param_1 + 0x88) != 0) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x88) + 4) & 0x20) != 0)) {
      FUN_1e5dcff7980(*(undefined8 *)(param_1 + 0x78),5);
    }
    return (ulonglong)uVar1;
  }
  uVar2 = FUN_1e5dd000e00();
  return uVar2;
}

