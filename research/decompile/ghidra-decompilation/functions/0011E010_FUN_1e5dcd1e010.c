/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e010
 * RVA: 0x11E010
 * Ghidra symbol: FUN_1e5dcd1e010
 * Signature: undefined FUN_1e5dcd1e010(void)
 */

void FUN_1e5dcd1e010(longlong param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffffc;
  if (uVar3 != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(uVar3 + 0x10) + 0x30);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      FUN_1e5dccd7560();
    }
  }
  return;
}

