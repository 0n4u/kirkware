/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b1d0
 * RVA: 0x11B1D0
 * Ghidra symbol: FUN_1e5dcd1b1d0
 * Signature: undefined FUN_1e5dcd1b1d0(void)
 */

undefined8 FUN_1e5dcd1b1d0(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  ulonglong uVar2;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  local_18 = *(ulonglong *)(param_2 + 8) | 1;
  uVar2 = *(ulonglong *)(param_2 + 8) & 0xfffffffffffffffc;
  if (uVar2 != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(uVar2 + 0x10) + 0x30);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  FUN_1e5dcd18330(param_1,local_20,0);
  return param_1;
}

