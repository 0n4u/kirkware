/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd13e80
 * RVA: 0x113E80
 * Ghidra symbol: FUN_1e5dcd13e80
 * Signature: undefined FUN_1e5dcd13e80(void)
 */

longlong FUN_1e5dcd13e80(longlong param_1,longlong param_2)

{
  undefined1 local_30 [8];
  ulonglong local_28;
  undefined1 local_20 [8];
  ulonglong local_18;
  
  local_28 = *(ulonglong *)(param_2 + 8) & 0xfffffffffffffffd;
  local_18 = local_28;
  FUN_1e5dcd10f10(param_1,local_30,(ulonglong)local_20 & 0xff);
  *(undefined ***)(param_1 + 0x30) = &PTR_LAB_1e5dd267240;
  return param_1;
}

