/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d440
 * RVA: 0x26D440
 * Ghidra symbol: FUN_1e5dce6d440
 * Signature: undefined FUN_1e5dce6d440(void)
 */

ulonglong FUN_1e5dce6d440(longlong param_1)

{
  undefined1 *puVar1;
  longlong lVar2;
  byte bVar3;
  ulonglong in_RAX;
  
  puVar1 = *(undefined1 **)(param_1 + 0x28);
  if ((puVar1 != *(undefined1 **)(param_1 + 0x40)) || ((*(uint *)(param_1 + 0x60) & 0x100) != 0)) {
    in_RAX = FUN_1e5dce6c570(*(undefined8 *)(param_1 + 0x50),puVar1[-1],
                             *(undefined4 *)(param_1 + 0xb0));
    if ((char)in_RAX != '\0') {
      if (puVar1 == *(undefined1 **)(param_1 + 0x20)) {
        bVar3 = *(byte *)(param_1 + 0x60) & 0x20;
      }
      else {
        in_RAX = FUN_1e5dce6c570(*(undefined8 *)(param_1 + 0x50),*puVar1,
                                 *(undefined4 *)(param_1 + 0xb0));
        bVar3 = (byte)in_RAX;
      }
      if (bVar3 == 0) {
        lVar2 = *(longlong *)(param_1 + 0x58);
        *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 8);
        return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

