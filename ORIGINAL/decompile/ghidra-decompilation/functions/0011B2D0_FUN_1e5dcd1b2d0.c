/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1b2d0
 * RVA: 0x11B2D0
 * Ghidra symbol: FUN_1e5dcd1b2d0
 * Signature: undefined FUN_1e5dcd1b2d0(void)
 */

longlong FUN_1e5dcd1b2d0(longlong param_1,longlong param_2)

{
  undefined1 local_30 [8];
  undefined8 local_28;
  undefined1 local_20 [8];
  undefined8 local_18;
  
  local_28 = *(undefined8 *)(param_2 + 8);
  local_18 = local_28;
  FUN_1e5dcd10f10(param_1,local_30,(ulonglong)local_20 & 0xff);
  *(undefined ***)(param_1 + 0x30) = &PTR_LAB_1e5dd267240;
  return param_1;
}

