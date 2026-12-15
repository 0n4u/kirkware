/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdfca0
 * RVA: 0x3DFCA0
 * Ghidra symbol: FUN_1e5dcfdfca0
 * Signature: undefined FUN_1e5dcfdfca0(void)
 */

byte FUN_1e5dcfdfca0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  
  iVar1 = FUN_1e5dcfe12f0(*(undefined8 *)(*(longlong *)(param_2 + 0x10) + 0x20));
  if (iVar1 != 0) {
    FUN_1e5dcfe90a0(param_1,"Cannot rewind mime/post data");
  }
  return -(iVar1 != 0) & 0x41;
}

