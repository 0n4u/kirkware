/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf9f5c0
 * RVA: 0x39F5C0
 * Ghidra symbol: FUN_1e5dcf9f5c0
 * Signature: undefined FUN_1e5dcf9f5c0(void)
 */

undefined8 FUN_1e5dcf9f5c0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x38);
  if (*(ulonglong *)(param_1 + 0x28) < lVar1 + 0x10U) {
    return 0xa1;
  }
  iVar3 = FUN_1e5dcfa1b80(param_1,lVar1);
  if (-1 < iVar3) {
    *(int *)(lVar2 + 0x78) = iVar3;
    iVar3 = FUN_1e5dcfa1b80(param_1,lVar1 + 8);
    if (-1 < iVar3) {
      *(int *)(lVar2 + 0x74) = iVar3;
      return 0;
    }
  }
  return 3;
}

