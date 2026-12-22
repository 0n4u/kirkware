/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e4d0
 * RVA: 0x26E4D0
 * Ghidra symbol: FUN_1e5dce6e4d0
 * Signature: undefined FUN_1e5dce6e4d0(void)
 */

undefined8 FUN_1e5dce6e4d0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x58) + 0x10);
  if (iVar1 == 1) {
    if (*(longlong *)(param_1 + 0x18) == *(longlong *)(param_1 + 0x28)) goto LAB_1e5dce6e501;
    lVar2 = *(longlong *)(param_1 + 0x28) + -1;
  }
  else {
    if (iVar1 != 2) goto LAB_1e5dce6e501;
    lVar2 = *(longlong *)(param_1 + 0x20);
  }
  *(longlong *)(param_1 + 0x30) = lVar2;
LAB_1e5dce6e501:
  puVar3 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  if (puVar3 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0(param_1);
    puVar3 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  }
  *puVar3 = 0x10;
  *(undefined4 **)(param_1 + 0xd8) = puVar3;
  lVar2 = *(longlong *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar2 + 8);
  return CONCAT71((int7)((ulonglong)lVar2 >> 8),1);
}

