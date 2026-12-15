/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b290
 * RVA: 0x11B290
 * Ghidra symbol: FUN_1e5dcd1b290
 * Signature: undefined FUN_1e5dcd1b290(void)
 */

undefined8 FUN_1e5dcd1b290(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  local_18 = *(ulonglong *)(param_2 + 8);
  if ((local_18 & 0xfffffffffffffffc) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)((local_18 & 0xfffffffffffffffc) + 0x10) + 0x30);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  FUN_1e5dcd18330(param_1,local_20,0);
  return param_1;
}

