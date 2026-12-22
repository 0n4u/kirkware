/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8a250
 * RVA: 0x8A250
 * Ghidra symbol: FUN_1e5dcc8a250
 * Signature: undefined FUN_1e5dcc8a250(void)
 */

ulonglong FUN_1e5dcc8a250(longlong param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 8) + 8);
  uVar3 = (ulonglong)uVar1;
  if (((uVar1 != 0x14) && (uVar1 != 8)) && (uVar1 != 0xd)) {
    if (uVar1 == 2) {
      uVar3 = *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x18);
      iVar2 = *(int *)(uVar3 + 8);
      if (((iVar2 == 0x14) || (iVar2 == 8)) || (iVar2 == 0xd)) goto LAB_1e5dcc8a284;
    }
    return uVar3 & 0xffffffffffffff00;
  }
LAB_1e5dcc8a284:
  return CONCAT71((int7)(uVar3 >> 8),1);
}

