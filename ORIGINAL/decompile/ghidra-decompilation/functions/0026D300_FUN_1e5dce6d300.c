/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d300
 * RVA: 0x26D300
 * Ghidra symbol: FUN_1e5dce6d300
 * Signature: undefined FUN_1e5dce6d300(void)
 */

ulonglong FUN_1e5dce6d300(longlong param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  byte bVar4;
  ulonglong in_RAX;
  
  puVar2 = *(undefined1 **)(param_1 + 0x28);
  if (puVar2 == *(undefined1 **)(param_1 + 0x20)) {
    if ((*(byte *)(param_1 + 0x60) & 0x20) != 0) goto LAB_1e5dce6d34c;
    bVar4 = 0;
  }
  else {
    bVar4 = FUN_1e5dce6c570(*(undefined8 *)(param_1 + 0x50),*puVar2,*(undefined4 *)(param_1 + 0xb0))
    ;
  }
  if (puVar2 == *(undefined1 **)(param_1 + 0x40)) {
    uVar1 = *(uint *)(param_1 + 0x60);
    in_RAX = (ulonglong)uVar1;
    if ((uVar1 >> 8 & 1) != 0) goto LAB_1e5dce6d359;
    if ((uVar1 & 0x10) != 0) goto LAB_1e5dce6d34c;
  }
  else {
LAB_1e5dce6d359:
    *(undefined1 **)(param_1 + 0x28) = puVar2 + -1;
    in_RAX = FUN_1e5dce6c570(*(undefined8 *)(param_1 + 0x50),puVar2[-1],
                             *(undefined4 *)(param_1 + 0xb0));
    bVar4 = bVar4 ^ (byte)in_RAX;
    *(undefined1 **)(param_1 + 0x28) = puVar2;
  }
  if (bVar4 != 0) {
    lVar3 = *(longlong *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar3 + 8);
    return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
  }
LAB_1e5dce6d34c:
  return in_RAX & 0xffffffffffffff00;
}

