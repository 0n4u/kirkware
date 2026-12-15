/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d7b0
 * RVA: 0x26D7B0
 * Ghidra symbol: FUN_1e5dce6d7b0
 * Signature: undefined FUN_1e5dce6d7b0(void)
 */

ulonglong FUN_1e5dce6d7b0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  byte bVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x58);
  if (*(byte **)(param_1 + 0x28) == *(byte **)(param_1 + 0x20)) {
    bVar4 = *(byte *)(lVar1 + 0x118);
    uVar3 = (ulonglong)(*(uint *)(lVar1 + 0x118) >> 1);
  }
  else {
    bVar4 = *(byte *)((ulonglong)**(byte **)(param_1 + 0x28) + 0x18 + lVar1);
    uVar3 = (ulonglong)(bVar4 >> 1);
  }
  if ((bVar4 & 1) != 0) {
    if ((uVar3 & 1) != 0) {
      FUN_1e5dce6fcc0(param_1,*(undefined8 *)(lVar1 + 0x10));
    }
    lVar1 = *(longlong *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar1 + 8);
    return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
  }
  if ((uVar3 & 1) != 0) {
    uVar2 = *(undefined8 *)(lVar1 + 0x10);
    *(undefined8 *)(param_1 + 0x58) = uVar2;
    return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
  }
  return uVar3 & 0xffffffffffffff00;
}

