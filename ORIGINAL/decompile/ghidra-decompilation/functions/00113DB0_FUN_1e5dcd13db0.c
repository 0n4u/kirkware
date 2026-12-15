/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13db0
 * RVA: 0x113DB0
 * Ghidra symbol: FUN_1e5dcd13db0
 * Signature: undefined FUN_1e5dcd13db0(void)
 */

undefined8 FUN_1e5dcd13db0(undefined8 param_1,longlong param_2)

{
  int *piVar1;
  undefined1 local_18 [8];
  ulonglong local_10;
  
  local_10 = *(ulonglong *)(param_2 + 8);
  if ((local_10 & 0xfffffffffffffffc) != 0) {
    LOCK();
    piVar1 = (int *)(*(longlong *)((local_10 & 0xfffffffffffffffc) + 0x10) + 0x30);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  FUN_1e5dcd18330(param_1,local_18);
  return param_1;
}

