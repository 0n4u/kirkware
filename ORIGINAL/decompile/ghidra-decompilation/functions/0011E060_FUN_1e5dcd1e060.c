/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1e060
 * RVA: 0x11E060
 * Ghidra symbol: FUN_1e5dcd1e060
 * Signature: undefined FUN_1e5dcd1e060(void)
 */

void FUN_1e5dcd1e060(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = 0;
  *(longlong *)(param_1 + 0x20) = param_1;
  uVar3 = *(ulonglong *)(param_2 + 8) & 0xfffffffffffffffc;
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

